#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427f0ec0(void)
{
    struct s_1427f0ec0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1 == NULL) {
        *(uint64_u *)&g_14aad4500 = 0;
        return;
    }
    if (v1->f0x1b2_16 != 0) {
        v2 = v1->f0x1a8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    *(uint64_u *)&g_14aad4500 = 0;
    return;
}
