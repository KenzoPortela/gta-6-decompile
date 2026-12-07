#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452efde0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/scene/scene_140528610.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"

void sub_1452efde0(struct s_1452efde0_0 *a1)
{
    struct s_1452efde0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    uint64_t v4, v7;
    uint16_t v6;
    struct s_1452efde0_33 *v8;

    v1 = (struct s_1452efde0_32 *)a1->f0x0_64;
    v2 = a1->f0x961a_32;
    v3 = v1->f0xf8c_32;
    v4 = (uint32_t)(v3 < 16 ? v3 : 16);
    v5 = *(uint32_u *)(*(uint64_u *)(v1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v2 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v2 * 336 + 304);
    if (v1->f0xf6c_32 <= v5) {
        v6 = 0xffff;
    } else {
        v6 = *(uint16_u *)(v1->f0xf70_64 + ((uint64_t)v5 << 1));
    }
    if (v3 < 1) {
        return;
    }
    v7 = 0;
    do {
        if (*(uint8_t *)((void *)a1 + v7 + 0x9628) == 1) {
            v8 = *(ptr_u *)(v1->f0xf90_64 + (v7 << 3));
            sub_140528610(v8, v6);
            v8->f0x72_8 = 1;
        }
        v7 = v7 + 1;
    } while (v4 != v7);
    return;
}
