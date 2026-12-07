#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383c250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

int8_t sub_14383c250(uint64_t a1, uint32_t a2, struct s_14383c250_2 *a3)
{
    uint32_t v1;
    void *v2;

    if (((a3 == NULL) | (a1 == 0)) == 0) {
        v1 = a3->f0x4_32;
        if (v1 < a3->f0x0_32) {
            v2 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v1 + 1;
            *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = a2;
        }
    }
    return a1 != 0;
}
