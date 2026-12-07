#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146336890 *sub_145cef640(void)
{
    struct class_146336890 *v1;

    v1 = (struct class_146336890 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146336890;
    }
    return v1;
}
