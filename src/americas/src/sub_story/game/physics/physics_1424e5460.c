#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/control/control_145285190.h"

int8_t sub_1424e5460(uint32_t a1)
{
    uint64_t rax;
    struct s_1424e5460_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    if (a1 == 0x1ffff) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v4 + v2 * v1->f0x8_32;
            if ((uint8_t)sub_145044990(*(uint32_u *)(v5 + 156)) == 0) {
                rax = sub_145285190(v5);
                if ((uint8_t)rax != 2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
