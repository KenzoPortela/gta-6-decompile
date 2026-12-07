#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455aaa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"

void sub_1455aaa90(struct s_1455aaa90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;

    v1 = a1->f0x1c_32;
    if (v1 == -1) {
        __trap("bp");
    }
    v2 = a2 % a1->f0x18_32;
    v3 = a1->f0x0_64 + ((uint64_t)v1 << 4);
    v4 = (void *)(v3 + 12);
    v5 = *(uint32_u *)v4;
    *(uint64_u *)v3 = a2;
    *(uint32_u *)(v3 + 8) = a3;
    v6 = a1->f0x10_64 + (v2 << 2);
    *(uint32_u *)v4 = *(uint32_u *)v6;
    *(uint32_u *)v6 = a1->f0x1c_32;
    a1->f0x1c_32 = v5;
    a1->f0x20_32 = a1->f0x20_32 + 1;
    return;
}
