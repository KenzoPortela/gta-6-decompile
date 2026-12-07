#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaa8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142aaa8a0(void)
{
    uint64_t v1, v5, v6, v8, v9, v10;
    uint32_t v2, v7, v12, v13, v14;
    uint16_t v3;
    void *v4;
    struct s_142aaa8a0_33 *v11;
    bool v15;

    sub_140004b40(&g_14aa27b40);
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14aa27b40);
        return v2;
    }
    v3 = *(uint16_u *)&g_14aa27b68;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14aa27b40);
        return v2;
    }
    v4 = *(ptr_u *)&g_14aa27b60;
    v5 = (uint64_t)v3 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 412);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
            v10 = v7;
        } else {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v9 = 0;
                v10 = v7;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v8 << 2));
                v13 = v11->f0x30_32;
                v14 = ((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13);
                v9 = v14 != 0 ? 0 : v11->f0x8_32 * (uint32_t)v8 + v11->f0x0_64;
                v10 = v14;
            }
        }
        v15 = v9 == v1;
        v2 = (v10 & 0xffffffffffffff00) | (uint8_t)v15;
        if (v15) {
            sub_144d9dab0(&g_14aa27b40);
            return v2;
        }
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_14aa27b40);
    return v2;
}
