#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12d00.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_140e12d00(struct s_140e12d00_0 *a1, struct s_140e12d00_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    a1->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = a2->f0x24_32;
        if (a1->f0x8_32 < v1) {
            v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            v3 = a1->f0xc_32;
            if (v3 != 0) {
                memcpy(v2, a1->f0x10_64, (uint64_t)v3 << 2);
            }
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x10_64 = (uint64_t)v2;
            a1->f0x8_32 = v1;
        }
    }
    a1->f0x0_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    return sub_140e12d90();
}

int8_t sub_140e12d90(void)
{
    return sub_140e12db0(&g_14759fc20, 0xdac99cd5, 1.1f);
}
