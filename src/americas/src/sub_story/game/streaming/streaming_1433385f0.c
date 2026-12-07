#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143338630_0 *sub_1433385f0(void)
{
    struct s_143338630_0 *v1;

    v1 = (struct s_143338630_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_143338630(v1);
    }
    return v1;
}

void sub_143338620(uint64_t a1, struct s_143338630_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143338630(a2); return;
}

struct s_143338630_0 *sub_143338630(struct s_143338630_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xffff;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}
