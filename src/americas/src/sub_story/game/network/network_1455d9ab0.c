#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"

int32_t sub_1455d9ab0(void)
{
    struct s_1455d9ab0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;
    struct s_1455d9ab0_35 *v7;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x78_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x70_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v6 = v6 + ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v3 + v5) + 32) + 622) >> 1) & 1);
            v5 = v5 + 8;
            if (v4 == v5) {
                v7 = *(ptr_u *)&g_14a95dee0;
                return (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + v1->f0x7a_16) + (v7->f0x20bbc_16 + (v6 + v7->f0x140_32 - v7->f0x136_16));
            }
        }
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_14a95dee0;
    return (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + v1->f0x7a_16) + (v7->f0x20bbc_16 + (v6 + v7->f0x140_32 - v7->f0x136_16));
}
