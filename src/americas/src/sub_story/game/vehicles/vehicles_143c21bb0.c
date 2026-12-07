#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1930.h"
#include "americas/src/sub_story/game/scene/scene_142762fd0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"

void *sub_143c21bb0(uint32_t a1)
{
    struct s_143c21bb0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_143c21bb0_32 *)sub_141ad1930(sub_140a54d90(), a1);
    if (v1 != NULL && v1->f0x8_16 == 61) {
        v2 = (void *)sub_142762fd0(v1->f0x10_32);
        if (v2 != NULL) {
            return v2;
        }
        v3 = (void *)sub_140a54d90();
        VCALL(v3, 22)(v3, a1, 0, 1, 0xffff);
    }
    return NULL;
}
