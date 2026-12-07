#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14142e480_0 *sub_14142e450(void)
{
    struct s_14142e480_0 *v1;

    v1 = (struct s_14142e480_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        sub_14142e480(v1);
    }
    return v1;
}

struct s_14142e480_0 *sub_14142e480(struct s_14142e480_0 *a1)
{
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0x3e8000003e800000;
    a1->f0x60_8 = 255;
    a1->f0x64_64 = 0;
    a1->f0x6c_32 = 0;
    return a1;
}
