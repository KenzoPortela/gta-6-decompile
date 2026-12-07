#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c65f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc530 *sub_1430c65f0(void)
{
    struct class_1463cc530 *v1;

    v1 = (struct class_1463cc530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463cc530;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1430c6630(uint64_t a1, struct class_1463cc530 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463cc530;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
