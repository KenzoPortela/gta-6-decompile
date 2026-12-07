#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad55f0.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ad5630_0 *sub_142ad55f0(void)
{
    struct s_142ad5630_0 *v1;

    v1 = (struct s_142ad5630_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_142ad5630(v1);
    }
    return v1;
}

void sub_142ad5620(uint64_t a1, struct s_142ad5630_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ad5630(a2); return;
}

struct s_142ad5630_0 *sub_142ad5630(struct s_142ad5630_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return a1;
}
