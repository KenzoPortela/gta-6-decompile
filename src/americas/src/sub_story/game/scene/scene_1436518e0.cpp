#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436518e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/scene/scene_140070370.h"

int8_t class_146483000::vf2(struct s_14003aff0_32 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = this->f0x1c_32;
    if (v1 < this->f0x8_32 || v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v4) != (uint64_t)a2) {
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    v5 = sub_140070340(((struct class_14647b780 *)(a2)));
    v6 = this->vt->vf1(this, (uint32_t)v5, a2->f0x20_32);
    return (uint8_t)v6 ^ 1;
}
