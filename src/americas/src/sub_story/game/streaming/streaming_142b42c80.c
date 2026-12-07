#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142b42c80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_142b42cc0(v1);
    }
    return v1;
}

void sub_142b42cb0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b42cc0(a2); return;
}

void *sub_142b42cc0(void *a1)
{
    *(uint64_u *)a1 = 0x73a0cae1cc053bd3;
    return a1;
}
