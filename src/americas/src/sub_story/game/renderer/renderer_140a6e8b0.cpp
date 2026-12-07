#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c60.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/scene/scene_140070f20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/peds/peds_141656a30.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/task/ai_144ed2040.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_140a6e8b0(struct s_140a6e8b0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2c3_8 == 0) {
        v1 = sub_144e98420(((uint64_t)(a1)));
        sub_140a6e900((uint32_t)v1);
    }
    if ((uint8_t)sub_144ed1960(((void *)(a1->f0x0_64)), a1->f0x42a_8) == 0 || a1->f0x428_8 != 255) {
        return;
    }
    sub_140a6eb60(a1); return;
}

void sub_140a6e900(uint32_t a1)
{
    struct s_140a6e900_32 *v1;
    struct s_140a6e900_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1485f9bc8)));
    if (sub_144e40400(a1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974a98));
    if (v1->f0xc_32 == v1->f0x10_32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1487703d0));
    if (v2->f0xc_32 == v2->f0x10_32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
    }
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_1463f99d0 *)((struct class_1463f99d0 *)v11))->ctor(a1);
            ((struct class_1463f99d0 *)((struct class_1463f99d0 *)v11))->vf63();
            v12 = *(uint16_u *)&g_1485f9bb8;
            v13 = *(ptr_u *)&g_1485f9bb0;
            *(uint16_u *)&g_1485f9bb8 = v12 + 1;
            *(ptr_u *)(((char *)(v13)) + (v12 << 3)) = v11;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1463f99d0 *class_1463f99d0::ctor(uint32_t a2)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(8, 13);
    this->vt = ((struct class_1463f99d0_vtbl *)((void *)&g_1463f99d0));
    this->f0xe0_32 = 0;
    if (sub_144e40400(a2) != 0) {
        this->f0xe0_32 = a2;
    }
    return this;
}

int8_t class_1463f99d0::vf63()
{
    struct s_140a6ea50_32 *v1, *v2, *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_140a6ea50_32 *)sub_144f407b0(((struct class_1462e68f0 *)(this)), 0);
    this->f0x28_64 = (uint64_t)v1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, this);
        v2 = (struct s_140a6ea50_32 *)this->f0x28_64;
        v3 = (struct s_140a6ea50_32 *)sub_144e40400(this->f0xe0_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x0_64;
            v5 = sub_140a6ead0(((void *)(*(uint64_u *)(((char *)(v4)) + 56))), *(uint16_u *)(((char *)(v4)) + 64));
            v2->f0x12b_8 = (v2->f0x12b_8 & 0xf0) | (uint8_t)((uint8_t)v5 == 0 ? (uint32_t)0 : 15);
        }
    }
    return this->f0x28_64 != 0;
}

int32_t sub_140a6ead0(void *a1, uint16_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3;
    struct s_140a6ead0_32 *v4;
    struct s_140a6ead0_33 *v5;

    if (a2 != 0) {
        v1 = a2;
        v2 = 1;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = ((struct s_140a6ead0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3) - 8)));
            if (v4->f0xc_32 != 0) goto continue_b5;
            v5 = (struct s_140a6ead0_33 *)v4->f0x58_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_144de57e0(((void *)(v5->f0x370_64)), v5->f0x378_16, 5) != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        continue_b5:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140a6eb60(struct s_140a6eb60_0 *a1)
{
    struct s_140a6eb60_32 *v1;
    struct s_140a6eb60_33 *v2;
    uint32_t v3, v7;
    int64_t v4;
    uint64_t v5;
    struct s_140a6eb60_35 *v6;
    uint8_t local_44[4];
    uint32_t local_40;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_140a6eb60_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x5b_8 & 1) == 0) {
        return;
    }
    sub_140a6ecb0(&local_40, v1->f0x230_32);
    v2 = (struct s_140a6eb60_33 *)sub_140a6ecc0(local_40);
    if (v2 == NULL) {
        v1->f0x5b_8 = v1->f0x5b_8 & 0xfe;
    } else {
        sub_140071140(local_3c, a1);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_3c, *(uint16_u *)&local_3c[2]) == 0) {
            *(uint32_u *)local_44 = 0xfffcffff;
            sub_144e3af40(local_44);
            if (sub_144e40400(a1->f0x3c4_32) != 0) {
                v3 = *(uint32_u *)(((char *)(sub_144e40400(a1->f0x3c4_32))) + 1020);
                *(uint32_u *)local_44 = v3;
                v4 = v3;
                v5 = v3 >> 16;
            } else {
                v4 = *(uint16_u *)local_44;
                v5 = *(uint16_u *)&local_44[2];
            }
            if ((uint8_t)sub_144d9d7a0(v4, v5) != 0) {
                v6 = (struct s_140a6eb60_35 *)sub_144e40400(a1->f0x3c4_32);
                v6->f0x424_32 = *(uint32_u *)local_44;
                sub_144e40400(a1->f0x3c4_32);
            } else {
                v7 = a1->f0x3fc_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
                    a1->f0x424_32 = v7;
                }
            }
        }
        if (v2->f0x30_8 != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 576);
            if ((uint8_t)sub_14035b3d0(&local_38, 0xffffffff) != 0) {
                v1->f0x5b_8 = v1->f0x5b_8 | 4;
                return;
            }
        }
        sub_140a6ed90(a1, &local_40, ((struct s_140130150_34 *)(v2)));
    }
    return;
}

void sub_140a6ecb0(void *a1, uint64_t a2)
{
    sub_144876d00(a1, a2); return;
}

void *sub_140a6ecc0(uint32_t a1)
{
    void *v1;
    struct s_140a6ecc0_32 *v2;
    struct s_144dd33e0_1 *v3;
    struct s_144dd3550_0 *v4;
    uint32_t local_3c;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a1, ((struct s_140194450_2 *)(local_38))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001550_33 *)(*(ptr_u *)local_38));
        v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_38[8]));
        if ((uint32_t)sub_144dd3460(v2, v3) == 193) {
            v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(*(uint32_u *)(((uint8_t)sub_144dd33e0(v2, v3, 193, 0) != 0 ? (uint64_t)v2 : 0) + 4))), &local_3c);
            return sub_144dd3550(v4, local_3c, 194);
        }
        v1 = (uint8_t)sub_144dd33e0(v2, v3, 194, 0) != 0 ? (void *)v2 : NULL;
    }
    return v1;
}

void sub_140a6ed90(struct s_140a6ed90_0 *a1, void *a2, struct s_141656ab0_0 *a3)
{
    uint64_t v1, v4;
    struct s_145302dc0_1 *v2;
    uint32_t v3, v6, v7, v11;
    struct s_140a6ed90_32 *v5;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint8_t v33;
    void *v34;
    uint128_t local_78;
    uint128_t local_68;

    if (a3 == NULL) {
        return;
    }
    v1 = sub_140070c60(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)v1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v2 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v2 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v2 = (struct s_145302dc0_1 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    v8 = *(uint128_t *)&a1->f0x210_32;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v11 = a1->f0x424_32;
    v12 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = a1->f0x238_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v27 = (uint32_t)v22;
    v28 = a1->f0x210_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = a1->f0x224_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
    local_68 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v24) & v_fcmp_olt32x4(v31, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    v33 = (uint8_t)sub_141656ab0(a3, 0xffffffff, v2, &local_78, ((uint64_t)(&local_68)), v11, 1);
    if (v33 != 255) {
        a1->f0x428_8 = v33;
        v34 = (void *)((uint64_t)v33 * 752 + 0x149e74e90);
        sub_144ed2040(v34, a1, 0);
        sub_144ed2040(v34, a1, 1);
        sub_144876ce0(((struct s_144876ce0_0 *)(v34)), v33, *(uint32_u *)a2, 0xe38fcf16);
        if (sub_144e40400(a1->f0x3c4_32) != 0) {
            a1 = (struct s_140a6ed90_0 *)sub_144e40400(a1->f0x3c4_32);
        }
        a1->f0x429_8 = 1;
    }
    return;
}
