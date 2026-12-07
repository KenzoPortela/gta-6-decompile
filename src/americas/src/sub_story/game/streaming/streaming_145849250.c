#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145849280_0 *sub_145849250(void)
{
    struct s_145849280_0 *v1;

    v1 = (struct s_145849280_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_145849280(v1);
    }
    return v1;
}

struct s_145849280_0 *sub_145849280(struct s_145849280_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 1;
    a1->f0xd_32 = 0;
    a1->f0x11_16 = 0;
    return a1;
}
