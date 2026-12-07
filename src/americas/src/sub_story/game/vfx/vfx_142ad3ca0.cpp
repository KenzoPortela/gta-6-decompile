#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/audio/audio_141fc2710.h"
#include "americas/src/sub_story/game/vfx/vfx_1421031b0.h"
#include "americas/src/sub_story/game/physics/physics_14405dbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a7ac0.h"

struct class_146325940 *sub_142ad3ca0(void)
{
    struct class_146325940 *v1;

    v1 = (struct class_146325940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146325940 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ad3cd0(uint64_t a1, struct class_146325940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325940 *)(a2))->ctor(); return;
}

uint64_t sub_142ad3ce0(struct s_142ad3ce0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x40_64 = 0;
    }
    v2 = sub_142ad3d20(((struct s_1400ca9a0_35 *)(a1)));
    a1->f0x40_64 = v2;
    return v2;
}

uint64_t sub_142ad3d20(struct s_142ad3d20_0 *a1)
{
    struct s_142ad3d20_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v21;
    void *v4, *v9, *v12, *v17, *v18, *v19, *v20;
    uint128_t v6, v10;
    uint64_t v16;
    uint8_t local_48[48];

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7eb88));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x28_32;
    v4 = (void *)v1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_142ad3d9d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = v15 >> 4;
                v17 = ((char *)(v4)) + v16 * 272;
                v18 = *(ptr_u *)(((char *)(v17)) + ((v14 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return 0;
                }
                v19 = (void *)sub_141153a10(v18, ((struct class_14659e650 *)(VCALL(v18, 11)(v18, v17, v16, v5))));
                if (v19 == NULL) {
                    return 0;
                }
                v20 = ((char *)((void *)a1)) + 48;
                ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
                *(ptr_u *)local_48 = (void *)&g_146329640;
                *(ptr_u *)&local_48[40] = v20;
                sub_142ad3e50(((struct class_146307100 *)(local_48)), v19);
                return (uint64_t)v19;
            continue_142ad3d9d:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 0;
        }
        v7 = v8 + 1;
    }
}

void sub_142ad3e50(struct s_144fc5a80_0 *a1, void *a2)
{
    sub_144fc5a80(a1, a2, ((struct class_14659e650 *)(VCALL(a2, 11)(a2)))); return;
}

uint64_t class_146329640::vf42(void *a2)
{
    uint64_t r8;
    struct s_142ad3e80_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v4, *v9;
    uint128_t v6, v10;

    v1 = (struct s_142ad3e80_32 *)this->f0x28_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return sub_14405dbf0(this, a2, r8);
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v3) goto continue_142ad3ee1;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return sub_14405dbf0(this, a2, r8);
                }
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                return sub_14405dbf0(this, a2, r8);
            continue_142ad3ee1:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return sub_14405dbf0(this, a2, r8);
}

struct class_146325940 *class_146325940::ctor()
{
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->ctor();
    this->vt = ((struct class_146325940_vtbl *)((void *)&g_146325940));
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    return this;
}

struct class_146325940 *class_146325940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_146325940__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x76f8df52) | (a2 == 0x74134d6e);
}

void *class_146325940__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x74134d6e;
    return a2;
}

void *sub_142ad3fd0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x76f8df52;
    return a2;
}

uint64_t class_146325940::vf4()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1);
}

void class_146325940::vf5(void *a2)
{
    void *v1;
    uint8_t local_28[32];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        *(v256_u *)local_28 = *(v256_u *)a2;
        VCALL(v1, 5)(v1, local_28);
    }
    return;
}

void class_146325940::vf6(uint64_t a2, void *a3)
{
    void *v1;
    uint8_t local_28[32];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        *(v256_u *)local_28 = *(v256_u *)a3;
        VCALL(v1, 6)(v1, a2, local_28);
    }
    return;
}

int32_t class_1463258e0::vf7(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_142ad4060_32 *v1, *v5;
    uint32_t v2, v3, v4, v7, v8, v9, v16, v23;
    uint64_t v6, v27;
    int8_t v10;
    struct s_142ad4060_33 *v11;
    void *v12, *v13, *v18, *v24;
    uint128_t v14, v15, v20, v21, v25, v26;
    uint8_t v17, v22;
    float v19;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[258];

    v1 = (struct s_142ad4060_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = *(uint32_u *)a3;
        v5 = (struct s_142ad4060_32 *)v1->f0x18_64;
        v6 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            v7 = v5->f0x10_32;
            if (v7 != 0 && v3 != v7) goto continue_b7;
            v8 = v5->f0x14_32;
            if (v8 == 0 || v4 == v8) {
                v1 = v5;
                goto L_b10;
            }
        continue_b7:
            v5 = ((struct s_142ad4060_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
    }
L_b10:
    v9 = v1->f0x0_32;
    if (((uint8_t)v9 & 0x40) == 0) {
        v10 = v9;
    } else {
        if ((uint8_t)sub_144f862f0() != 0) {
            return 0;
        }
        v10 = v1->f0x0_32;
    }
    if (v10 <= -1 && *(uint8_t *)&g_1476d4c38 == 1) {
        if (*(uint32_u *)&g_1476d4cac - 2 < 3) {
            return 0;
        }
    }
    v11 = (struct s_142ad4060_33 *)a5;
    if ((v10 & 5) != 0) {
        v12 = *(ptr_u *)&g_14ab56e38;
        if (v12 != NULL) {
            local_138 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_138, &local_1c8);
            v13 = (void *)v11->f0x18_64;
            if (v13 != NULL) {
                v14 = *(uint128_t *)(((char *)((void *)v11)) + 144);
                v15 = local_1c8;
                local_158 = *(uint128_t *)(((char *)((void *)v11)) + 160);
                local_148 = v14;
                local_168 = v15;
                local_178 = v15;
                if ((uint8_t)sub_144ea88c0(&local_148, &local_158, &local_168, &local_178) != 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_1c8, &local_168, &local_178)   != 0), 0)) {
                        return 2;
                    }
                }
            }
        }
    }
    v16 = v1->f0x0_32;
    if (((uint8_t)v16 & 0xa) == 0) {
        v17 = v16;
    } else {
        v18 = *(ptr_u *)&g_14ab56e38;
        if (v18 == NULL) {
            v17 = v16;
        } else {
            v19 = v1->f0x4_f32;
            local_188 = *(uint128_t *)(((char *)(v18)) + 112);
            if (__builtin_expect(!!((uint8_t)sub_141fc2710(v11, &local_188, v19 * v19) != 0), 0)) {
                return 3;
            }
            v17 = v1->f0x0_32;
        }
    }
    if ((v17 & 0x20) != 0) {
        v20 = v11->f0x88_32;
        v21 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v11)) + 144), *(uint128_u *)(((char *)((void *)v11)) + 160)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_198 = v_shuffle32x4(v21, v21, 1, 2, 6, 7);
        v22 = (uint8_t)sub_144e3bf50(v21, &local_198, v20);
        v23 = 10;
    } else {
        if ((v17 & 0x10) == 0) goto L_b33;
        v24 = (void *)v11->f0x18_64;
        if (!(v24 == NULL)) {
            VCALL(v24, 4)(v24, local_1b8);
            v25 = *(uint64_u *)&local_1b8[4];
            v26 = *(uint32_u *)local_1b8;
        } else {
            *(uint128_t *)local_1b8 = 0;
            v25 = 0;
            v26 = 0;
        }
        local_1a8 = v25;
        v22 = (uint8_t)sub_144e3bf50(v26, &local_1a8, 0.1f);
        v23 = 6;
    }
    if (v22 != 0) {
        return v23;
    }
L_b33:
    if (v1->f0x8_64 != 0) {
        v27 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_120[257] = 1;
        sub_144ed0120(local_120, 0, ((void *)(v27)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x8_64)), ((struct s_1400704c0_1 *)(local_120))) != 0) {
            return 1;
        }
    }
    return 0;
}

void *class_146325940::vf8(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 8)(v1);
    }
    return a2;
}

struct class_14659e650 *class_146325940__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146996b78));
}

void class_146325940::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146325940_vtbl *)((void *)&g_146325940));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x40_64 = 0;
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->dtor(); return;
}
