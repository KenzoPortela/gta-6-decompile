#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142405ad0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdcf0.h"

uint64_t sub_142405ad0(struct class_1461dd150 *a1)
{
    struct s_142405ad0_32 *v1;
    uint32_t v2, v4;
    uint16_t v3;
    uint64_t v5;
    void *v6, *v7;

    v1 = (struct s_142405ad0_32 *)sub_1456bdcf0(0);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        v3 = a1->f0x30_16;
        v4 = v1->f0x8_32 * 1000 + *(uint32_u *)&g_149f13f40;
        if (v3 != a1->f0x32_16) {
            v5 = v3;
        } else {
            sub_14041ba60((void *)a1 + 40, (uint64_t)v3 + 16, v3);
            v5 = a1->f0x30_16;
        }
        v6 = (void *)a1->f0x28_64;
        v1 = (struct s_142405ad0_32 *)(uint64_t)((uint32_t)(uint16_t)v5 << 4);
        a1->f0x30_16 = v5 + 1;
        v7 = v6 + (uint64_t)v1;
        *(uint32_u *)v7 = 0;
        *(uint32_u *)(v7 + 4) = v2;
        *(uint32_u *)(v7 + 8) = v4;
        *(uint8_t *)(v7 + 12) = 1;
    }
    return (uint64_t)v1;
}
