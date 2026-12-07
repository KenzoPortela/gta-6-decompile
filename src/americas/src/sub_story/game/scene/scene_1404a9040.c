#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

uint64_t sub_1404a9040(struct s_1404a9040_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1404a9040_32 *v3;
    uint32_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 48);
    if (*(uint8_t *)v2 == 2) {
        v3 = (struct s_1404a9040_32 *)sub_1404a90c0(*(uint32_u *)(v1 + 156));
        if (v3->f0x51_8 != 0) {
            return (uint64_t)v3;
        }
    }
    a1->f0x10_64 = v1;
    v3 = (struct s_1404a9040_32 *)sub_1404a90e0(a1);
    if (*(uint8_t *)v2 != 2) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1404a9040_32 *)sub_140c52890(v4);
    if (*(uint64_u *)v3 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1404a9040_32 *)sub_144e34680(v4);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    return sub_1437e5450(v3, 1, 0);
}

void *sub_1404a90c0(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 248);
}

uint64_t sub_1404a90e0(struct s_140c52380_0 *a1)
{
    return sub_140c52380(a1, 0, 0);
}
