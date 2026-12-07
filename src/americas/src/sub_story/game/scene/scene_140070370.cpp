#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070370.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"

int8_t class_146483000::vf1(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v9;
    uint8_t v2, v11;
    void *v4;
    uint64_t v5, v7, v8;
    bool v10;

    if (a3 == 1) {
        if (this->f0x10_32 < a2) {
            return 0;
        }
    } else if (this->f0xc_32 < a2) {
        return 0;
    }
    v1 = this->f0x8_32;
    v2 = 1;
    if ((int32_t)v1 < 0) {
        return v2;
    }
    v3 = this->f0x1c_32;
    if (v3 < v1 || v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x20_64;
    v5 = ((uint64_t)v3 << 3) - 8;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = sub_140070340(((struct class_14647b780 *)(*(uint64_u *)(((char *)(v4)) + v7))));
        v9 = v6 + 1;
        v10 = (uint32_t)v8 <= a2;
        v6 = v10 ? v6 : v9;
        v11 = v10 | (v9 < v1);
        v2 = v11;
        if (v11 != 1) {
            return v2;
        }
        if (v5 != v7) {
            v7 = v7 + 8;
        } else {
            break;
        }
    }
    return v2;
}
