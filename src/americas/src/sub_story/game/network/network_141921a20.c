#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921a20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

uint64_t sub_141921a20(uint64_t a1, uint32_t a2)
{
    struct s_141921a20_32 *v1;

    v1 = (struct s_141921a20_32 *)sub_1455315b0(a1, (uint32_t)(int8_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141921a60(v1->f0x4_32, v1->f0x8_64, a2);
}

void *sub_141921a60(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 != 0) {
        v1 = a2 + ((uint64_t)a1 << 3);
        do {
            if ((*(uint32_u *)(*(uint64_u *)a2 + 32) ^ a3) < 256) {
                return a2;
            }
            a2 = a2 + 8;
        } while ((uint64_t)a2 < (uint64_t)v1);
    }
    a2 = NULL;
    return a2;
}
