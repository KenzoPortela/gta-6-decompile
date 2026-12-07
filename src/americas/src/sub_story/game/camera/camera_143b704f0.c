#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b704f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143b704f0(struct s_143b704f0_0 *a1, struct s_143b704f0_1 *a2)
{
    void *v1, *v9, *v11, *v18, *v32, *v33, *v39, *v40;
    uint64_t v2, v3, v10, v20, v22, v25, v26, v27, v30, v35;
    struct s_143b704f0_32 *v4, *v5;
    struct s_143b704f0_33 *v6;
    uint32_t v7, v8, v14, v16, v17, v21, v29, v36;
    uint16_t v12, v13, v15, v37, v38;
    uint8_t v19, v31;
    bool v23, v28;
    struct s_143b704f0_34 *v24;
    struct s_143b704f0_35 *v34;
    struct s_1452e2b10_0 *v41;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 4) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        v4 = *(ptr_u *)(v3 + 8);
        if (a2->f0x8_64 != (uint64_t)v4) {
            sub_140004b40(&g_14abbf350);
            v5 = (struct s_143b704f0_32 *)a2->f0x8_64;
            if (v5 != NULL) {
                v6 = *(ptr_u *)&g_14abbf370;
                v7 = a2->f0x0_16;
                v8 = v6->f0x8_32;
                v9 = (void *)v6->f0x28_64;
                v10 = v6->f0x0_64;
                v11 = (void *)(((uint32_t)*(uint8_t *)(v9 + (v7 >> 3)) >> (v7 & 7)) & 1 ? v8 * v7 + v10 : 0);
                v12 = *(uint16_u *)(v11 + 8);
                if (v12 == 0xffff) {
                    v13 = *(uint16_u *)(v11 + 10);
                    v5->f0x8_16 = v13;
                    v14 = v13;
                } else {
                    v15 = *(uint16_u *)(v11 + 10);
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v9 + ((uint32_t)v12 >> 3)) >> ((uint32_t)v12 & 7)) & 1 ? v8 * v12 + v10 : 0) + 10) = v15;
                    v14 = v15;
                }
                if ((uint16_t)v14 != 0xffff) {
                    v16 = (uint16_t)v14;
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v9 + (v16 >> 3)) >> (v14 & 7)) & 1 ? v16 * v6->f0x8_32 + v6->f0x0_64 : 0) + 8) = v12;
                }
                v17 = ((uint64_t)v11 - v10) / v8;
                v18 = v9 + (v17 >> 3);
                v19 = atomic_and8((uint64_t)v18, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v17 & 7)));
                v20 = v6->f0x20_64;
                v21 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                for (;;) {
                    *(uint32_u *)(v6->f0x0_64 + v6->f0x8_32 * v17) = v20;
                    v22 = atomic_cas64((uint64_t)&v6->f0x20_64, v20, (v20 & 0xffffffff00000000) + v17 + 0x100000000);
                    v23 = v20 == v22;
                    if (v20 != v22) {
                        v20 = v23 ? v20 : v22;
                    } else {
                        break;
                    }
                }
                if (v6->f0x18_64 != 0) {
                    sub_140189080(v6, v11);
                }
            }
            a2->f0x8_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v24 = *(ptr_u *)&g_14abbf370;
                v25 = v24->f0x20_64;
                for (;;) {
                    if ((uint32_t)v25 == -2) break;
                    v26 = *(uint32_u *)(v24->f0x0_64 + v24->f0x8_32 * (uint32_t)v25) | (v25 & 0xffffffff00000000);
                    v27 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v26);
                    v28 = v25 == v27;
                    if (v25 == v27) {
                        v29 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                        v30 = v24->f0x28_64 + ((uint32_t)v25 >> 3);
                        v31 = atomic_or8(v30, (uint8_t)((uint32_t)1 << ((uint8_t)v25 & 7)));
                        v32 = (void *)v24->f0x0_64;
                        if (v32 == NULL) break;
                        v33 = v32 + v24->f0x8_32 * (uint32_t)v25;
                        if (v24->f0x18_64 != 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v24, v33, 1);
                        }
                        sub_1450cb0c0(v33, (void *)a2 + 8, v4->f0x8_16);
                        v34 = *(ptr_u *)&g_14abbf370;
                        v35 = v34->f0x0_64;
                        v36 = v34->f0x8_32;
                        v37 = ((uint64_t)v33 - v35) / v36;
                        v38 = v4->f0x8_16;
                        if (v38 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v34->f0x28_64 + ((uint32_t)v38 >> 3)) >> ((uint32_t)v38 & 7)) & 1 ? v35 + v36 * v38 : 0) + 8) = v37;
                        }
                        v4->f0x8_16 = v37;
                        a2->f0x0_16 = v37;
                        goto L_b22;
                    }
                    v25 = v28 ? v25 : v27;
                }
                __trap("bp");
            }
        L_b22:
            sub_144d9dab0(&g_14abbf350);
            v2 = a1->f0x4_32 - 1;
            v1 = (void *)a1->f0x8_64;
        }
    }
    a1->f0x4_32 = v2;
    v39 = v1 + (v2 << 4);
    v40 = v39 + 8;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        sub_1452e2b10(v41, *(uint16_u *)v39);
    }
    *(uint64_u *)v40 = 0;
    return;
}
