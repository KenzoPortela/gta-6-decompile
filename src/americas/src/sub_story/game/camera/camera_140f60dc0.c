#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60dc0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_140f60dc0(struct s_140f60dc0_0 *a1)
{
    if ((a1->f0xa4_8 & 8) != 0) {
        sub_145402560((void *)a1 + 128);
        a1->f0xa4_8 = a1->f0xa4_8 & 0xf7;
    }
    return;
}
