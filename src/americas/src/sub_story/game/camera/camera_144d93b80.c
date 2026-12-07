#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b450 *sub_144d93b80(void)
{
    struct class_14674b450 *v1;

    v1 = (struct class_14674b450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(688, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14674b450;
        sub_1414927b0((void *)v1 + 16);
    }
    return v1;
}

void sub_144d93bc0(uint64_t a1, struct class_14674b450 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = (void *)&g_14674b450;
    v1 = (void *)a2 + 16;
    sub_1414927b0(v1); return;
}
