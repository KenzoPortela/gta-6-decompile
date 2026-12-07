#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23a40.h"
#include "americas/src/sub_story/game/audio/audio_142a23aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631ca90 *sub_142a23a40(void)
{
    struct class_14631ca90 *v1;

    v1 = (struct class_14631ca90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca90;
        sub_142a23aa0((void *)v1 + 16);
    }
    return v1;
}

void sub_142a23a80(uint64_t a1, struct class_14631ca90 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14631ca90;
    v1 = (void *)a2 + 16;
    sub_142a23aa0(v1); return;
}
