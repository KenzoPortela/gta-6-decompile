#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/task/ai_141442af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143990ed0(struct s_143990ed0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v6, v7, v12, v13, v18, v24;
    void *v3, *v5, *v10, *v11, *v14, *v15, *v16, *v17, *v19;
    struct s_143990ed0_35 *v20;
    uint16_t v21, v23, v26, v28;
    struct s_143990ed0_36 *v22;
    struct class_14651fd90 *v25, *v27;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x958_64;
        v4 = a1->f0x954_32;
        if (v4 != 0) {
            v5 = v3;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
            do {
                if (*(uint32_u *)v5 == a2) goto L_b28;
                v5 = ((char *)(v5)) + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
        }
        if (v4 != a1->f0x950_32) {
            v7 = v4;
        } else {
            v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v3 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
            v9 = a1->f0x954_32;
            v10 = (void *)a1->f0x958_64;
            if (v9 != 0) {
                v11 = ((char *)(v10)) + 24;
                v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                v13 = 0;
                do {
                    v14 = ((char *)(v3)) + v13;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v15 = ((char *)(v11)) + v13;
                        *(uint32_u *)v14 = *(uint32_u *)(((char *)(v15)) - 24);
                        v16 = ((char *)(v15)) - 16;
                        *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)v16;
                        *(uint64_u *)v16 = 0;
                        v17 = ((char *)(v15)) - 8;
                        *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)v17;
                        *(uint64_u *)v17 = 0;
                        *(uint128_u *)(((char *)(v14)) + 24) = *(uint128_u *)v15;
                    }
                    v13 = v13 + 40;
                } while (v12 != v13);
                v18 = 0;
                do {
                    v19 = ((char *)(v10)) + v18;
                    v20 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)(v19)) + 16)));
                    if (v20 != NULL) {
                        v21 = atomic_add16((uint64_t)&v20->f0x38_16, 0xffff);
                        if (v21 == 1) {
                            VCALL(v20, 0)(v20, 1);
                        }
                    }
                    v22 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)(v19)) + 8)));
                    if (v22 == NULL) goto continue_b20;
                    v23 = atomic_add16((uint64_t)&v22->f0x38_16, 0xffff);
                    if (v23 == 1) {
                        VCALL(v22, 0)(v22, 1);
                    }
                continue_b20:
                    v18 = v18 + 40;
                } while (v12 != v18);
                v10 = (void *)a1->f0x958_64;
            }
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            a1->f0x958_64 = (uint64_t)v3;
            a1->f0x950_32 = v8;
            v7 = a1->f0x954_32;
        }
        v5 = ((char *)(v3)) + v7 * 40;
        a1->f0x954_32 = (uint32_t)v7 + 1;
        if (v3 != NULL) {
            sub_141442af0(v5);
        }
        *(uint32_u *)v5 = a2;
    L_b28:
        v24 = (uint64_t)v5 + ((uint64_t)v1 << 3) + 8;
        if (*(uint64_u *)v24 == 0) {
            v25 = (struct class_14651fd90 *)sub_144f97130(88);
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v25))->ctor();
            v25->vt = ((struct class_14651fd90_vtbl *)((void *)&g_14651fd90));
            v25->f0x40_32 = 1;
            v25->f0x48_64 = 0;
            v25->f0x50_32 = a2;
            v26 = atomic_add16((uint64_t)&v25->f0x38_16, 1);
            v27 = (struct class_14651fd90 *)atomic_cas64(v24, 0, (uint64_t)v25);
            if (-(uint64_t)v27 != 0) {
                v28 = atomic_add16((uint64_t)&v25->f0x38_16, 0xffff);
                if (v28 == 1) {
                    v25->vt->vf0(v25, 1);
                }
            }
        }
        v2 = *(uint64_u *)v24;
    }
    return v2;
}
