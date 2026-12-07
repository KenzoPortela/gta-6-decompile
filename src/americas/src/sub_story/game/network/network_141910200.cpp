#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/network/network_141912d70.h"

void sub_141910200(uint64_t a1, struct s_141910210_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141910210(a2); return;
}

struct s_141910210_0 *sub_141910210(struct s_141910210_0 *a1)
{
    a1->f0x0_32 = 0;
    ((struct class_146323190 *)((struct class_146323190 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x60_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    return a1;
}
