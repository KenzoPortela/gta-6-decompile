#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_141fe8890.h"

int8_t class_1463ac980::vf4(struct s_142f08b90_1 *a2)
{
    struct s_142f08b90_32 *v1;
    uint8_t v2;
    struct s_142f08b90_33 *v3;
    uint32_t v4;

    v1 = (struct s_142f08b90_32 *)a2->f0xd8_64;
    if (v1 == NULL) {
        v2 = (uint8_t)(uint64_t)v1;
        return v2 & (uint8_t)0;
    }
    v1 = (struct s_142f08b90_32 *)v1->f0x0_64;
    if (v1 == NULL) {
        v2 = (uint8_t)(uint64_t)v1;
        return v2 & (uint8_t)0;
    }
    v3 = (struct s_142f08b90_33 *)v1->f0x130_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        v3 = (struct s_142f08b90_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(v4 == this->f0x10_32), 0)) {
            return 1 & (uint8_t)(uint64_t)v3;
        }
        if (v4 != 0) {
            return 0 & (uint8_t)(uint64_t)v3;
        }
    }
    v1 = (struct s_142f08b90_32 *)v1->f0x128_64;
    if (v1 != NULL) {
        v1 = (struct s_142f08b90_32 *)v1->f0x0_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = 1;
            if (v1->f0x8_32 == this->f0x10_32) {
                return v2 & (uint8_t)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            }
            v1 = (struct s_142f08b90_32 *)(uint64_t)v2;
        }
    }
    v2 = (uint8_t)(uint64_t)v1;
    return v2 & (uint8_t)0;
}
