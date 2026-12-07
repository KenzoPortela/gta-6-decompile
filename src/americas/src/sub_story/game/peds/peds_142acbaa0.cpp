#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/peds/peds_141310420.h"
#include "americas/src/sub_story/game/stats/stats_1414854d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551b0.h"
#include "americas/src/sub_story/game/stats/stats_141993f70.h"
#include "americas/src/sub_story/game/system/system_141a0d410.h"
#include "americas/src/sub_story/game/control/control_141a1af10.h"
#include "americas/src/sub_story/game/peds/peds_141fc2450.h"
#include "americas/src/sub_story/game/system/system_141fc2490.h"
#include "americas/src/sub_story/game/system/system_141fc2550.h"
#include "americas/src/sub_story/game/system/system_141fc2590.h"
#include "americas/src/sub_story/game/task/ai_1420f4d80.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/streaming/streaming_1453481f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459e5fe0.h"

int32_t class_14632eea0::vf6(struct s_142acbaa0_1 *a2)
{
    struct s_142acbaa0_32 *v1;
    uint32_t v2, v3;
    struct s_142acbb10_0 *v4;
    uint64_t v5;
    uint8_t v6;
    uint32_t local_1c;

    if ((a2->f0x28_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_142acbaa0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        local_1c = v1->f0xa0_32;
        v3 = this->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_142acbb10_0 *)this->f0x18_64;
            v5 = ((uint64_t)v3 << 6) - 64;
            do {
                v6 = (uint8_t)sub_142acbb10(v4, &local_1c);
                if (v6 != 0) break;
                v4 = ((struct class_146326ce0 *)(((char *)((void *)v4)) + 64));
                v5 = v5 - 64;
            } while (v5 != -64);
            v2 = v6;
        }
    }
    return v2;
}

int8_t sub_142acbb10(struct s_142acbb10_0 *a1, void *a2)
{
    int16_t v1;
    uint64_t v2, v8, v10;
    struct s_142acbb10_32 *v3;
    uint32_t v4, v5;
    struct s_142acbb10_33 *v6;
    struct s_142acbb10_34 *v7;
    void *v9, *v11;
    uint32_t local_2c;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0), 0)) {
        v1 = a1->f0x30_16;
        if ((uint16_t)v1 != *(uint16_u *)a2) {
            return 0;
        }
        v2 = (uint32_t)v1;
    } else {
        v3 = (struct s_142acbb10_32 *)sub_144f57870(*(uint32_u *)a2);
        if (v3 == NULL) {
            return 0;
        }
        v2 = v3->f0x110_64;
        if (v2 != a1->f0x8_64) {
            return 0;
        }
    }
    v4 = a1->f0x24_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (struct s_142acbb10_33 *)sub_144f57870(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142acbb10_34 *)v6->f0xc8_64;
    if (v7 == NULL) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(v5 >> 16), &local_2c);
    v8 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v7->f0x20_64 + 216))), local_2c);
    v9 = (void *)a1->f0x28_64;
    v10 = (uint64_t)v4 << 2;
    v11 = ((char *)(v9)) + v10;
    while (*(uint32_u *)v9 != (uint32_t)v8) {
        if (v10 == 4) {
            v9 = v11;
            break;
        }
        v9 = ((char *)(v9)) + 4;
        v10 = v10 - 4;
    }
    return v9 != v11;
}

void sub_142acbbe0(uint64_t a1, struct class_14632ee60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ee60_vtbl *)((void *)&g_14632ee60));
    }
    return;
}

int32_t class_14632ee60__vf6(uint64_t a1, void *a2)
{
    struct s_142acbc10_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        local_18 = 0;
        v2 = (uint8_t)sub_14037dc10(0x11ca4541, v1->f0x9c_32, 0x1ffff, &local_18);
    }
    return v2;
}

int32_t sub_142acbc50(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v10, v12, v14;
    uint64_t v5, v6, v7, v8;
    struct s_142acbc50_34 *v9;
    bool v11;
    struct s_142acbc50_32 *v13;
    struct s_142acbc50_33 *v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    if (a4 == NULL) {
        v2 = a1 << 4;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        }
        v5 = (uint64_t)(a1 & 0xfffffff) * 272;
        v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
        if (v6 == v5) {
            return 0;
        }
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v8 + 8)));
            if (v9 != NULL) {
                local_68 = *(uint128_t *)v1;
                if (__builtin_expect(!!((uint8_t)sub_142acbdf0(v9->f0x0_32, ((void *)(v9->f0x8_64)), a3, &local_68) != 0), 0)) {
                    return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
                }
            }
            if (v3 == v2) {
                v10 = v2;
                goto continue_b21;
            }
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b21;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b21:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v3 = v10;
        } while (v8 != v7);
        v12 = 0;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)(((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (struct s_142acbc50_33 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
        if (v15 == NULL) {
            v12 = 0;
        } else {
            local_58 = *(uint128_t *)v1;
            v12 = (uint32_t)sub_142acbdf0(v15->f0x0_32, ((void *)(v15->f0x8_64)), a3, &local_58);
        }
    }
    return v12;
}

int8_t sub_142acbdf0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v19;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142acbdf0_32 *v12;
    uint64_t v15, v16, v18;
    struct s_1451acc30_0 *v17;
    uint128_t local_38;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142acbe57;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return 0;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v17 == NULL) goto continue_b14;
                    local_38 = *(uint128_t *)a4;
                    v18 = sub_1451acc30(v17, &local_38);
                    if ((uint8_t)v18 != 0) {
                        return 1;
                    }
                continue_b14:
                    v16 = v16 + 8;
                } while (v15 != v16);
                return 0;
            continue_142acbe57:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_142acbef0(uint64_t a1, struct class_14632ee20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ee20_vtbl *)((void *)&g_14632ee20));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14632ee20 *class_14632ee20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14632ee20_vtbl *)((void *)&g_14632ee20));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14632ee20::vf6(void *a2)
{
    uint32_t v1, v6, v11;
    void *v2, *v7, *v12;
    struct s_140329f40_0 *v3, *v8, *v13;
    uint64_t v4, v5, v9, v10, v14, v15;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        do {
            if ((uint8_t)sub_140329f40(v3, *(uint32_u *)(((char *)(v2)) + v5)) != 0) {
                return 0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = this->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x18_64;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        do {
            if ((uint8_t)sub_140329f40(v8, *(uint32_u *)(((char *)(v7)) + v10)) == 0) {
                return 0;
            }
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v11 = this->f0x24_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)this->f0x28_64;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    for (;;) {
        if ((uint8_t)sub_140329f40(v13, *(uint32_u *)(((char *)(v12)) + v15)) != 0) break;
        v15 = v15 + 4;
        if (v14 == v15) {
            return 0;
        }
    }
    return 1;
}

void sub_142acc090(uint64_t a1, struct class_146326f60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326f60 *)(a2))->ctor(); return;
}

struct class_146326f60 *class_146326f60::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146326f60_vtbl *)((void *)&g_146326f60));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146326f60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bda8));
}

void sub_142acc130(uint64_t a1, struct class_14632ede0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ede0_vtbl *)((void *)&g_14632ede0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ede0 *class_14632ede0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ede0_vtbl *)((void *)&g_14632ede0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14632ede0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bc58));
}

struct class_14659e650 *sub_142acc1d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bb90));
}

void sub_142acc1e0(uint64_t a1, struct class_146326f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326f20 *)(a2))->ctor(); return;
}

struct class_146326f20 *class_146326f20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326f20_vtbl *)((void *)&g_146326f20));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146326f20::vf1(uint64_t a2)
{
    sub_142accce0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 24)), this->f0x10_8, a2); return;
}

void class_146326f20::vf2(uint64_t a2)
{
    sub_142acc7b0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 24)), a2); return;
}

int32_t class_146326f20::vf4()
{
    return this->f0x29_8 == 0 ? (uint32_t)0 : 6;
}

struct class_14659e650 *class_146326f20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bac8));
}

int32_t class_146326f20::vf6(struct s_142acc300_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    int32_t v6;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = ((uint64_t)v1 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = (uint32_t)sub_142acc300(this, a2, *(uint32_u *)(((char *)(v3)) + v5));
            if (v6 > 0) break;
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
        v2 = v6 < 1;
    }
    return v2;
}

int32_t sub_142acc300(struct class_146326f20 *a1, struct s_142acc300_1 *a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v5, v18;
    uint128_t v3, v19, v20, v21, v22, v25, v26, v27;
    struct s_142acc300_32 *v4;
    float v7, v8, v10, v23, v24, v28, v29, v30;
    uint8_t v9, v15;
    uint16_t v11;
    bool v12, v13, v14;
    struct s_142acc300_33 *v16;
    struct s_144ebbed0_0 *v17;
    uint64_t v31, v32;
    uint8_t local_12a;
    uint8_t local_129;
    uint8_t local_128[8];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        local_118 = 0;
        local_120 = 0;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        sub_142acc700(a3, &local_120, &local_12a, &local_129, ((uint64_t)(&local_118)));
        if (__builtin_expect(!!(local_129 != 0), 0)) {
            return 2;
        }
        v4 = (struct s_142acc300_32 *)local_120;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = a2->f0x30_32;
            if (v5 != 0) {
                if (v5 != 2) goto L_b25;
                v6 = (void *)a2->f0x10_64;
                if (v6 != NULL && *(uint32_u *)v6 != 0) goto L_b25;
            }
            v7 = a1->f0x2c_f32;
            v8 = a1->f0x30_f32;
            v9 = a1->f0x28_8;
            v10 = a1->f0x34_f32;
            v11 = a1->f0x50_16;
            v12 = !f32_unordered(v7, 0.0f);
            v13 = !f32_unordered(v8, 0.0f);
            v14 = !f32_unordered(v10, 0.0f);
            v15 = v11 == 0;
            if ((!f32_lessgreater(v10, 0.0f) & v14 & (!f32_lessgreater(v8, 0.0f) & v13) & (~v9 & (!f32_lessgreater(v7, 0.0f) & v12)) & v15) == 0) {
                v16 = (struct s_142acc300_33 *)v4->f0x38_64;
                v17 = (struct s_144ebbed0_0 *)sub_144fdec90(v16);
                if (v17 != NULL) {
                    if (v17 == v1) {
                        return 0xfffffffd;
                    }
                    if (((v16 == NULL) | v15) == 0) {
                        v18 = v16->f0xec_32;
                        if (v18 != 0) {
                            sub_140577d00(local_128, v18);
                            if ((float)(int32_t)(uint32_t)v11 > (float)(int64_t)(uint64_t)*(uint32_u *)local_128 * 0.016666668f) {
                                return 3;
                            }
                        }
                    }
                    if (f32_lessgreater(v10, 0.0f) || !v14) {
                        v19 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                            local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                            sub_144dc3790(&local_e8, &local_c8);
                            v20 = v_fsub32x4(v19, local_c8);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                            v24 = as_f32(rsqrtss(as_u32(v23)));
                            if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32))) > v10), 0)) {
                                return 4;
                            }
                        }
                    }
                    local_f8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v25 = v_fsub32x4(v3, local_d8);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = as_f32(rsqrtss(as_u32(v28)));
                    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)));
                    if (f32_lessgreater(v8, 0.0f) || !v13) {
                        if (v30 > v8) {
                            return 5;
                        }
                    }
                    if (__builtin_expect(!!((!(300.0f > v30) | (v9 ^ 1)) == 0), 1)) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v17, 0)   != 0) {
                            return 6;
                        }
                    }
                    if (f32_lessgreater(v7, 0.0f) || !v12) {
                        if (v7 >= v30) {
                            return 7;
                        }
                    }
                }
            }
        L_b25:
            if (local_12a != 1) {
                v2 = 0xfffffffc;
            } else {
                local_108 = local_118;
                sub_145335670(&local_108, local_128);
                if (*(uint64_u *)local_128 == a2->f0x20_64) {
                    v2 = 0xffffffff;
                } else {
                    v31 = sub_1420f4d80(0);
                    if (*(uint32_u *)v4->f0x50_64 == (uint32_t)v31) {
                        v2 = 0xfffffffd;
                    } else {
                        v32 = sub_141310420(((struct s_140141810_42 *)(v4)));
                        v2 = (int32_t)a1->f0x10_32 < (uint8_t)v32 ? (uint32_t)0xfffffffe : 8;
                    }
                }
            }
        }
    }
    return v2;
}

void sub_142acc700(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142acc700_32 *v1;
    uint64_t v2;
    void *v3, *v6;
    uint32_t v4;
    struct s_142acc700_33 *v5;
    uint32_t local_1c;

    *(uint8_t *)a4 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_142acc700_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        *(uint8_t *)a4 = 0;
        *(uint8_t *)a3 = 0;
    } else {
        v2 = v1->f0x180_64;
        *(uint64_u *)a2 = v2;
        v3 = (void *)v1->f0x158_64;
        if (v3 == NULL || (*(uint8_t *)(((char *)(v3)) + 18) == 0 && (*(uint8_t *)(((char *)(v3)) + 19) & 1) == 0)) {
            if (v2 == 0) {
                return;
            }
            sub_140bea090(((void *)(v2)), &local_1c);
            v4 = local_1c;
            if (v4 != 0) {
                v5 = (struct s_142acc700_33 *)sub_144f61f30(v4);
                if (v5 != NULL) {
                    if (v5->f0x344_8 != 7) {
                        *(uint8_t *)a3 = 1;
                        v6 = (void *)a5;
                        *(uint128_u *)v6 = *(uint128_u *)(((char *)(sub_144f61f30(local_1c))) + 1040);
                    }
                }
            }
        } else {
            *(uint8_t *)a4 = 1;
        }
    }
    return;
}

void sub_142acc7b0(struct s_142acc7b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v18, v19, v24, v37, v38, v39, v46, v48, v49, v55, v60, v64, v68, v71, v73, v76, v77,
        v80;
    uint32_t v2, v4, v5, v6, v9, v10, v13, v15, v16, v17, v21, v26, v29, v31, v32, v33, v34, v35, v36,
        v42, v43, v44, v47, v57, v58, v62, v63, v75, v82, v83;
    void *v3, *v11, *v14, *v20, *v22, *v23, *v25, *v27, *v30, *v40, *v50, *v51, *v52, *v53, *v54, *v56,
        *v59, *v65, *v66, *v67, *v69, *v70, *v72, *v74, *v78, *v79, *v81;
    uint128_t v7, v8, v12, v28, v41, v61;
    struct s_142acc7b0_32 *v45;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)&g_14a922d58;
        if (v2 == 0) goto L_b25;
        v3 = *(ptr_u *)&g_14a922d60;
        v4 = v2 - 1;
        v5 = *(uint32_u *)(a1->f0x8_64 + (v1 << 2));
        v6 = v5 >> 7;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != v5) goto continue_142acc844;
                    v17 = (v10 << 4) | v16;
                    v18 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v16 & 0xf) * 24;
                    v19 = v17 != -1 ? v18 + 16 : 0;
                    if (v17 == -1) goto L_b25;
                    v20 = (void *)(v18 + 28);
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0) goto L_b25;
                    v22 = *(ptr_u *)(v19 + 16);
                    v23 = v22;
                    v24 = v21;
                    while (*(uint64_u *)v23 != a2) {
                        if (v24 == 1) goto L_b25;
                        v23 = ((char *)(v23)) + 16;
                        v24 = v24 - 1;
                    }
                    if (__builtin_expect(!!(v21 != 1), 0)) {
                        v25 = ((char *)(v23)) + 16;
                        memmove(v23, v25, ((uint64_t)(((char *)(v22)) + ((uint64_t)v21 << 4) - (uint64_t)v25)));
                        *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
                        goto L_b25;
                    }
                    for (;;) {
                        v26 = v6 & v4;
                        v27 = ((char *)(v3)) + (uint64_t)v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v8));
                        if (v29 != 0) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 24) != v5) goto continue_142acc8ff;
                                v33 = (v26 << 4) | v32;
                                if (v33 == -1) goto L_b25;
                                v34 = v33 >> 4;
                                local_50 = a2;
                                v35 = v34;
                                v36 = v32 & 0xf;
                                v37 = v2;
                                for (;;) {
                                    v38 = v34;
                                    v39 = v38 * 400;
                                    v40 = ((char *)(v3)) + v39;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v43 = v42 == 0 ? 16 : ctz32(v42);
                                    if (v34 != v35) {
                                        if (v43 == 0) break;
                                        local_58 = v43;
                                        v44 = v37 + 0x1ffffff;
                                        local_48 = v39;
                                        v45 = ((struct s_140576380_34 *)(((char *)(v40)) + 16));
                                        v46 = 0;
                                        while ((v47 = (v45->f0x0_32 >> 7) & v44, v35 - v47 + (v35 < v47 ? (uint32_t)v37 : 0) > (v34 < v47 ? (uint32_t)v37 : 0) + (v34 - v47))) {
                                            v46 = v46 + 1;
                                            if (v43 == v46) {
                                                v48 = v43;
                                                goto L_b56;
                                            }
                                            v45 = ((struct s_140576380_34 *)(((char *)((void *)v45)) + 24));
                                        }
                                        v49 = v36;
                                        v50 = ((char *)(v3)) + (uint64_t)v35 * 400;
                                        *(uint8_t *)(((char *)(v50)) + v49) = *(uint8_t *)(((char *)(v40)) + v46);
                                        v51 = ((char *)(v50)) + v49 * 24;
                                        v52 = ((char *)(v51)) + 16;
                                        *(uint32_u *)v52 = v45->f0x0_32;
                                        if (__builtin_expect(!!(v45 != v52), 0)) {
                                            v53 = ((char *)(v51)) + 28;
                                            *(uint32_u *)v53 = 0;
                                            v54 = ((char *)(v51)) + 32;
                                            v55 = *(uint64_u *)v54;
                                            if (v55 != 0) {
                                                sub_144d9c130(v55);
                                            }
                                            *(uint64_u *)v54 = 0;
                                            v56 = ((char *)(v51)) + 24;
                                            *(uint32_u *)v56 = 0;
                                            v57 = v45->f0xc_32;
                                            v58 = v45->f0x8_32;
                                            if (((v58 != 0) | (v57 == 0)) != 1) {
                                                v59 = (void *)sub_144d9c140(8, (uint64_t)v57 << 4);
                                                *(ptr_u *)v54 = v59;
                                                if (v59 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v56 = v57;
                                                memcpy(v59, ((void *)(v45->f0x10_64)), (uint64_t)v45->f0xc_32 << 4);
                                                v60 = *(uint64_u *)v54;
                                                *(uint64_u *)v56 = v45->f0x8_64;
                                                v45->f0x8_64 = 0;
                                                if (v60 != 0) {
                                                    sub_144d9c130(v60);
                                                }
                                            } else {
                                                *(uint32_u *)v56 = v58;
                                                *(uint32_u *)v53 = v57;
                                                v45->f0xc_32 = 0;
                                            }
                                            *(uint64_u *)v54 = 0;
                                            *(uint64_u *)v54 = v45->f0x10_64;
                                            v45->f0x10_64 = 0;
                                            v45->f0x8_32 = 0;
                                        }
                                        v3 = *(ptr_u *)&g_14a922d60;
                                        v40 = ((char *)(v3)) + v39;
                                        v61 = *(uint128_t *)v40;
                                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                        v48 = v62 == 0 ? 16 : ctz32(v62);
                                    } else {
                                        v48 = v43;
                                        v46 = v36;
                                    }
                                    v63 = v48 - 1;
                                    if (v63 != (uint32_t)v46) {
                                        v64 = (uint32_t)v46;
                                        local_58 = v48;
                                        *(uint8_t *)(((char *)(v40)) + v64) = *(uint8_t *)(((char *)(v40)) + v63);
                                        v65 = ((char *)(v40)) + (uint64_t)v63 * 24;
                                        v66 = ((char *)(v40)) + v64 * 24;
                                        *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)(((char *)(v65)) + 16);
                                        *(uint32_u *)(((char *)(v66)) + 28) = 0;
                                        v67 = ((char *)(v66)) + 32;
                                        v68 = *(uint64_u *)v67;
                                        if (v68 != 0) {
                                            sub_144d9c130(v68);
                                        }
                                        *(uint64_u *)v67 = 0;
                                        v69 = ((char *)(v66)) + 24;
                                        *(uint32_u *)v69 = 0;
                                        v70 = ((char *)(v65)) + 24;
                                        v71 = *(uint64_u *)v70;
                                        if ((((uint32_t)v71 != 0) | ((uint32_t)(v71 >> 32) == 0)) != 1) {
                                            *(uint64_u *)v67 = 0;
                                            *(uint32_u *)v69 = 0;
                                            v72 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v71 >> 32) << 4);
                                            *(ptr_u *)v67 = v72;
                                            if (v72 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v69 = (uint32_t)(v71 >> 32);
                                            memcpy(v72, ((void *)(*(uint64_u *)(((char *)(v65)) + 32))), (uint64_t)*(uint32_u *)(((char *)(v65)) + 28) << 4);
                                            v73 = *(uint64_u *)v67;
                                            *(uint64_u *)v69 = *(uint64_u *)v70;
                                            *(uint64_u *)v70 = 0;
                                            if (v73 != 0) {
                                                sub_144d9c130(v73);
                                            }
                                        } else {
                                            *(uint64_u *)v69 = v71;
                                            *(uint64_u *)v70 = 0;
                                        }
                                        *(uint64_u *)v67 = 0;
                                        v74 = ((char *)(v65)) + 32;
                                        *(uint64_u *)v67 = *(uint64_u *)v74;
                                        *(uint64_u *)v74 = 0;
                                        *(uint32_u *)v70 = 0;
                                        v3 = *(ptr_u *)&g_14a922d60;
                                        v35 = v38;
                                        v36 = v63;
                                    } else {
                                        v35 = v38;
                                        v36 = v46;
                                    }
                                L_b56:
                                    if ((uint32_t)v48 != 16) break;
                                    v75 = *(uint32_u *)&g_14a922d58;
                                    v34 = (v34 + 1) & (v75 - 1);
                                    v37 = v75;
                                }
                                v76 = (uint64_t)v35 * 400 + (uint64_t)v3;
                                v77 = v36;
                                *(uint8_t *)(v77 + v76) = 128;
                                v78 = (void *)(v76 + v77 * 24);
                                *(uint32_u *)(((char *)(v78)) + 28) = 0;
                                v79 = ((char *)(v78)) + 32;
                                v80 = *(uint64_u *)v79;
                                if (v80 != 0) {
                                    sub_144d9c130(v80);
                                }
                                *(uint32_u *)(((char *)(v78)) + 24) = 0;
                                *(uint64_u *)v79 = 0;
                                v81 = (void *)&g_14a922d5c;
                                *(uint32_u *)v81 = *(uint32_u *)v81 - 1;
                                goto L_b25;
                            continue_142acc8ff:
                                v82 = (v31 - 1) & v31;
                                v31 = v82;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) goto L_b25;
                        v6 = v26 + 1;
                    }
                continue_142acc844:
                    v83 = (v15 - 1) & v15;
                    v15 = v83;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_b25:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

void sub_142accce0(struct s_142accce0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v18, v20, v21, v26, v30, v33, v36, v38, v39, v42, v43, v44, v45, v46, v50, v51, v75,
        v76, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v99, v105, v109, v118, v120, v124,
        v125;
    int8_t v2, v62;
    uint32_t v4, v6, v7, v9, v10, v13, v15, v16, v17, v23, v28, v31, v34, v35, v40, v41, v47, v48, v52,
        v55, v57, v58, v59, v61, v63, v66, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81,
        v82, v83, v84, v86, v103, v104, v108, v113, v115;
    void *v5, *v11, *v14, *v22, *v24, *v25, *v27, *v29, *v32, *v49, *v54, *v56, *v60, *v64, *v67, *v97,
        *v98, *v100, *v101, *v102, *v106, *v110, *v111, *v112, *v114, *v116, *v117, *v119, *v121, *v122,
        *v123;
    uint128_t v8, v12, v65, v107;
    bool v19;
    struct s_142accce0_33 *v37;
    struct s_142accce0_32 *v53;

    v1 = __undef64();
    if (a1->f0x4_32 == 0) {
        return;
    }
    v2 = a2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)&g_14a922d58;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14a922d60;
            v6 = v4 - 1;
            v7 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2));
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & v6;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != v7) goto continue_142accda6;
                        v17 = (v10 << 4) | v16;
                        v18 = (uint64_t)v5 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                        v19 = v17 == -1;
                        v20 = v19 ? 0 : v18 + 16;
                        v21 = v19 ? 0 : v20 + 8;
                        if (v19) goto break_b16;
                        v22 = (void *)(v18 + 28);
                        v23 = *(uint32_u *)v22;
                        if (v23 != 0) {
                            v24 = *(ptr_u *)(v20 + 16);
                            v25 = ((char *)(v24)) + 8;
                            v26 = 0;
                            while (*(uint8_t *)v25 <= v2) {
                                v26 = v26 + 1;
                                if (v23 == v26) goto L_b89;
                                v25 = ((char *)(v25)) + 16;
                            }
                            v27 = (void *)(v21 + 4);
                            v28 = *(uint32_u *)v27;
                            v29 = (void *)(v21 + 8);
                            v30 = *(uint64_u *)v29;
                            v31 = *(uint32_u *)v21;
                            v32 = ((char *)(v24)) + (v26 << 4);
                            if (((uint64_t)v28 << 4) + v30 == (uint64_t)v32) {
                                if (v28 != v31) {
                                    v33 = v28;
                                } else {
                                    v34 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                    v30 = sub_144d9c140(8, (uint64_t)v34 << 4);
                                    v35 = *(uint32_u *)v27;
                                    if (v35 != 0) {
                                        memcpy(((void *)(v30)), ((void *)(*(uint64_u *)v29)), (uint64_t)v35 << 4);
                                    }
                                    v36 = *(uint64_u *)v29;
                                    if (v36 != 0) {
                                        sub_144d9c130(v36);
                                    }
                                    *(uint64_u *)v29 = v30;
                                    *(uint32_u *)v21 = v34;
                                    v33 = *(uint32_u *)v27;
                                    v2 = a2;
                                }
                                *(uint32_u *)v27 = (uint32_t)v33 + 1;
                                v37 = (struct s_142accce0_33 *)((v33 << 4) + v30);
                            } else {
                                if (__builtin_expect(!!(v28 != v31), 0)) {
                                    v38 = v28;
                                    v39 = v30;
                                } else {
                                    v40 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                    v39 = sub_144d9c140(8, (uint64_t)v40 << 4);
                                    v41 = *(uint32_u *)v27;
                                    if (v41 != 0) {
                                        memcpy(((void *)(v39)), ((void *)(*(uint64_u *)v29)), (uint64_t)v41 << 4);
                                        v2 = v39;
                                    }
                                    v42 = *(uint64_u *)v29;
                                    if (v42 != 0) {
                                        sub_144d9c130(v42);
                                        v2 = v39;
                                    }
                                    *(uint64_u *)v29 = v39;
                                    *(uint32_u *)v21 = v40;
                                    v38 = *(uint32_u *)v27;
                                    v2 = a2;
                                }
                                v43 = v39 + (v38 << 4);
                                v37 = (struct s_142accce0_33 *)((((uint64_t)v32 - v30) & 0xffffffff0) + v39);
                                v44 = v43 - (uint64_t)v37 - 16;
                                *(uint128_u *)v43 = *(uint128_u *)(v39 + ((uint64_t)((uint32_t)v38 - 1) << 4));
                                memmove(((void *)(v43 - v44)), v37, v44);
                                *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                            }
                            v37->f0x0_64 = a3;
                            v37->f0x8_8 = v2;
                            v37->f0x9_32 = v1;
                            v37->f0xc_32 = (uint32_t)(v1 >> 24);
                            if (v23 != *(uint32_u *)v22) goto continue_b64;
                        }
                    L_b89:
                        if (v23 != *(uint32_u *)v21) {
                            v45 = v23;
                            v46 = *(uint64_u *)(v21 + 8);
                        } else {
                            v47 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                            v46 = sub_144d9c140(8, (uint64_t)v47 << 4);
                            v48 = *(uint32_u *)v22;
                            if (__builtin_expect(!!(v48 != 0), 1)) {
                                memcpy(((void *)(v46)), ((void *)(*(uint64_u *)(v21 + 8))), (uint64_t)v48 << 4);
                            }
                            v49 = (void *)(v21 + 8);
                            v50 = *(uint64_u *)v49;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                            *(uint64_u *)v49 = v46;
                            *(uint32_u *)v21 = v47;
                            v45 = *(uint32_u *)v22;
                            v2 = a2;
                        }
                        *(uint32_u *)v22 = v45 + 1;
                        if (v46 == 0) goto continue_b64;
                        v51 = v46 + ((uint64_t)(uint32_t)v45 << 4);
                        *(uint64_u *)v51 = a3;
                        *(uint8_t *)(v51 + 8) = v2;
                        goto continue_b64;
                    continue_142accda6:
                        v52 = (v15 - 1) & v15;
                        v15 = v52;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b16:
        v53 = (struct s_142accce0_32 *)sub_144d9c140(8, 16);
        if (__builtin_expect(!!(v53 != NULL), 0)) {
            v53->f0x0_64 = a3;
            v53->f0x8_8 = v2;
        }
        v54 = (void *)a1->f0x8_64;
        for (;;) {
            v55 = *(uint32_u *)&g_14a922d58;
            v56 = *(ptr_u *)&g_14a922d60;
            if (v55 == 0) {
                v57 = 0;
                v58 = 0;
            } else {
                v59 = v55 - 1;
                v60 = ((char *)(v54)) + (v3 << 2);
                v61 = *(uint32_u *)v60;
                v62 = (uint8_t)v61 & 0x7f;
                v63 = (v61 >> 7) & v59;
                for (;;) {
                    v64 = ((char *)(v56)) + (uint64_t)v63 * 400;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v66 != 0), 1)) {
                        v67 = ((char *)(v64)) + 16;
                        v68 = (uint16_t)v66;
                        do {
                            v69 = ctz32(v68);
                            v2 = (uint64_t)v69 * 3;
                            if (*(uint32_u *)(((char *)(v67)) + (uint64_t)v69 * 24) != v61) goto continue_142acced3;
                            v71 = v69 | (v63 << 4);
                            v70 = v55 << 4;
                            if (v71 != v70) {
                                v2 = a2;
                                v72 = v71;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v72 >> 4) * 400 + (v72 & 0xf)))) {
                                        v73 = v72;
                                        goto L_b57;
                                    }
                                    v74 = v72 + 1;
                                    v72 = v74;
                                } while (v70 != v72);
                                v73 = v70;
                            } else {
                                v73 = v70;
                                v2 = a2;
                            }
                        L_b57:
                            v75 = v73 >> 4;
                            v76 = v73 & 0xf;
                            goto break_b58;
                        continue_142acced3:
                            v77 = (v68 - 1) & v68;
                            v68 = v77;
                        } while (v68 != 0);
                    }
                    v78 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                    if (v78 != 0) break;
                    v63 = (v63 + 1) & v59;
                }
                v79 = *(uint32_u *)&g_14a922d5c;
                if (v79 != v55 * 1392 / 100) {
                    v80 = ctz32(v78);
                    *(uint8_t *)(((char *)(v64)) + v80) = v62;
                    *(uint32_u *)&g_14a922d5c = *(uint32_u *)&g_14a922d5c + 1;
                    v81 = (v63 << 4) | v80;
                    v56 = *(ptr_u *)&g_14a922d60;
                    v82 = *(uint32_u *)&g_14a922d58 << 4;
                    if (v81 != v82) {
                        v2 = a2;
                        v83 = v81;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf)))) break;
                            v84 = v83 + 1;
                            if (v82 == v84) {
                                v83 = v82;
                                break;
                            }
                            v83 = v84;
                        }
                    } else {
                        v83 = v81;
                        v2 = a2;
                    }
                    v75 = v83 >> 4;
                    v76 = v83 & 0xf;
                    v85 = v75 * 400 + (uint64_t)v56 + v76 * 24;
                    *(uint32_u *)(v85 + 16) = *(uint32_u *)v60;
                    *(uint128_u *)(v85 + 24) = 0;
                    break;
                }
                v57 = v79;
                v58 = v55;
            }
            v86 = v57 << 1;
            v87 = mulhi_u64((uint64_t)(v86 < 17 ? 16 : v86) * 100 + 86, 0x2f149902f149903) - 1;
            v88 = (v87 >> 1) | v87;
            v89 = (v88 >> 2) | v88;
            v90 = (v89 >> 4) | v89;
            v91 = (v90 >> 8) | v90;
            v92 = ((v91 >> 16) | v91) + 1;
            v93 = (v92 >> 4) * 400;
            v94 = sub_144d9c140(16, v93);
            *(uint64_u *)&g_14a922d60 = v94;
            *(uint32_u *)&g_14a922d58 = (uint32_t)(v92 >> 4);
            v95 = 0;
            do {
                *(uint64_u *)(v94 + v95) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v94 + v95))) + 8) = 0x8080808080808080;
                v95 = v95 + 400;
            } while (v93 != v95);
            if (v58 != 0) {
                v96 = (uint64_t)v58 * 400 + (uint64_t)v56;
                v97 = v56;
                do {
                    v98 = ((char *)(v97)) + 16;
                    v99 = 0;
                    do {
                        v100 = ((char *)(v97)) + v99;
                        if (sub_overflow_s8(0, *(uint8_t *)v100)) goto continue_b45;
                        v101 = *(ptr_u *)&g_14a922d60;
                        v102 = ((char *)(v98)) + v99 * 24;
                        v103 = *(uint32_u *)v102;
                        v104 = *(uint32_u *)&g_14a922d58 - 1;
                        v105 = (v103 >> 7) & v104;
                        for (;;) {
                            v106 = ((char *)(v101)) + v105 * 400;
                            v107 = *(uint128_t *)v106;
                            v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                            if (v108 != 0) break;
                            v105 = ((uint32_t)v105 + 1) & v104;
                        }
                        v109 = ctz32(v108);
                        *(uint8_t *)(((char *)(v106)) + v109) = (uint8_t)v103 & 0x7f;
                        v110 = ((char *)(v106)) + v109 * 24;
                        *(uint32_u *)(((char *)(v110)) + 16) = *(uint32_u *)v102;
                        v111 = ((char *)(v110)) + 24;
                        *(uint128_u *)v111 = 0;
                        v112 = ((char *)(v102)) + 12;
                        v113 = *(uint32_u *)v112;
                        v114 = ((char *)(v102)) + 8;
                        v115 = *(uint32_u *)v114;
                        if (((v115 != 0) | (v113 == 0)) != 1) {
                            v116 = (void *)sub_144d9c140(8, (uint64_t)v113 << 4);
                            v117 = ((char *)(v110)) + 32;
                            *(ptr_u *)v117 = v116;
                            if (v116 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v111 = v113;
                            memcpy(v116, ((void *)(*(uint64_u *)(((char *)(v102)) + 16))), (uint64_t)*(uint32_u *)v112 << 4);
                            v118 = *(uint64_u *)v117;
                            *(uint64_u *)v111 = *(uint64_u *)v114;
                            *(uint64_u *)v114 = 0;
                            if (v118 != 0) {
                                sub_144d9c130(v118);
                            }
                        } else {
                            *(uint32_u *)v111 = v115;
                            *(uint32_u *)(((char *)(v110)) + 28) = v113;
                            *(uint32_u *)v112 = 0;
                        }
                        v119 = ((char *)(v110)) + 32;
                        *(uint64_u *)v119 = 0;
                        *(uint64_u *)v119 = *(uint64_u *)(((char *)(v102)) + 16);
                        *(uint8_t *)v100 = 128;
                        *(uint128_u *)v114 = 0;
                        v2 = v113;
                    continue_b45:
                        v99 = v99 + 1;
                    } while (v99 != 16);
                    v97 = ((char *)(v97)) + 400;
                } while ((uint64_t)v97 != v96);
            }
            if (v56 != NULL) {
                sub_144d9c130(((uint64_t)(v56)));
            }
        }
    break_b58:
        v120 = v75 * 400 + (uint64_t)v56 + v76 * 24;
        v121 = (void *)(v120 + 24);
        v122 = (void *)(v120 + 28);
        *(uint32_u *)v122 = 0;
        if (*(uint32_u *)v121 == 0) {
            v123 = (void *)(v120 + 32);
            v124 = *(uint64_u *)v123;
            if (v124 != 0) {
                sub_144d9c130(v124);
            }
            *(uint64_u *)v123 = 0;
            *(uint32_u *)v121 = 0;
            v125 = sub_144d9c140(8, 16);
            *(uint64_u *)v123 = v125;
            if (v125 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v121 = 1;
        }
        *(uint128_u *)*(uint64_u *)(v120 + 32) = *(uint128_u *)v53;
        *(uint32_u *)v122 = 1;
        sub_144d9c130(((uint64_t)(v53)));
    continue_b64:
        v3 = v3 + 1;
    } while (v3 < a1->f0x4_32);
    return;
}

void sub_142acd500(uint64_t a1, struct class_14632eda0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632eda0 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_14632eda0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b898));
}

void sub_142acd520(uint64_t a1, struct class_14632ed60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
    a2->vt = ((struct class_14632ed60_vtbl *)((void *)&g_14632ed60));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}

int32_t class_14632ed60::vf6()
{
    uint8_t v1;
    struct s_142acd580_32 *v2;
    struct s_142acd580_33 *v3;
    struct s_142acd580_34 *v4;

    v1 = this->f0x10_32;
    if ((v1 & 1) != 0) {
        v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v2 != NULL) {
            if ((int32_t)v2->f0x194_32 < 2) {
                return 1;
            }
        }
    }
    if ((v1 & 2) != 0) {
        v3 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v3 != NULL) {
            if (v3->f0x194_32 == 1) {
                return 1;
            }
        }
    }
    if ((v1 & 4) != 0) {
        v4 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v4 != NULL) {
            if ((int32_t)v4->f0x194_32 > 1) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_14632ed20 *sub_142acd5f0(void)
{
    struct class_14632ed20 *v1;

    v1 = (struct class_14632ed20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ed20_vtbl *)((void *)&g_14632ed20));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_142acd630(uint64_t a1, struct class_14632ed20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ed20_vtbl *)((void *)&g_14632ed20));
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14659e650 *class_14632ed20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b770));
}

int32_t class_14632ed20::vf6(void *a2)
{
    struct s_142acd670_32 *v1;
    uint32_t v2;
    struct s_142acd670_33 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_142acd670_33 *)sub_141029fa0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 2;
        } else {
            v2 = (uint8_t)sub_1427a3dc0(*(uint32_u *)v3->f0x50_64, this->f0x10_32);
        }
    }
    return v2;
}

void sub_142acd6b0(uint64_t a1, struct class_14632ece0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ece0_vtbl *)((void *)&g_14632ece0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ece0 *class_14632ece0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ece0_vtbl *)((void *)&g_14632ece0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14632ece0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b720));
}

int32_t class_14632ece0::vf6()
{
    uint32_t v1, v2, v3, v9, v10, v13, v15, v16, v17, v18;
    void *v4, *v5, *v6, *v11, *v14;
    uint64_t v7;
    uint128_t v8, v12;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)&g_14a922d08;
    v3 = v2 - 1;
    if (v2 == 0) {
        return 1;
    }
    v4 = (void *)this->f0x18_64;
    v5 = *(ptr_u *)&g_14a922d10;
    v6 = ((char *)(v4)) + ((uint64_t)v1 << 3);
    do {
        v7 = *(uint64_u *)v4;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = (uint32_t)v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v14)) + (v16 << 4)) == v7), 0)) {
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) goto break_142acd7b8;
                        if (*(uint64_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) == 0) goto break_142acd7b8;
                        return 0;
                    }
                    v18 = (v15 - 1) & v15;
                    if (v18 == 0) break;
                    v15 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    break_142acd7b8:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v6);
    return 1;
}

void sub_142acd820(uint64_t a1, struct class_146326ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326ee0 *)(a2))->ctor(); return;
}

struct class_146326ee0 *class_146326ee0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146326ee0_vtbl *)((void *)&g_146326ee0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146326ee0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b688));
}

uint64_t sub_142acd8c0(void)
{
    struct s_142acd8c0_32 *v1;
    uint64_t v2;
    struct s_142acd8c0_33 *v3;

    v1 = ((struct s_14016a970_34 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x138_32;
    }
    v3 = (struct s_142acd8c0_33 *)sub_145168730(v2);
    if (v3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)))));
}

void sub_142acd900(uint64_t a1, struct class_14632eca0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14632eca0 *)(a2))->ctor(); return;
    }
    return;
}

void sub_142acd910(uint64_t a1, struct class_14632ec60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ec60_vtbl *)((void *)&g_14632ec60));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ec60 *class_14632ec60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ec60_vtbl *)((void *)&g_14632ec60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14632ec60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b4a0));
}

int32_t class_14632ec60::vf6(struct s_142acd9b0_1 *a2)
{
    struct s_142acd9b0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_142acd9b0_33 *v4;
    uint64_t v5, v6, v7, v8;

    v1 = (struct s_142acd9b0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = (struct s_142acd9b0_33 *)v1->f0x20_64;
    v5 = ((uint64_t)v2 << 3) - 8;
    v6 = 0;
    for (;;) {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v7 = 0;
        } else {
            v7 = v4->f0x60_64;
        }
        v8 = *(uint64_u *)(((char *)(v3)) + v6);
        if (v7 == v8) break;
        if (v5 != v6) {
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    return (uint32_t)(v7 != v8);
}

void sub_142acda10(uint64_t a1, struct class_146326ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326ea0 *)(a2))->ctor(); return;
}

struct class_146326ce0 *class_146326ce0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326ce0_vtbl *)((void *)&g_146326ce0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_146326ce0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699a770));
}

struct class_146326ea0 *class_146326ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326ea0_vtbl *)((void *)&g_146326ea0));
    this->f0x20_64 = (uint64_t)&g_146326ce0;
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_146326ea0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b3e8));
}

int32_t class_146326ea0::vf6(struct s_142acdb00_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_142acdb00_32 *v6;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_1453481f0(((void *)(a2->f0x10_64)), ((void *)(a2->f0x18_64)), &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > this->f0x10_f32) {
        return 1;
    }
    if ((a2->f0x28_8 & 0x20) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_142acdb00_32 *)a2->f0x0_64;
        if (v6 == NULL) {
            v5 = 2;
        } else {
            local_3c = v6->f0xa0_32;
            v5 = (uint8_t)sub_142acbb10(((struct class_146326ce0 *)(((char *)((void *)this)) + 32)), &local_3c);
        }
    }
    return v5;
}
