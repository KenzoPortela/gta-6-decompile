#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6bd80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/system/system_145a4d920.h"
#include "americas/src/sub_story/game/system/system_145d15290.h"

void sub_141e6bd80(struct s_141e6bd80_0 *a1)
{
    struct s_141e6bd80_32 *v1;
    uint32_t v2, v4, v17, v22, v25, v27, v36;
    uint64_t v3, v7, v10, v11, v13, v16, v21, v24, v30, v32, v37, v39, v43, v44;
    struct s_141e6bd80_33 *v5;
    void *v6, *v12, *v14, *v15, *v18, *v28, *v31, *v35, *v38, *v42;
    struct s_144079490_0 *v8;
    uint16_t v9, v41;
    struct s_141e6bd80_34 *v19, *v20;
    int32_t v23, v29;
    uint8_t v26;
    struct s_141e6bd80_35 *v33, *v34;
    struct s_141e6bd80_36 *v40;
    uint64_t local_170;
    uint8_t local_168[32];
    uint8_t local_148[128];
    uint8_t local_c8[64];

    sub_145d15290(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_c8, 0, 0);
    *(uint64_u *)&local_c8[29] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[37] = 1;
    *(uint8_t *)&local_c8[41] = 1;
    *(uint64_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[56] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[16] = 0xffffffff000000e0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 224) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_c8);
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    sub_145a4d920(v8, v5, local_168);
    v9 = *(uint16_u *)&local_168[8];
    if (v9 != 0) {
        *(uint64_u *)&local_168[16] = v9;
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)local_168;
            local_170 = 0;
            v13 = v10 << 3;
            if ((uint8_t)sub_1419cf730(*(uint64_u *)&g_14abcd240, *(uint64_u *)(v12 + v13), &local_170) == 0) goto continue_b38;
            sub_140643cd0();
            sub_141d49b50(local_148, 256, *(uint64_u *)(*(uint64_u *)local_168 + v13));
            sub_140643cd0();
            v14 = (void *)sub_1454524e0(local_148);
            v15 = (void *)local_170;
            sub_140c1b970(v15, v14);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)v15,   &v16);
            v17 = a1->f0x8_32;
            if (v17 != 0) {
                v18 = (void *)(a1->f0x0_64 + ((v16 % v17) << 3));
                v19 = *(ptr_u *)v18;
                if (v19 != NULL) {
                    if (v16 != v19->f0x0_64) {
                        for (;;) {
                            v20 = (struct s_141e6bd80_34 *)v19->f0x10_64;
                            if (v20 == NULL) goto L_b18;
                            if (v16 == v20->f0x0_64) {
                                v18 = (void *)v19 + 16;
                                v19 = v20;
                                break;
                            }
                            v19 = v20;
                        }
                    }
                    *(uint64_u *)v18 = v19->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                    a1->f0x10_32 = a1->f0x10_32 - 1;
                }
            }
        L_b18:
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)v15,   &v21);
            v22 = a1->f0x8_32;
            *(uint64_u *)&local_168[24] = v21;
            if (v22 == 0) {
                v23 = (uint32_t)sub_1400f6200(10);
                a1->f0x8_32 = v23;
                a1->f0x0_64 = sub_144f97130(v23 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v23 << 3);
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        *(uint64_u *)(a1->f0x0_64 + (v24 << 3)) = 0;
                        v24 = v24 + 1;
                    } while ((uint32_t)v23 != v24);
                }
                a1->f0x17_8 = 1;
                v25 = v23;
                v26 = 0;
            } else {
                v25 = v22;
                v26 = a1->f0x17_8 == 0;
            }
            v27 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v27;
            if (v27 != v25 || v26 != 0) {
                v28 = (void *)a1->f0x0_64;
            } else {
                v29 = (uint32_t)sub_1400f6200(v25);
                v30 = (uint64_t)(uint32_t)v29 << 3;
                v28 = (void *)sub_144f97130(v29 < 0 ? 0xffffffffffffffff : v30);
                memset(v28, 0, v30);
                v31 = (void *)a1->f0x0_64;
                if (v25 != 0) {
                    v32 = 0;
                    do {
                        v33 = *(ptr_u *)(v31 + (v32 << 3));
                        while (v33 != NULL) {
                            v34 = (struct s_141e6bd80_35 *)v33->f0x10_64;
                            v35 = v28 + ((v33->f0x0_64 % (uint32_t)v29) << 3);
                            v33->f0x10_64 = *(uint64_u *)v35;
                            *(ptr_u *)v35 = v33;
                            v33 = v34;
                        }
                        v32 = v32 + 1;
                    } while (v32 != v25);
                }
                v11 = *(uint64_u *)&local_168[16];
                a1->f0x8_32 = v29;
                if (v31 == NULL) {
                    v36 = v29;
                } else {
                    sub_144d9c130(v31);
                    v36 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v28;
                v25 = v36;
            }
            v37 = *(uint64_u *)&local_168[24];
            v38 = v28 + ((v37 % v25) << 3);
            v39 = *(uint64_u *)v38;
            v40 = (struct s_141e6bd80_36 *)sub_144f97130(24);
            if (v40 != NULL) {
                v40->f0x0_64 = v37;
                v40->f0x8_64 = (uint64_t)v15;
                v40->f0x10_64 = v39;
            }
            *(ptr_u *)v38 = v40;
        continue_b38:
            v10 = v10 + 1;
        } while (v10 != v11);
    }
    v41 = *(uint16_u *)&local_168[10];
    if (v41 == 0) {
        return;
    }
    v42 = *(ptr_u *)local_168;
    v43 = (uint32_t)v41 << 3;
    v44 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v42 + v44));
        v44 = v44 + 8;
    } while (v43 != v44);
    if (v42 != NULL) {
        sub_144d9c130(v42);
    }
    return;
}
