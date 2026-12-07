#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"

void sub_1432ed8a0(uint32_t a1, void *a2, void *a3)
{
    if (a1 != 1) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 16) + 16), a3); return;
}
