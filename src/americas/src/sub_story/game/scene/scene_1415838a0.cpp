#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415838a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/scene/scene_14060a980.h"
#include "americas/src/sub_story/game/scene/scene_141583930.h"

void class_1465f6180::sub_1415838a0(void *a2, void *a3, int32_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    void *v7;

    if ((uint8_t)sub_141583930(((struct s_14047f840_33 *)(this)), a2, (uint32_t)a4, 0.5f, 0x3f000000, 0) != 0) {
        v1 = this->f0x10_32;
        v2 = a4 < v1 ? a4 : v1;
        if (v2 >= 1) {
            v3 = (uint64_t)(uint32_t)v2 << 3;
            v4 = 0;
            do {
                v5 = *(uint32_u *)(((char *)(a3)) + v4);
                v6 = sub_14060a980(v5);
                v7 = ((char *)((void *)this)) + (v4 << 3);
                *(uint16_u *)(((char *)(v7)) + 74) = v6;
                *(uint16_u *)(((char *)(v7)) + 72) = (uint16_t)sub_14060a890(v5);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
