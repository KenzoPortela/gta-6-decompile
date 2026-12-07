#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a560 *sub_1437a1d80(void)
{
    struct class_14650a560 *v1;

    v1 = (struct class_14650a560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650a560;
        sub_141c1a180((void *)v1 + 12);
    }
    return v1;
}

void sub_1437a1dc0(uint64_t a1, struct class_14650a560 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14650a560;
    v1 = (void *)a2 + 12;
    sub_141c1a180(v1); return;
}
