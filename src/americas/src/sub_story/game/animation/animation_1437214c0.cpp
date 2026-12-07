#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437214c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/peds/peds_143721450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t class_1464f46d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437214c0_32 *v1;
    struct s_145454950_0 *v2;
    uint64_t v3, v7, v22, v26;
    void *v4, *v5, *v11, *v30;
    uint32_t v6, v9, v10, v20, v21, v24, v25, v28, v29;
    struct s_1437214c0_33 *v8;
    struct s_1437214c0_34 *v12, *v14;
    uint8_t v13;
    float v15;
    uint128_t v16, v17, v18;
    struct s_140447980_0 *v19;
    struct s_1437214c0_35 *v23;
    struct s_1437214c0_36 *v27;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];

    v1 = (struct s_1437214c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_70)));
    v4 = *(ptr_u *)&local_70[8];
    v5 = *(ptr_u *)&local_70[16];
    if (v4 == v5) {
        return 0;
    }
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_143721597;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_143721597;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_143721597;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_143721597;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_143721597;
        *(ptr_u *)local_70 = v4;
        local_c0 = v3;
        local_c8 = 0;
        v12 = ((struct s_140051d40_34 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
        do {
            v13 = v12->f0x30_8;
            v14 = v13 == 3 ? v12 : NULL;
            if ((((uint64_t)v14 == local_c0) | ((void *)v14 == v1) | (v13 != 3)) == 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                local_b8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v15 = this->f0x18_f32;
                v16 = v_fsub32x4(local_88, local_98);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v15 * v15)) {
                    v19 = (struct s_140447980_0 *)sub_144fe0500(v12->f0x9c_32);
                    if (v19 != NULL) {
                        if (this->f0x24_8 == 1) {
                            if ((uint8_t)sub_140447980(v19) == 0) goto L_b25;
                        }
                        if (this->f0x25_8 == 1) {
                            if ((uint8_t)sub_141111d60(v19, 1) == 0) goto L_b25;
                        }
                        if (this->f0x26_8 == 1) {
                            if (sub_1410fe9d0(v19) == 0) goto L_b25;
                        }
                        v20 = (uint32_t)local_c8 + 1;
                        local_c8 = v20;
                        if (v20 == this->f0x20_32) {
                            return 1;
                        }
                    }
                }
            }
        L_b25:
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if (v4 == v5) {
                    return 0;
                }
                v21 = *(uint32_u *)v4;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) != v25) {
                                v26 = 0;
                                goto continue_b33;
                            }
                            v26 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                            goto continue_b33;
                        }
                    }
                }
                v26 = 0;
            continue_b33:
                if (v26 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v22 == 0x1ffff) {
                return 0;
            }
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                return 0;
            }
            v28 = *(uint32_u *)(v27->f0x28_64 + (v22 << 2));
            if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                return 0;
            }
            v29 = v27->f0x30_32;
            if ((v28 & v29) != v29) {
                return 0;
            }
            v30 = (void *)v27->f0x0_64;
            v12 = ((struct s_140051d40_34 *)(((char *)(v30)) + v27->f0x8_32 * (uint32_t)v22));
        } while (v30 != NULL);
        return 0;
    continue_143721597:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return 0;
}
