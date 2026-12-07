#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166e00.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void *class_1465adf70::vf12(uint8_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)sub_144e761d0();
    v2 = ((char *)(v1)) + 1014;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    v3 = ((char *)(v1)) + 1015;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | a2;
    return v1;
}
