#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aca9b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aca9b0(struct s_142aca9b0_0 *a1)
{
    struct s_142aca9b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142aca9b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_142aca6a0((void *)v1 + 40);
        v2 = v1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_142acaa00(struct s_142acaa00_0 *a1, struct s_142acaa00_1 *a2)
{
    struct s_142aca9b0_0 *v1;

    if (a2->f0x90_32 == 588) {
        v1 = (struct s_142aca9b0_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_142aca9b0(v1); return;
        }
    }
    return;
}
