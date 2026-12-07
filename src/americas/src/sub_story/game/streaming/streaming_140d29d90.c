#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d90.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"

int32_t sub_140d29d90(struct s_140d29da0_0 *a1, uint32_t a2)
{
    return sub_140d29da0(a1, a2);
}

int32_t sub_140d29da0(struct s_140d29da0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 7;
    } else {
        v1 = sub_1406b28f0(a2);
    }
    a1->f0x5dd_8 = v1;
    return v1;
}
