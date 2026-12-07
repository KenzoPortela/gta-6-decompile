#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443ec9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661dbf0 *sub_1443ec9d0(void)
{
    struct class_14661dbf0 *v1;

    v1 = (struct class_14661dbf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661dbf0;
    }
    return v1;
}

void sub_1443eca10(uint64_t a1, struct class_14661dbf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661dbf0;
    }
    return;
}
