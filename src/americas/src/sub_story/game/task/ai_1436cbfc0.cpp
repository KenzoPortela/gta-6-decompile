#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cbfc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1436cbf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146625c00::vf4(struct s_1436cc020_0 *a2)
{
    return ((uint64_t)(sub_1436cbff0(a2, this->f0x8_32, this->f0xc_32)));
}

struct class_14659e650 *class_146625c00__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31a10));
}

struct s_1436cbff0_16 *sub_1436cbff0(struct s_1436cc020_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1436cbff0_16 *v1;

    v1 = (struct s_1436cbff0_16 *)sub_1436cc020(a1);
    if (v1 != NULL) {
        v1->f0x0_32 = a2;
        v1->f0x4_32 = a3;
    }
    return v1;
}

void *sub_1436cc020(struct s_1436cc020_0 *a1)
{
    void *v1, *v3;
    struct s_1436cc020_32 *v2;

    v1 = (void *)a1->f0x168_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_1436cc020_32 *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0xd0_64;
        if (v3 != NULL) {
            v1 = (void *)sub_144f97130(8);
            if (v1 == NULL) {
                a1->f0x168_64 = (uint64_t)v1;
                return v1;
            }
            *(uint64_u *)v1 = *(uint64_u *)v3;
            a1->f0x168_64 = (uint64_t)v1;
            return v1;
        }
    }
    v1 = (void *)sub_144f97130(8);
    if (v1 == NULL) {
        a1->f0x168_64 = (uint64_t)v1;
        return v1;
    }
    sub_1407cc710(v1);
    a1->f0x168_64 = (uint64_t)v1;
    return v1;
}
