#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

int32_t sub_142bc2690(uint32_t a1)
{
    struct s_142bc2690_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_142bc2690_33 *v5;
    uint32_t v7;

    v1 = *(ptr_u *)&g_147bde278;
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = (uint64_t)v2 + 1;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3) - 16);
        if (v5 == NULL) goto continue_142bc26c8;
        v6 = (void *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v6 - 4);
        }
        if (v7 == a1) {
            return sub_14526ac60((void *)v5 + 8);
        }
    continue_142bc26c8:
        v4 = v4 - 1;
    } while (v4 > 1);
    return 0;
}
