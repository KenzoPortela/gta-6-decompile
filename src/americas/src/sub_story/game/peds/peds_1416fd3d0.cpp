#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fd3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d208f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_14636fe80::vf1(struct s_140001440_32 *a2)
{
    struct class_14636fe80 *self = this;
    struct s_1416fd3d0_32 *v1;
    float v2, v25;
    struct s_1452dfd90_0 *v3;
    uint32_t v4, v9, v12, v13, v18, v26, v29, v30, v33, v34;
    struct s_140373390_0 *v5;
    void *v6, *v7, *v14, *v20, *v35;
    uint128_t v8, v15, v17, v21, v22, v23, v24;
    uint64_t v10, v27, v31;
    struct s_1416fd3d0_33 *v11;
    struct s_1416fd3d0_34 *v16;
    struct s_1416fd3d0_35 *v19;
    struct s_1416fd3d0_37 *v28;
    struct s_1416fd3d0_38 *v32;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1416fd3d0_32 *)self->f0x8_64;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_e8);
    v2 = v1->f0x8_f32;
    if (self->f0x10_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)self->f0x10_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)self)) + 16);
        }
        self->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v4 = a2->f0x9c_32;
    local_110 = (uint64_t)&self->f0x10_64;
    v5 = (struct s_140373390_0 *)sub_144f20050(v4);
    if (v5 == NULL) {
        return;
    }
    sub_140373390(v5, ((struct s_140064f50_2 *)(local_d0)));
    v6 = *(ptr_u *)&local_d0[16];
    v7 = *(ptr_u *)&local_d0[8];
    local_118 = (uint64_t)v6;
    if (v7 == v6) {
        return;
    }
    v8 = (uint128_t)as_u32(v2 * v2);
    do {
        v9 = *(uint32_u *)v7;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_1416fd729;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_1416fd729;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_1416fd729;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_1416fd729;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_1416fd729;
        *(ptr_u *)local_d0 = v7;
        v15 = local_e8;
        v16 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
        v17 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        do {
            v18 = v16->f0x9c_32;
            if ((uint8_t)sub_14525ef70(v18) != 0) {
                v19 = (struct s_1416fd3d0_35 *)v16->f0x20_64;
                if (v19 != NULL) {
                    if (*(uint8_t *)(v19->f0xf8_64 + 2117) >= 2) {
                        if (v1->f0xc_8 == 1) {
                            if ((uint8_t)sub_144dc1de0(v18) != 0) goto L_b16;
                        }
                        if (v1->f0xd_8 == 1) {
                            if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v19)), v18) != 0) goto L_b16;
                        }
                        v20 = ((char *)((void *)v16)) + 112;
                        local_108 = *(uint128_t *)v20;
                        sub_144dc3790(&local_108, &local_f8);
                        v21 = v_fsub32x4(local_f8, v15);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v17, v24) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v25 = v1->f0x10_f32;
                            if (v25 > 0.0f) {
                                local_b8 = *(uint128_t *)v20;
                                if ((uint8_t)sub_142d21af0(&local_b8, v25) != 0) {
                                    sub_14546b690(((void *)(local_110)), v16);
                                    v17 = v24;
                                }
                            } else {
                                sub_14546b690(((void *)(local_110)), v16);
                                v17 = v24;
                            }
                        }
                    }
                }
            }
        L_b16:
            v7 = ((char *)(v7)) + 4;
            for (;;) {
                if ((uint64_t)v7 == local_118) {
                    return;
                }
                v26 = *(uint32_u *)v7;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b23;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b23;
                        }
                    }
                }
                v31 = 0;
            continue_b23:
                if (v31 == 0) {
                    v7 = ((char *)(v7)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) {
                return;
            }
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v32 == NULL) {
                return;
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22) {
                return;
            }
            v34 = v32->f0x30_32;
            if ((v33 & v34) != v34) {
                return;
            }
            v35 = (void *)v32->f0x0_64;
            v16 = ((struct s_1400016d0_33 *)(((char *)(v35)) + v32->f0x8_32 * (uint32_t)v27));
        } while (v35 != NULL);
        break;
    continue_1416fd729:
        v7 = ((char *)(v7)) + 4;
    } while ((uint64_t)v7 != local_118);
    return;
}
