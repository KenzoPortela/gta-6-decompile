#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fdb70.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

int8_t class_1461fa450::vf24(struct s_1404e9260_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_1406fdbc0(this, sub_1404e92f0(this->f0x30_32, ((void *)(this->f0x38_64)), a2), a2);
    }
    return (uint8_t)v1 & (uint8_t)v2;
}

int8_t sub_1406fdbc0(struct class_1461fa450 *a1, float a2, struct s_1404e92f0_2 *a3)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x30_f32;
    if (v1 == a2) {
        v2 = sub_1404e92d0(a1, 0, a3);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
    }
    return 0;
}
