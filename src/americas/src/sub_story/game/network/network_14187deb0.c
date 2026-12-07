#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/camera/camera_14199c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"

void sub_14187deb0(struct s_14187deb0_0 *a1, struct s_1453af8b0_0 *a2)
{
    void *v1, *v5, *v12, *v13, *v15, *v17;
    float v2, v3, v4;
    uint32_t v6, v8, v16, v21, v23, v25;
    uint64_t v7, v14, v19;
    bool v9, v22, v27, v31;
    int32_t v10;
    int64_t v11, v24, v26, v28, v29, v30;
    struct s_1450cb0e0_0 *v18;
    struct s_14187deb0_33 *v20;
    uint8_t local_50[16];

    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            sub_1453af8b0(a2, (void *)a1 + 208); return;
        }
    }
    VCALL(a1, 32)(a1);
    v1 = (void *)a1 + 32;
    if ((a1->f0x29c_8 & 4) != 0) {
        v2 = a1->f0xc0_f32;
        v3 = a1->f0x298_f32;
        if (v3 > v2) {
            v4 = f32_fma(v2 - v3, 0.5f, v3);
            a1->f0xc0_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(100.0f, v4));
        }
    }
    v5 = (void *)a1 + 208;
    sub_1453af8b0(v5, v1);
    a1->f0x29c_8 = a1->f0x29c_8 | 2;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_14187df7b;
    }
    if (*(uint8_t *)(a1->f0x248_64 + 44) == 0) {
    L_14187df7b:
        a1->f0x18_32 = a1->f0x18_32 + 1;
    }
    *(ptr_u *)&local_50[8] = a2;
    if ((uint8_t)sub_144e6bdc0() == 0) {
        VCALL(a1, 15)(a1, v5, 1.0f);
    }
    sub_1452dbab0();
    v6 = a1->f0x2a8_32;
    for (;;) {
        v7 = v6;
        if ((v6 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v6, v6 | 0x1000000);
            v9 = v6 == v8;
            if (v6 != v8) {
                v6 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = a1->f0x184_32;
            if (v10 >= 1) {
                v11 = v10;
                for (;;) {
                    v12 = (void *)a1->f0x188_64;
                    v13 = v12 + (v11 << 3);
                    if (*(uint64_u *)(v13 - 8) != 0) goto continue_b37;
                    v14 = a1->f0x184_32;
                    v15 = v12 + (v14 << 3);
                    if (v13 != v15) {
                        do {
                            sub_14199c0b0(v13 - 8, *(uint64_u *)v13);
                            v13 = v13 + 8;
                        } while (v13 != v15);
                        v14 = a1->f0x184_32;
                        v12 = (void *)a1->f0x188_64;
                    }
                    v16 = (uint32_t)v14 - 1;
                    a1->f0x184_32 = v16;
                    v17 = v12 + ((uint64_t)v16 << 3);
                    v18 = *(ptr_u *)v17;
                    if (v18 != NULL) {
                        sub_1450cb0e0(v18, v17);
                    }
                    *(uint64_u *)v17 = 0;
                continue_b37:
                    if (v11 > 1) {
                        v11 = v11 - 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140465670((void *)a1 + 680);
            VCALL(a1, 33)(a1);
            VCALL(a1, 26)(a1);
            VCALL(a1, 30)(a1);
            if (a1->f0x190_64 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(((uint64_t)((uint32_t)*(uint8_t *)(a1->f0x248_64 + 44) ^ 1) << 1) + 1,   &v19);
                v20 = (struct s_14187deb0_33 *)a1->f0x190_64;
                sub_1453af8b0(v5, VCALL(v20, 5)(v20, a1, (uint32_t)v19));
                if ((*(uint8_t *)(a1->f0x190_64 + 456) & 2) == 0) {
                    sub_1457f34b0(a1);
                }
            }
            sub_1452dbab0();
            a2 = *(ptr_u *)&local_50[8];
            sub_1453af8b0(a2, (void *)a1 + 208); return;
        }
        v21 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v6, v6 + 0x10000);
        v22 = v6 == v21;
        if (v6 != v21) {
            v6 = v22 ? v7 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = a1->f0x2b8_64;
            v25 = v23;
            for (;;) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = a1->f0x2b8_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b29;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = a1->f0x2b8_64;
        do {
            *(uint64_u *)local_50 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 696, 1, local_50) != 0) goto L_b29;
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_50 != (uint64_t)v29);
    L_b29:
        v6 = v7;
    }
}
