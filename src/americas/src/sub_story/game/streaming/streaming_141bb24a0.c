#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb24a0.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bb24a0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_141bb24a0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_1498f7860;
    v2 = *(uint32_u *)&g_1498f7868;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_1498f7868 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)&g_1498f7858;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_141bb24a0_32 *)v7->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = *(ptr_u *)&g_1498f7858;
    continue_b5:
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    *(uint32_u *)&g_1498f7868 = 0;
    return;
}
