#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9f1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t class_1466068f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140f9f1c0_32 *v1;
    uint32_t v2, v3, v14, v15, v17, v18, v24, v25, v26, v29, v31, v32, v33;
    bool v4;
    uint8_t v5, v11, v12, v21;
    uint64_t v6, v30;
    struct s_144f02e30_0 *v7;
    struct s_140f9f1c0_34 *v8;
    v256_t v9, v23;
    int32_t v10, v20;
    void *v13, *v19, *v27;
    struct s_140f9f1c0_35 *v16;
    struct s_140f9f1c0_33 *v22;
    struct s_140f9f4b0_1 *v28;
    uint8_t local_1a1;
    uint64_t local_1a0;
    uint8_t local_198[48];
    uint8_t local_165[5];
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e0[8];

    v1 = (struct s_140f9f1c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    local_1a0 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_e0 = 20;
    local_1a1 = 0;
    *(uint8_t *)local_165 = this->f0x1c_8;
    *(uint32_u *)&local_165[1] = this->f0x1e_32;
    local_160 = this->f0x1d_8 != 0 ? (uint64_t)v1 : 0;
    v2 = this->f0x28_32;
    *(ptr_u *)local_198 = local_e0;
    *(ptr_u *)&local_198[8] = local_165;
    *(uint32_u *)&local_198[16] = v2;
    *(ptr_u *)&local_198[24] = &local_1a1;
    *(ptr_u *)&local_198[32] = &local_160;
    *(ptr_u *)&local_198[40] = &local_1a0;
    v3 = this->f0x24_32;
    v4 = v3 != 0;
    if ((v4 & (((uint8_t)v3 & 1) == 0)) != 0) {
        v5 = v3;
        v6 = 0;
    } else {
        v7 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_140f9f1c0_34 *)sub_144f02e30(v7, 0);
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = *(v256_u *)local_198;
                *(v256_u *)&local_118[16] = *(v256_u *)&local_198[16];
                *(v256_u *)local_118 = v9;
                v10 = v8->f0x1004_32;
                if (v10 < 1) {
                    v6 = 0;
                } else {
                    v11 = v8->f0xff0_8;
                    v12 = v11;
                    if (v11 > 19) {
                        v6 = 0;
                    } else {
                        v13 = ((char *)((void *)v8)) + 48;
                        v14 = 0;
                        do {
                            v15 = *(uint32_u *)(((char *)(v13)) + ((uint32_t)((uint64_t)v12 * 3) << 6) + 16);
                            if (v15 != 0x1ffff) {
                                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v17 = v15 & 0x1ffff;
                                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                                if ((~v18 & v16->f0x30_32) == 0) {
                                    if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                        v19 = (void *)v16->f0x0_64;
                                        if (v19 != NULL) {
                                            if ((uint8_t)sub_140f9f4b0(((struct s_140f9f4b0_0 *)(local_118)), ((struct s_140f9f4b0_1 *)(((char *)(v19)) + v17 * v16->f0x8_32))) == 0) break;
                                        }
                                    }
                                }
                            }
                            v20 = v14 + 1;
                            if (v20 >= v10) break;
                            v21 = *(uint8_t *)(((char *)((void *)v8)) + (uint32_t)v20 + 4080);
                            v12 = v21;
                            v14 = v20;
                        } while (v12 < 20);
                        v6 = *(uint32_u *)&local_e0[4];
                    }
                }
            }
        } else {
            v6 = 0;
        }
        local_1a1 = (uint32_t)v6 != 0;
        if (v4) {
            v5 = this->f0x24_32;
        } else {
            v5 = 255;
            v6 = 0;
        }
    }
    if ((v5 & 2) != 0) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_158)), ((void *)(local_1a0)));
        v22 = (struct s_140f9f1c0_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_158)));
        if (v22 == NULL) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_158)));
            v6 = *(uint32_u *)&local_e0[4];
        } else {
            v23 = *(v256_u *)local_198;
            *(v256_u *)&local_148[16] = *(v256_u *)&local_198[16];
            *(v256_u *)local_148 = v23;
            v24 = v22->f0xc_32;
            if (v24 == 0) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_158)));
                v6 = *(uint32_u *)&local_e0[4];
            } else {
                v25 = v24;
                v26 = 0;
                for (;;) {
                    v27 = (void *)v22->f0x10_64;
                    for (;;) {
                        v28 = (struct s_140f9f4b0_1 *)sub_144f92f40(v25, v27, v26);
                        if (v28 != NULL) break;
                        v29 = v26 + 1;
                        if (v29 >= v24) {
                            sub_1450422a0(((struct s_140d885d0_0 *)(local_158)));
                            v6 = *(uint32_u *)&local_e0[4];
                            goto L_b28;
                        }
                        v26 = v29;
                    }
                    v30 = sub_140f9f4b0(((struct s_140f9f4b0_0 *)(local_148)), v28);
                    v31 = v26 + 1;
                    if (((v31 < v24) & (uint8_t)v30) != 1) break;
                    v25 = v22->f0xc_32;
                    v26 = v31;
                }
                sub_1450422a0(((struct s_140d885d0_0 *)(local_158)));
                v6 = *(uint32_u *)&local_e0[4];
            }
        }
    }
L_b28:
    if ((uint32_t)v6 == 0 && this->f0x1d_8 == 0) {
        sub_140f9f4b0(((struct s_140f9f4b0_0 *)(local_198)), ((struct s_140f9f4b0_1 *)(local_1a0)));
    }
    if ((uint32_t)v6 < this->f0x14_32) {
        v32 = 0;
    } else {
        v33 = this->f0x18_32;
        v32 = (v6 & 0xffffffffffffff00) | (((uint32_t)v6 <= v33) | ((int32_t)v33 < 1));
    }
    return v32;
}

int8_t sub_140f9f4b0(struct s_140f9f4b0_0 *a1, struct s_140f9f4b0_1 *a2)
{
    struct s_140f9f4b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v8, v9;
    void *v6;
    float v10;
    uint128_t v11, v12, v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140f9f4b0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (v3 == v2) {
        return v3 != v2;
    }
    if (*(uint64_u *)a1->f0x20_64 == (uint64_t)a2) {
        return v3 != v2;
    }
    v4 = a2->f0x9c_32;
    v5 = sub_144e23920(v4);
    v6 = (void *)a1->f0x8_64;
    if ((uint8_t)v5 != 0 && *(uint8_t *)v6 != 0) {
        return v3 != v2;
    }
    if (*(uint8_t *)(((char *)(v6)) + 1) == 1) {
        if ((uint8_t)v5 != 0) {
            return v3 != v2;
        }
        if ((uint8_t)sub_144f988c0(v4) != 0) {
            return v3 != v2;
        }
    }
    v7 = sub_144e59150(v4);
    if (*(uint8_t *)(((char *)(v6)) + 2) != 1 || (*(uint8_t *)(v7 + 43) & 8) != 0) {
        if (*(uint8_t *)(((char *)(v6)) + 3) != 1 || (*(uint8_t *)(v7 + 43) & 8) == 0) {
            if (*(uint8_t *)(((char *)(v6)) + 4) == 1) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                    return v3 != v2;
                }
            }
            if (*(uint8_t *)a1->f0x18_64 == 1 && v3 != 0) {
                v8 = (uint64_t)v3 << 3;
                v9 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)v1)) + v9 + 8) == (uint64_t)a2) {
                        return v3 != v2;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v10 = a1->f0x10_f32;
            if (v10 > 0.0f) {
                local_78 = *(uint128_t *)(*(uint64_u *)a1->f0x28_64 + 112);
                sub_144dc3790(&local_78, &local_58);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v11 = v_fsub32x4(local_58, local_68);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = (uint128_t)as_u32(v10 * v10);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v3 != v2;
                }
            }
            v1->f0x4_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 8) = a2;
        }
    }
    return v3 != v2;
}
