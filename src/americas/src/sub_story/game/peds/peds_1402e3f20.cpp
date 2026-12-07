#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/peds/peds_143ccbb70.h"
#include "americas/src/sub_story/game/peds/peds_143ccbba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void class_14653f3b0::vf2(uint64_t a2, uint8_t a3)
{
    if (a3 != 0) {
        this->f0x18_8 = 1;
    }
    return;
}

struct s_1402e3f60_0 *sub_1402e3f30(struct s_1402e3f60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1402e3f60(a1, a2, 1, (a4 & 0xffffffffffff0000) | 0xffff);
    return a1;
}

void sub_1402e3f60(struct s_1402e3f60_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != (uint32_t)a2) {
        if (v1 != 0) {
            sub_145376d50(a1);
            a2 = (uint32_t)a2;
            a4 = (uint32_t)a4;
        }
        if ((uint32_t)a2 == 0) {
            return;
        }
        a1->f0x0_32 = a2;
        sub_142276690((uint32_t)a2, (uint32_t)a4);
        if (a3 != 0) {
            return;
        }
    } else if (((a3 == 0) & ((uint32_t)a2 != 0)) == 0) {
        return;
    }
    sub_141c82b20(0xffff); return;
}

int32_t sub_1402e3fd0(uint32_t a1)
{
    uint32_t v1, v2;
    struct s_1402e3fd0_32 *v3;
    uint32_t local_4;

    if (a1 == 0) {
        return 0;
    }
    sub_142bae1e0(&local_4, a1);
    v1 = *(uint32_u *)&g_14abcd880;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_4;
    v3 = ((struct s_1402e3fd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_1402e3fd0_32 *)(v3->f0x10_64))) {
        if (v2 != v3->f0x0_32) continue;
        if (v3->f0x8_32 == 0) break;
        return sub_144e7ac10(((char *)((void *)v3)) + 4);
    }
    return 0;
}

void sub_1402e4030(struct s_1402e4030_0 *a1, struct s_1402e4030_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v56;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54, *v55;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != v6) goto continue_1402e40d9;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b32;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b32:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1402e40d9:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 208 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b22;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 12;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 12;
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v45;
                    v54 = ((char *)(v53)) + 20;
                    *(uint32_u *)v54 = 0;
                    *(uint8_t *)(((char *)(v53)) + 24) = 0;
                    v55 = ((char *)(v45)) + 4;
                    v56 = *(uint32_u *)v55;
                    if (v56 != 0) {
                        sub_1402e3f60(((struct s_140241810_32 *)(v54)), v56, 1, ((uint64_t)v47 & 0xffffffffffff0000) | 0xffff);
                    }
                    *(uint8_t *)v43 = 128;
                    sub_145376d50(((struct s_140241810_32 *)(v55)));
                continue_b22:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 208;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t class_14653f470::vf2(uint128_t a2, uint8_t a3)
{
    ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->vf2(a2, a3);
    return (__tailcall_value(uint64_t, (((struct class_14653f3b0 *)((struct class_14653f3b0 *)((uint64_t)this + 80)))->vf2(__noarg, a3))));
}

uint64_t class_14653f3f0::vf2(float a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (v1 != 2) {
            if (v1 == 1) {
                this->f0x28_64 = 0x200000000;
                v2 = 0x200000000;
                this->f0x18_8 = 1;
                return v2;
            }
            if (v1 != 0) {
                return v1;
            }
            v3 = ((float (*)(FD_ANYARGS))sub_143ccbba0)(this->f0x28_32, this->f0x20_32,   &v2);
            this->f0x28_f32 = (1.0f - as_f32((uint32_t)v3)) * this->f0x24_f32;
            this->f0x2c_32 = 2;
            this->f0x18_8 = 1;
            return v2;
        }
        v2 = sub_143ccbb70(this);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    } else {
        if (v1 == 2) {
            v4 = ((float (*)(FD_ANYARGS))sub_143ccbba0)(this->f0x28_32, this->f0x24_32,   &v2);
            this->f0x28_f32 = (1.0f - as_f32((uint32_t)v4)) * this->f0x20_f32;
            this->f0x2c_32 = 0;
            this->f0x18_8 = 1;
            return v2;
        }
        if (v1 != 0) {
            v2 = v1;
            this->f0x18_8 = 1;
            return v2;
        }
        v2 = sub_143ccbb70(this);
        if ((uint8_t)v2 != 0) {
            this->f0x2c_32 = 1;
            this->f0x18_8 = 1;
            return v2;
        }
    }
    this->f0x28_f32 = a2 + this->f0x28_f32;
    this->f0x18_8 = 1;
    return v2;
}
