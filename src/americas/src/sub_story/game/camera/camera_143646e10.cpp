#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143646e10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/script/script_143646d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t class_146483bd0::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t rsi;
    struct s_143646e10_32 *v1;
    struct s_143646e10_33 *v2;
    uint32_t v3, v7, v12;
    struct s_143646e10_34 *v4;
    uint16_t v5;
    void *v6, *v11;
    uint64_t v8, v9, v10;

    v1 = (struct s_143646e10_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143646e10_33 *)v1->f0x18_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   == 0) {
        return v3;
    }
    if ((uint8_t)sub_143646f20(v2, ((struct s_143646f20_1 *)(((char *)((void *)this)) + 16)), ((struct s_1400704c0_1 *)(a2))) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        return v3;
    }
    v4 = (struct s_143646e10_34 *)v2->f0xe0_64;
    if (v4 == NULL) {
        return v3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xa2e57123)   == 0) {
        return v3;
    }
    v5 = this->f0x30_16;
    if (v5 == 0) {
        return v3;
    }
    v6 = (void *)this->f0x28_64;
    v7 = v4->f0x48_32;
    v8 = v5;
    v9 = (uint64_t)v6;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v7 ? v10 : ~v10 + v8;
        v9 = v12 < v7 ? (uint64_t)v11 + 24 : v9;
    } while ((int64_t)v8 > 0);
    if (v9 == (uint64_t)v6 + (uint64_t)v5 * 24 || *(uint32_u *)v9 != v7) {
        return v3;
    }
    if ((uint8_t)sub_143646f20(v4, ((struct s_143646f20_1 *)(v9 + 8)), ((struct s_1400704c0_1 *)(a2))) != 0) {
        return v3;
    }
    return 0;
}

int32_t sub_143646f20(struct s_143646f20_0 *a1, struct s_143646f20_1 *a2, struct s_144e6e530_1 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_143646f20_32 *v3;
    struct s_143646f20_33 *v4;
    struct class_146600350 *v5;

    v1 = a2->f0x0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_143646f20_32 *)sub_143634cc0(((struct s_1400095e0_32 *)(sub_1401bcff0(a1))), v1);
    if (v3 == NULL || (int32_t)v3->f0x48_32 > -1) {
        return v2;
    }
    if (a2->f0x4_32 != 0) {
        v4 = (struct s_143646f20_33 *)VCALL(a1, 32)(a1);
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v4->f0x50_64)), a2->f0x4_32) != 0) {
            v5 = (struct class_146600350 *)a2->f0x8_64;
            if (v5 == NULL) {
                return v2;
            }
            if ((uint8_t)sub_14519fae0(v5, a3) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
