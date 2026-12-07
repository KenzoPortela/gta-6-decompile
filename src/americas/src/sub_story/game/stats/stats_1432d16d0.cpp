#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1432d16d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/stats/stats_142203f20.h"
#include "americas/src/sub_story/game/animation/animation_1423dba50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t class_1463e8da0::vf4()
{
    struct class_1463df760 *v1;
    struct s_1432d16d0_32 *v2;
    struct class_1463e8df0 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15, v24, v25, v27, v29, v30, v31, v32, v34, v36, v37, v41, v44,
        v62, v67, v70, v72, v73, v74, v76, v78, v79, v80;
    uint64_t v5, v9, v12, v13, v17, v18, v20, v21, v23, v40, v43, v45, v47, v48, v63, v64, v66, v68;
    void *v6, *v16, *v19, *v22, *v26, *v28, *v33, *v35, *v38, *v46, *v49, *v50, *v51, *v65, *v69, *v71,
        *v75, *v77;
    uint16_t v39;
    uint8_t v42;
    v256_t v52, v53, v54, v55, v57, v58, v59, v61;
    uint128_t v56, v60;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568258));
    if (v2 == NULL) {
        v3 = (struct class_1463e8df0 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0x9dec20af;
            v3->vt = ((struct class_1463e8df0_vtbl *)((void *)&g_1463e8df0));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_148568258 = v3;
            v3->f0x20_8 = 1;
        }
        v4 = *(uint32_u *)&g_14a4a030c;
        if (v4 != *(uint32_u *)&g_14a4a0308) {
            v5 = v4;
            v6 = *(ptr_u *)&g_14a4a0310;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14a4a030c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_14a4a0310)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14a4a0310;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a4a0310 = v6;
            *(uint32_u *)&g_14a4a0308 = v7;
            v5 = *(uint32_u *)&g_14a4a030c;
        }
        *(uint32_u *)&g_14a4a030c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3))));
        *(ptr_u *)&g_148568258 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 2;
            v18 = 0;
            do {
                v19 = (void *)(v13 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)(((char *)(v16)) + v18);
                }
                v18 = v18 + 4;
            } while (v17 != v18);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    v20 = this->f0x18_64;
    if (v20 != 0) {
        v21 = this->f0x10_64;
        v22 = *(ptr_u *)&g_14ab42f18;
        v23 = *(uint32_u *)&g_14ab42f20;
        v24 = *(uint32_u *)(((char *)(v22)) + ((v21 % v23) << 2));
        if (v24 == -1) {
            v25 = 0x3fffff;
        } else {
            v26 = *(ptr_u *)&g_14ab42f08;
            v27 = v24;
            for (;;) {
                v28 = ((char *)(v26)) + ((uint64_t)v27 << 4);
                if (*(uint64_u *)v28 == v21) break;
                v29 = *(uint32_u *)(((char *)(v28)) + 12);
                if (v29 == -1) {
                    v25 = 0x3fffff;
                    goto L_b34;
                }
                v27 = v29;
            }
            v30 = *(uint32_u *)(((char *)(v28)) + 8);
            if (v30 == -1) {
                v25 = 0x3fffff;
            } else {
                v25 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v30 & 0x3fffff);
            }
        }
    L_b34:
        v31 = *(uint32_u *)(((char *)(v22)) + ((v20 % v23) << 2));
        if (v31 == -1) {
            v32 = 0x3fffff;
        } else {
            v33 = *(ptr_u *)&g_14ab42f08;
            v34 = v31;
            for (;;) {
                v35 = ((char *)(v33)) + ((uint64_t)v34 << 4);
                if (*(uint64_u *)v35 == v20) break;
                v36 = *(uint32_u *)(((char *)(v35)) + 12);
                if (v36 == -1) {
                    v32 = 0x3fffff;
                    goto L_b41;
                }
                v34 = v36;
            }
            v37 = *(uint32_u *)(((char *)(v35)) + 8);
            if (v37 == -1) {
                v32 = 0x3fffff;
            } else {
                v32 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v37 & 0x3fffff);
            }
        }
    L_b41:
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_4c, v25);
        sub_142203f20(local_4c, v32);
        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab42e94 << 3)) + 8), &local_50, v25);
        v38 = *(ptr_u *)&g_148fe0820;
        v39 = *(uint16_u *)&g_148fe0828;
        if (v39 != 0) {
            v40 = (uint64_t)v39 << 2;
            v41 = local_50 & 0xfffffff;
            v42 = v41 != 0xfffffff;
            v43 = 0;
            do {
                v44 = *(uint32_u *)(((char *)(v38)) + v43) & 0xfffffff;
                if ((uint8_t)(v44 != 0xfffffff ? (uint32_t)((v41 == v44) & v42) : (uint32_t)(v41 == 0xfffffff)) != 0) goto L_b51;
                v43 = v43 + 4;
            } while (v40 != v43);
        }
        if (v39 != *(uint16_u *)&g_148fe0830) {
            v45 = v39;
            v46 = v38;
            v47 = v39;
        } else {
            v48 = (uint64_t)v39 << 2;
            v46 = (void *)sub_144d9c140(4, v48 + 64);
            memcpy(v46, v38, v48);
            v49 = ((char *)(v46)) + v48;
            v50 = ((char *)(v49)) + 28;
            v51 = ((char *)(v49)) + 60;
            v52 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0));
            v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)(uint64_t)v50, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v52));
            v54 = v_eq32x8(v52, v52);
            v55 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v54);
            v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            v58 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 56), (uint128_t)(uint64_t)v51, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 48), (uint128_t)((uint64_t)v49 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 40), (uint128_t)((uint64_t)v49 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 32), (uint128_t)((uint64_t)v49 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v54);
            v60 = ((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59));
            __unknown("unlifted vpmaskmovd mem=rw",   v50,   trunc128_256(v57),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v57, 128),   u128(0xfffffff0fffffff, 0xfffffff0fffffff));
            v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v51,   trunc128_256(v61),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v61, 128),   u128(0xfffffff0fffffff, 0xfffffff0fffffff));
            if (v38 != NULL) {
                sub_144d9c130(((uint64_t)(v38)));
            }
            v45 = *(uint16_u *)&g_148fe0828;
            *(uint16_u *)&g_148fe0830 = v39 + 16;
            *(ptr_u *)&g_148fe0820 = v46;
            v47 = v45;
        }
        v62 = local_50;
        *(uint16_u *)&g_148fe0828 = (uint32_t)v45 + 1;
        *(uint32_u *)(((char *)(v46)) + (v47 << 2)) = v62;
    }
L_b51:
    v63 = this->f0x10_64;
    if (v63 == 0) {
        return 0;
    }
    v64 = this->f0x20_64;
    if (v64 == 0) {
        return 0;
    }
    v65 = *(ptr_u *)&g_14ab42f18;
    v66 = *(uint32_u *)&g_14ab42f20;
    v67 = *(uint32_u *)(((char *)(v65)) + ((v63 % v66) << 2));
    if (v67 == -1) {
        v68 = 0x3fffff;
    } else {
        v69 = *(ptr_u *)&g_14ab42f08;
        v70 = v67;
        for (;;) {
            v71 = ((char *)(v69)) + ((uint64_t)v70 << 4);
            if (*(uint64_u *)v71 == v63) break;
            v72 = *(uint32_u *)(((char *)(v71)) + 12);
            if (v72 == -1) {
                v68 = 0x3fffff;
                goto L_b60;
            }
            v70 = v72;
        }
        v73 = *(uint32_u *)(((char *)(v71)) + 8);
        if (v73 == -1) {
            v68 = 0x3fffff;
        } else {
            v68 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v73 & 0x3fffff);
        }
    }
L_b60:
    v74 = *(uint32_u *)(((char *)(v65)) + ((v64 % v66) << 2));
    if (v74 == -1) {
        return 0;
    }
    v75 = *(ptr_u *)&g_14ab42f08;
    v76 = v74;
    for (;;) {
        v77 = ((char *)(v75)) + ((uint64_t)v76 << 4);
        if (*(uint64_u *)v77 == v64) break;
        v78 = *(uint32_u *)(((char *)(v77)) + 12);
        if (v78 == -1) {
            return 0;
        }
        v76 = v78;
    }
    v79 = *(uint32_u *)(((char *)(v77)) + 8);
    if (v79 != -1) {
        if ((~(uint32_t)v68 & 0x3fffff) != 0) {
            v80 = v79 & 0x3fffff;
            if (v80 != 0x3fffff) {
                sub_1423dbbb0(v68, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v80);
            }
        }
    }
    return 0;
}

void class_1463e8da0::vf6()
{
    struct s_1432d1cf0_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v18, v19, v20, v27;
    struct s_1432d1cf0_33 *v4, *v11;
    void *v6, *v7, *v14, *v15, *v21, *v22, *v26;
    uint64_t v8, v9, v16, v17, v23, v24, v25;
    int32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568258));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = (uint64_t)v5 << 2;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v6)) + v9);
                v11 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v10));
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v9 = v9 + 4;
                if (v8 == v9) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v12 = v1->f0x14_32;
            v13 = v12 - 1;
            if (v13 < 0) {
                v3 = v12;
                v4 = NULL;
                goto L_b21;
            }
            v14 = (void *)v1->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            v17 = (uint32_t)v13;
            for (;;) {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                v11 = ((struct s_140ed14d0_33 *)(((char *)(v15)) + v19));
                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v11 : (uint64_t)v19) + 32);
                if (v20 == v2) {
                    v3 = v12;
                    break;
                }
                if (v20 > v2) {
                    v17 = v18 - 1;
                } else {
                    v16 = v18 + 1;
                }
                if ((int32_t)v16 > (int32_t)v17) {
                    v3 = v12;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v11 == NULL) {
            v4 = NULL;
        } else {
            v4 = v11->f0x19_8 != 0 ? v11 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v21 = (void *)v1->f0x18_64;
    v22 = *(ptr_u *)&g_14ab83ec0;
    v23 = (uint64_t)v3 << 2;
    v24 = v23 - 4;
    v25 = 0;
    for (;;) {
        v26 = ((char *)(v21)) + v25;
        v27 = *(uint32_u *)v26;
        if ((v27 == 0 ? (uint64_t)v27 : (uint64_t)v22 + v27) == (uint64_t)v4) break;
        v25 = v25 + 4;
        if (v23 == v25) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v24 != v25) {
        memmove(v26, ((char *)(v26)) + 4, v23 - v25 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_1463e8da0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af5a00));
}

struct class_1463e8df0 *class_1463e8df0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8df0_vtbl *)((void *)&g_1463e8df0));
    if (*(uint64_u *)&g_148568258 == (uint64_t)this) {
        *(uint64_u *)&g_148568258 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
