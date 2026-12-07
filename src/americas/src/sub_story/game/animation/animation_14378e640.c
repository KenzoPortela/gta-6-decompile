#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378e640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"

int32_t class_14650e700__vf5(uint64_t a1, struct s_14378e640_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_14378e680_1 *v3;
    uint32_t v4;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_14378e680_1 *)sub_140a22e50(v2, v1);
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14378e680(sub_140a22d30(v2, v1), v3));
    return v4;
}

int32_t sub_14378e680(struct s_14378e680_0 *a1, struct s_14378e680_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_38;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144ef6280(v1);
        if (a2 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_144ef6280(a2->f0x9c_32);
        }
        if (v2 == 0) {
            v4 = __clobbered_rcx;
        } else {
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v2 + 113) & 1) != 0 || (*(uint8_t *)(v2 + 253) & 1) != 0) {
                return (uint64_t)(uint32_t)v4;
            }
        }
        if (v3 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3 + 122) & 0x10) != 0 || (*(uint8_t *)(v3 + 262) & 0x10) != 0) {
                return (uint64_t)(uint32_t)v4;
            }
        }
        local_38 = *(uint128_t *)((void *)a1 + 112);
        v5 = sub_144f68bd0(&local_38, v1, 52);
        return v5;
    }
    v4 = 0;
    return (uint64_t)(uint32_t)v4;
}
