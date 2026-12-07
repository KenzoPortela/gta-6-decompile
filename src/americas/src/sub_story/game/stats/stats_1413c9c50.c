#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1413c9c50(struct s_1413c9c50_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v6;
    struct s_1413c9c50_32 *v3;
    void *v7;

    sub_140004b40(&g_147bc1488);
    v1 = a1->f0x8_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        sub_144d9dab0(&g_147bc1488);
        return v2;
    }
    v3 = *(ptr_u *)&g_149eddc80;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                v2 = (uint32_t)sub_1413c9cd0(v7 + v4 * v3->f0x8_32);
            }
        }
    }
    sub_144d9dab0(&g_147bc1488);
    return v2;
}

int32_t sub_1413c9cd0(struct s_1413c9cd0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v6;
    uint32_t v2, v3, v5;
    uint64_t v4;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(a1->f0x8_64 + (v4 << 3));
        if (v6 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 0) {
            v3 = 0;
            break;
        }
        v5 = a1->f0x4_32;
    continue_b5:
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_144d9dab0(v1);
    return v3;
}
