#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct class_1466cbc60 *sub_143060680(struct s_143060680_0 *a1)
{
    uint32_t v1, v3, v10, v15, v35;
    struct s_143060680_32 *v2;
    uint16_t v4;
    uint64_t v5, v6, v7, v8, v11, v24;
    bool v9;
    void *v12, *v16, *v23, *v25;
    struct class_1466cbc60 *v13;
    v256_t v14;
    float v17, v18, v19, v20;
    uint128_t v21;
    struct s_143060680_33 *v22;
    uint8_t v26, v27, v28, v29, v30, v31, v32;
    struct s_143060680_34 *v33;
    struct s_143060680_35 *v34;
    struct s_14546b690_1 *v36;
    struct s_143060680_37 *v37;
    uint8_t local_54[12];

    *(uint64_u *)&local_54[4] = 0;
    *(uint32_u *)local_54 = a1->f0x70_32;
    v1 = a1->f0x74_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 != 0 ? v1 : 0xe0c02e41;
    v4 = (uint32_t)a1->f0x7a_16 | 0x10;
    v5 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v2->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v11 = v2->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v2->f0x30_32;
            v12 = (void *)v2->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((struct class_1466cbc60 *)(((char *)(v12)) + v2->f0x8_32 * (uint32_t)v5));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v13);
            }
            ((struct class_1466cbc60 *)(v13))->ctor(((struct s_14001b020_1 *)(local_54)), v3, v4);
            *(uint64_u *)(((char *)((void *)v13)) + 480) = a1->f0x98_64;
            *(uint32_u *)(((char *)((void *)v13)) + 488) = a1->f0xa0_32;
            *(uint64_u *)(((char *)((void *)v13)) + 492) = a1->f0xa4_64;
            *(uint32_u *)(((char *)((void *)v13)) + 500) = a1->f0xac_32;
            v14 = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)(((char *)((void *)v13)) + 400) = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)(((char *)((void *)v13)) + 416) = v14;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v13)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 80)));
            v15 = a1->f0x6b_32;
            *(uint32_u *)(((char *)((void *)v13)) + 472) = a1->f0x68_32;
            *(uint32_u *)(((char *)((void *)v13)) + 475) = v15;
            v16 = ((char *)((void *)v13)) + 1033;
            *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xf3) | 8;
            v17 = a1->f0xb8_f32;
            if (v17 >= 0.0f) {
                *(float_u *)(((char *)((void *)v13)) + 1008) = f32_min_x86(180.0f, v17);
            }
            v18 = a1->f0xbc_f32;
            if (v18 >= 0.0f) {
                *(float_u *)(((char *)((void *)v13)) + 1012) = f32_min_x86(180.0f, v18);
            }
            v19 = a1->f0xb4_f32;
            if (v19 >= 0.0f) {
                *(float_u *)(((char *)((void *)v13)) + 1004) = v19;
            }
            v20 = a1->f0xb0_f32;
            if (v20 >= 0.0f) {
                *(float_u *)(((char *)((void *)v13)) + 1000) = v20;
            }
            v21 = *(uint128_u *)(((char *)((void *)a1)) + 124);
            *(uint128_u *)(((char *)((void *)v13)) + 332) = *(uint128_u *)(((char *)((void *)a1)) + 136);
            *(uint128_u *)(((char *)((void *)v13)) + 320) = v21;
            if ((a1->f0x78_8 & 2) == 0) {
                v22 = (struct s_143060680_33 *)a1->f0x10_64;
                if (v22 != NULL) {
                    v23 = (void *)sub_144d9fa40(v22->f0x9c_32);
                    v24 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                    v25 = ((char *)(v23)) + v24;
                    v26 = *(uint8_t *)(((char *)(v25)) + 24);
                    if (v26 != 30) {
                        v27 = v26;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v25)) + 25);
                        if (v28 != 30) {
                            v27 = v28;
                        } else {
                            v29 = *(uint8_t *)(((char *)(v25)) + 26);
                            if (v29 != 30) {
                                v27 = v29;
                            } else {
                                v30 = *(uint8_t *)(((char *)(v25)) + 27);
                                if (v30 != 30) {
                                    v27 = v30;
                                } else {
                                    v31 = *(uint8_t *)(((char *)(v25)) + 28);
                                    if (v31 != 30) {
                                        v27 = v31;
                                    } else {
                                        v32 = *(uint8_t *)(((char *)(v25)) + 29);
                                        if (v32 == 30) goto L_b26;
                                        v27 = v32;
                                    }
                                }
                            }
                        }
                    }
                    v33 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)v27 << 3) + 160)));
                    if (v33 != NULL) {
                        v34 = (struct s_143060680_35 *)sub_144f97130(64);
                        if (v34 != NULL) {
                            sub_14521d3d0(v34, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v23) + 136))), 0, 0, 1);
                            sub_144da54f0(v34, ((struct s_140034e90_1 *)(v33->f0x18_64)), 0, ((uint64_t)(&g_14abbebc8)));
                            v35 = atomic_add32((uint64_t)&v34->f0x30_32, 0xffffffff);
                            if (v35 == 1) {
                                sub_144e3f350(v34);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 64);
                            }
                        }
                    }
                }
            }
        L_b26:
            v36 = (struct s_14546b690_1 *)a1->f0x18_64;
            if (v36 != NULL) {
                sub_14546b690(((char *)((void *)v13)) + 680, v36);
            }
            v37 = ((struct s_143060680_37 *)(*(ptr_u *)(((char *)((void *)v13)) + 352)));
            if (v37 != NULL) {
                sub_141bb5860(((void *)(v37->f0x798_64)), 0, 1.0f);
                sub_141bb5860(((void *)(v37->f0x798_64)), 5, 1.0f);
                sub_141bb5860(((void *)(v37->f0x798_64)), 4, -3.4028235e38f);
                sub_141bb5860(((void *)(v37->f0x798_64)), 1, -3.4028235e38f);
            }
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
