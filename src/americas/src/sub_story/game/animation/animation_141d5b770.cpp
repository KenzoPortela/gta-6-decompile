#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_145b271b0.h"
#include "americas/src/sub_story/game/animation/animation_145b271c0.h"
#include "americas/src/sub_story/game/animation/animation_145b27a10.h"

int32_t class_146519cc0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_145b271c0(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145b272b0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_141d5b840(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145b27800(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_145b27220(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145b271b0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145b27a10(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141d5b840(struct s_141d5b840_0 *a1)
{
    struct s_141d5b840_32 *v1;
    uint32_t v2, v4, v10, v13, v14, v23, v31, v34, v35, v38, v39;
    struct s_1403e5eb0_0 *v3;
    void *v5, *v8, *v9, *v15, *v40;
    struct s_145454950_0 *v6;
    uint128_t v7, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v11, v32, v36;
    struct s_141d5b840_33 *v12;
    struct s_1401e76d0_1 *v22;
    struct s_141d5b840_34 *v33;
    struct s_141d5b840_35 *v37;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;

    sub_144ecf9d0(a1);
    v1 = (struct s_141d5b840_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = ((char *)((void *)a1)) + 456;
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v5))) != 0) {
            sub_14546c910(a1, 2);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v5))) != 0) {
            sub_14546c910(a1, 2);
            sub_144ecf9b0(); return;
        }
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_145454950_0 *)sub_144f20050(v4);
    if (v6 == NULL) {
        sub_144ecf9b0(); return;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    local_110 = (uint64_t)a1;
    sub_145454950(v6, ((struct s_140cac2c0_32 *)(local_d0)));
    v8 = *(ptr_u *)&local_d0[8];
    v9 = *(ptr_u *)&local_d0[16];
    if (v8 == v9) {
        sub_144ecf9b0(); return;
    }
    for (;;) {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = local_e8;
                            *(ptr_u *)local_d0 = v8;
                            v17 = v_fsub32x4(v7, v16);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v21 = rsqrtps(v20);
                            v22 = ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32));
                            do {
                                v23 = (uint32_t)sub_1401e76d0(v1->f0x9c_32, v22);
                                if (v23 == 4 || v23 == 1) {
                                    local_108 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                                    sub_144dc3790(&local_108, &local_f8);
                                    v24 = v_fsub32x4(local_f8, v16);
                                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v28 = rsqrtps(v27);
                                    v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v17, v24)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), 0, 0, 1, 2, 7);
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    if (!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                                        a1 = (struct s_141d5b840_0 *)local_110;
                                        sub_14546c910(a1, 2);
                                        sub_144ecf9b0(); return;
                                    }
                                }
                                v8 = ((char *)(v8)) + 4;
                                for (;;) {
                                    if (v8 == v9) {
                                        sub_144ecf9b0(); return;
                                    }
                                    v31 = *(uint32_u *)v8;
                                    v32 = (uint64_t)v31 & 0x1ffff;
                                    if (v32 != 0x1ffff) {
                                        v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                        if (v33 != NULL) {
                                            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                                                v35 = v33->f0x30_32;
                                                if ((v34 & v35) != v35) {
                                                    v36 = 0;
                                                    goto continue_b22;
                                                }
                                                v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                                                goto continue_b22;
                                            }
                                        }
                                    }
                                    v36 = 0;
                                continue_b22:
                                    if (v36 == 0) {
                                        v8 = ((char *)(v8)) + 4;
                                    } else {
                                        break;
                                    }
                                }
                                if ((uint32_t)v32 == 0x1ffff) {
                                    sub_144ecf9b0(); return;
                                }
                                v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                if (v37 == NULL) {
                                    sub_144ecf9b0(); return;
                                }
                                v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
                                if (((v38 >> 17) & 0x3ff) != v31 >> 22) {
                                    sub_144ecf9b0(); return;
                                }
                                v39 = v37->f0x30_32;
                                if ((v38 & v39) != v39) {
                                    sub_144ecf9b0(); return;
                                }
                                v40 = (void *)v37->f0x0_64;
                                v22 = ((struct s_1400016d0_33 *)(((char *)(v40)) + v37->f0x8_32 * (uint32_t)v32));
                            } while (v40 != NULL);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
        v8 = ((char *)(v8)) + 4;
        if (v8 == v9) {
            sub_144ecf9b0(); return;
        }
    }
}
