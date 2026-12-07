#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/audio/audio_1438ceb70.h"
#include "americas/src/sub_story/game/audio/audio_1438ceb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1457228d0.h"

int32_t class_146518340::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1407fb1c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1407fb5d0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1407fb4a0(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 == 2) {
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    sub_1438ceb80(*(uint32_u *)(this->f0x10_64 + 156));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1438ceb70(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
                return 1;
            }
        } else if (a3 == 1) {
            sub_1407fb460(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1407fb1c0(struct class_146518340 *a1)
{
    struct s_1407fb1c0_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4, v13, v14;
    uint8_t v5;
    uint128_t v6, v8, v9;
    void *v7, *v12;
    float v10, v11;
    uint8_t local_918[16];
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[32];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1407fb1c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264))) != 0), 0)) {
            if ((uint8_t)sub_145722a60(v3) == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0();
                return;
            }
            a1->f0x100_8 = a1->f0x100_8 & 0xfe;
            sub_144ecf9b0();
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v4 = sub_140560d50(*(uint64_u *)(((char *)(sub_144d9f7c0(v2))) + 8));
    v5 = a1->f0x100_8;
    if (__builtin_expect(!!((uint8_t)((v5 & 2) == 0) != (uint8_t)v4), 0)) {
        sub_144ecf9b0();
        return;
    }
    a1->f0x100_8 = (v5 & 0xfd) | (uint8_t)(v4 << 1);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    local_908 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_908, local_918);
    v6 = *(uint128_t *)local_918;
    v7 = *(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = v6;
    } else {
        v9 = VCALL(v7, 5)(v7, local_918);
        v10 = as_f32((uint32_t)v9) * 0.5f;
        v11 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        *(float_u *)&local_918[8] = v11 - v10;
        v8 = v_shuffle32x4(v6, insert128(v9, as_u32(v10 + v11), 0, 32), 0, 1, 4, 3);
        v6 = *(uint128_t *)local_918;
    }
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_141cbd500(((struct s_14129fec0_0 *)(local_8c8)));
    *(uint64_u *)&local_8c8[1136] = 0x2007fb3fc4;
    *(uint64_u *)&local_8c8[1144] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8c8)), v1, 0);
    v12 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_8e8 = v6;
    *(uint128_t *)&local_8e8[16] = v8;
    local_8f8 = u128(0x3f0f5c293f0f5c29, 0x3f0f5c293f0f5c29);
    sub_1453159b0(v12, local_8e8, &local_8f8);
    v13 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    a1->f0x100_8 = (a1->f0x100_8 & 0xfe) | ((uint8_t)v13 ^ 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v14 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v14 && v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144ecf9b0();
    return;
}

int8_t sub_1407fb410(struct s_14529f360_0 *a1, struct s_1407fb410_1 *a2)
{
    struct s_145091c60_0 *v1;

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_1407fb440(v1, a2);
}

int8_t sub_1407fb440(struct s_145091c60_0 *a1, struct s_145091c60_1 *a2)
{
    struct s_1407fb440_32 *v1;
    uint8_t v2;

    v1 = (struct s_1407fb440_32 *)sub_145091c60(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x338_8;
    }
    return v2;
}

void sub_1407fb460(struct class_146518340 *a1)
{
    struct s_1407fb460_33 *v1;
    uint64_t v2;

    v1 = (struct s_1407fb460_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x11_8 & 8) == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1407fb4a0(struct class_146518340 *a1)
{
    struct s_1407fb4a0_32 *v1;
    uint32_t v2, v4;
    struct s_1407fb4a0_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1407fb4a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1407fb4a0_33 *)sub_14531ddb0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_1407fb500(((struct s_1407fb5b0_0 *)(v3->f0xb8_64)), 0x79037202);
            v4 = v1->f0x9c_32;
        }
        sub_1411b96e0(v4, 19, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1407fb500(struct s_1407fb5b0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_1407fb510(a1, a2); return;
    }
    return;
}

void sub_1407fb510(struct s_1407fb5b0_0 *a1, uint32_t a2)
{
    sub_1407fb540(a1, 0, a2);
    sub_1407fb540(a1, 1, a2); return;
}

void sub_1407fb540(struct s_1407fb5b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 348;
    if (__builtin_expect(!!(*(int32_u *)v1 > 0), 0)) {
        if ((uint32_t)sub_1407fb590(a1, a2) == a3) {
            sub_1407fb5b0(a1, a2);
            *(uint32_u *)v1 = 3;
        }
    }
    return;
}

int32_t sub_1407fb590(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 1) {
        v1 = 220;
    } else {
        v1 = 128;
    }
    return *(uint32_u *)(((char *)(a1)) + v1);
}

void sub_1407fb5b0(struct s_1407fb5b0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        a1->f0xe0_16 = 0;
        return;
    }
    a1->f0x84_16 = 0;
    return;
}

void sub_1407fb5d0(struct class_146518340 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = a1->f0x10_64 + 156;
    sub_1411b96e0(*(uint32_u *)v1, 19, 1);
    v2 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)v1, 19);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140fe2040(v2, 25) != 0), 0)) {
            sub_141b8a400(v2, ((struct class_1461bf888 *)(local_380)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_380)));
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_410)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
        }
    }
    return;
}
