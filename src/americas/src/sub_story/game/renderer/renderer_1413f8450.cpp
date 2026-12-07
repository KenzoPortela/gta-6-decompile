#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_1413f8450(struct s_1413f8450_0 *a1, uint8_t a2)
{
    struct s_1413f8450_32 *v1;
    uint64_t v2, v5, v12;
    struct s_1413f8450_33 *v3, *v10;
    uint32_t v4, v7, v8, v11, v14, v15;
    struct s_1413f8450_35 *v6;
    struct class_14639fcd0 *v9;
    struct s_1413f8450_34 *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a4a0)));
    v1 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
    if (v1->f0x5164_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
    }
    v2 = (uint64_t)v1 + 0x5168;
    if (a2 != 0) {
        do {
            v3 = ((struct s_14008e810_0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                v4 = v3->f0x18_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8 && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
                                v2 = ((uint64_t)(sub_141148570(v1, v3)));
                                v9 = (struct class_14639fcd0 *)sub_1451b7e20(a1->f0x9c_32);
                                if (v9 != NULL) {
                                    sub_141148800(((struct s_140384c90_32 *)(v9)), v3);
                                    ((struct class_14639fcd0 *)(v9))->vf2();
                                }
                                goto continue_b21;
                            }
                        }
                    }
                }
            }
            v2 = v2 + 8;
        continue_b21:
            v1 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
        } while (v2 != (uint64_t)v1 + ((uint64_t)v1->f0x5164_32 << 3) + 0x5168);
    } else {
        do {
            v10 = ((struct s_14008e810_0 *)(*(ptr_u *)v2));
            if (v10 != NULL) {
                v11 = v10->f0x18_32;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15)) {
                            if ((uint32_t)v12 * v13->f0x8_32 + v13->f0x0_64 == (uint64_t)a1) {
                                v2 = ((uint64_t)(sub_141148570(v1, v10)));
                                v1 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
                                continue;
                            }
                        }
                    }
                }
            }
            v2 = v2 + 8;
        } while (v2 != (uint64_t)v1 + ((uint64_t)v1->f0x5164_32 << 3) + 0x5168);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
}
