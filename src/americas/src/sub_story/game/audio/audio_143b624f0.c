#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b624f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d140 *sub_143b624f0(void)
{
    struct class_14652d140 *v1;

    v1 = (struct class_14652d140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d140;
        v1->f0x8_16 = 0;
        v1->f0xa_8 = 0;
    }
    return v1;
}

void sub_143b62520(uint64_t a1, struct class_14652d140 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652d140;
        a2->f0x8_16 = 0;
        a2->f0xa_8 = 0;
    }
    return;
}
