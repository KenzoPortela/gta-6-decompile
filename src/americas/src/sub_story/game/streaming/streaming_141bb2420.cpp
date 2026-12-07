#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/text/text_1458d0810.h"

int8_t class_1463b57f0::vf60()
{
    uint32_t v1, v3, v4, v5;
    struct s_141bb2420_32 *v2;
    void *v6, *v7;
    uint128_t v8;

    v1 = this->f0x2988_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v8);
                sub_1458d0810(((struct s_14151d2b0_0 *)(v7)), v8);
            }
        }
    }
    return 1;
}
