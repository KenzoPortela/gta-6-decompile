#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8f10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int8_t sub_144be8f10(void *a1, uint32_t a2)
{
    struct s_144be8f10_32 *v1;
    struct s_144be8f10_33 *v2;
    struct s_144be8f10_35 *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144be8f10_32 *)sub_140445600(&local_28);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = (struct s_144be8f10_33 *)v1->f0x28_64;
    v1 = (struct s_144be8f10_32 *)sub_145307fe0(v2->f0x58_64, v1->f0x50_64);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_144be8f10_32 *)sub_1401503e0(v2->f0x48_64);
        if (v1 != NULL) {
            if (v1->f0x74_32 > a2) {
                v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + ((uint64_t)a2 << 3)) + 88);
                v1 = (struct s_144be8f10_32 *)sub_145309330(v3->f0xc_32, v3->f0x10_64);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
