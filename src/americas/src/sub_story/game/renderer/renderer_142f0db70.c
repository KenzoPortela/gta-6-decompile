#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0db70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ab800 *sub_142f0db70(void)
{
    struct class_1463ab800 *v1;

    v1 = (struct class_1463ab800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_1463ab800;
    }
    return v1;
}

void sub_142f0dba0(uint64_t a1, struct class_1463ab800 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_1463ab800;
    }
    return;
}
