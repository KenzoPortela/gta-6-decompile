#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/script/script_140651d00.h"
#include "americas/src/sub_story/game/physics/StreamVertex.h"

void sub_141c88f90(void)
{
    uint64_t v1;

    sub_145978780();
    *(ptr_u *)&g_1498d5718 = (void *)&g_1461cfc30;
    v1 = 0;
    do {
        *(v256_u *)(g_1498d57c8 + (v1 << 2)) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
        v1 = v1 + 8;
    } while (v1 != 2048);
    *(uint32_u *)&g_1498d77c8 = 0;
    return;
}
