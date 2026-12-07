#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bb70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d1ae0.h"

void class_1465f6400::sub_14113bb70(struct s_1406d1880_0 *a2)
{
    struct s_14113bb70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if ((int32_t)this->f0x8_32 <= 2) {
        v1 = (struct s_14113bb70_32 *)this->f0x80_64;
        v2 = v1->f0x4c_32;
        if (v2 != 0) {
            v3 = sub_14113bbe0(v2, this->f0x194_16);
            v4 = v1->f0x50_64 + (uint64_t)(uint16_t)v3 * 240;
            sub_1406d1880(a2, ((struct s_140001550_33 *)(v4 + 200)), *(uint32_u *)(v4 + 100)); return;
        }
    }
    sub_1406d1ae0(a2); return;
}

int32_t sub_14113bbe0(uint32_t a1, uint32_t a2)
{
    return (uint32_t)(uint16_t)a2 + 1 < a1 ? a2 + 1 : 0;
}
