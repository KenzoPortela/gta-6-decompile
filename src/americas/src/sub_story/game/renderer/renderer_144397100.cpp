#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397100.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"

void sub_144397100(uint64_t a1, struct class_1465efc80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)a2))->ctor();
        a2->vt = ((struct class_1465efc80_vtbl *)((void *)&g_1465efc80));
        a2->f0xd0_32 = 0;
        a2->f0xd8_64 = 0;
    }
    return;
}
