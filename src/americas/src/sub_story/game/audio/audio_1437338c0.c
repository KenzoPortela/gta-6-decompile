#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437338c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ee900 *sub_1437338c0(void)
{
    struct class_1464ee900 *v1;

    v1 = (struct class_1464ee900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ee900;
    }
    return v1;
}

void sub_1437338f0(uint64_t a1, struct class_1464ee900 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464ee900;
    }
    return;
}
