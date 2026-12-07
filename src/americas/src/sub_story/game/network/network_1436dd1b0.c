#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dd1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

int32_t sub_1436dd1b0(struct s_1436dd1b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10;
    uint64_t v3, v12;
    struct s_1436dd1b0_32 *v6;
    void *v11, *v13;

    v1 = a1->f0xf34_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(a1->f0xf38_64 + (v3 << 2));
        if (v5 == 0x1ffff) goto continue_b3;
        v6 = *(ptr_u *)&g_14a9b3f48;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) goto continue_b3;
        v9 = v6->f0x30_32;
        v10 = v8 & v9;
        if (v10 != v9) goto continue_b3;
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) goto continue_b3;
        v12 = v7 * v6->f0x8_32;
        v13 = v11 + v12;
        if (*(uint8_t *)(v13 + 576) != 0) goto continue_b3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 25))(v13, v12, v6, v10)   == 0) {
            return 0;
        }
        v4 = a1->f0xf34_32;
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v2;
}
