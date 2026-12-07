#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de7d0.h"
#include "americas/src/sub_story/game/audio/audio_1410e92c0.h"

void sub_1406de7d0(struct s_1406de7d0_0 *a1, struct s_1406de810_0 *a2, uint32_t a3)
{
    struct s_1410e92c0_0 *v1;

    v1 = (struct s_1410e92c0_0 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    sub_1410e92c0(v1, a2, a3);
    sub_1406de810(a2, (void *)a1 + 32); return;
}

void sub_1406de810(struct s_1406de810_0 *a1, void *a2)
{
    a1->f0x698_64 = (uint64_t)a2;
    return;
}
