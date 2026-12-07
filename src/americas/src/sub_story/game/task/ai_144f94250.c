#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f94250.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int8_t sub_144f94250(void *a1)
{
    void *v1;

    v1 = a1 + 4896;
    sub_1453085a0(v1);
    return sub_144f94280(v1);
}

int8_t sub_144f94280(struct s_144f94280_0 *a1)
{
    uint8_t v1, v2;

    v1 = 1;
    if (a1->f0x41c_32 == 1) {
        return v1;
    }
    if (a1->f0x9b0_8 != 0) {
        return v1;
    }
    if (a1->f0x8_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9f0_16;
        if ((v2 & 0x83) == 0 && a1->f0x438_8 == 0) {
            v1 = (v2 & 0x20) == 0;
        }
    }
    return v1;
}
