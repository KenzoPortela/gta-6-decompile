#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439dc50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"

void *sub_14439dc50(struct s_14439dc50_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v8;
    uint32_t v5;
    void *v6;
    struct s_14439dc50_32 *v9;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = v2 * 80;
        v4 = a1->f0x30_64 + v3;
        v5 = *(uint32_u *)(v4 + 68);
        if (v5 == 0) goto continue_b8;
        v6 = *(ptr_u *)(v4 + 72);
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v6 + v8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xd23fbf61)   != 0) break;
            v8 = v8 + 8;
            if (v7 == v8) goto continue_b8;
        }
        if (v9->f0x8_32 == a2) {
            return (void *)(v3 + a1->f0x30_64);
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return NULL;
}
