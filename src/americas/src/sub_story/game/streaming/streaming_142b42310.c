#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42310.h"
#include "americas/src/sub_story/game/renderer/renderer_141756110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b42350_0 *sub_142b42310(void)
{
    struct s_142b42350_0 *v1;

    v1 = (struct s_142b42350_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_142b42350(v1);
    }
    return v1;
}

void sub_142b42340(uint64_t a1, struct s_142b42350_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b42350(a2); return;
}

struct s_142b42350_0 *sub_142b42350(struct s_142b42350_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return a1;
}
