#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da8a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140527b40.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e590.h"

int32_t class_146534290::vf4()
{
    struct s_140a61e70_1 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_140a61e70_1 *)this->vt->vf8(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = sub_140527b40(v1, *(uint32_u *)(((char *)(v3)) + v5));
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (v4 == v5) {
                return v6;
            }
            v5 = v5 + 4;
        }
    }
    return 0;
}
