#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463363c0 *sub_145cef380(void)
{
    struct class_1463363c0 *v1;

    v1 = (struct class_1463363c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1463363c0;
    }
    return v1;
}
