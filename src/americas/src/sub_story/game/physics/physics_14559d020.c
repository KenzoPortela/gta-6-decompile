#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d020.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

int8_t sub_14559d020(struct s_14559d020_0 *a1)
{
    uint64_t v1;

    v1 = sub_14507deb0(a1->f0x40_32);
    if (v1 != 0) {
        if (a1->f0x44_8 == 1) {
            a1->f0x44_8 = 0;
            return 1;
        }
    }
    return 0;
}
