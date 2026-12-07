#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1420b5770(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xff7fffffff7fffff;
        *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v1 + 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 24) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 32) = 0xc3340000c3340000;
        *(uint64_u *)(v1 + 40) = 0xc3340000c3340000;
        *(uint64_u *)(v1 + 48) = 0x4334000043340000;
        *(uint64_u *)(v1 + 56) = 0x4334000043340000;
        *(uint64_u *)(v1 + 64) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(v1 + 72) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(v1 + 80) = 0x447a0000447a0000;
        *(uint64_u *)(v1 + 88) = 0x447a0000447a0000;
    }
    return v1;
}
