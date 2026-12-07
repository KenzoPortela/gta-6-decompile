#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142405b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdcf0.h"

uint64_t sub_142405b50(struct class_1461dd150 *a1, struct s_142405b50_1 *a2)
{
    struct s_142405b50_32 *v1;
    uint32_t v2, v3, v5;
    uint16_t v4;
    uint64_t v6;
    void *v7, *v8;

    v1 = (struct s_142405b50_32 *)VCALL(a2, 1)(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142405b50_32 *)sub_1456bdcf0(1);
    if (v1 != NULL) {
        v2 = a2->f0xc_32;
        v3 = v1->f0x4_32;
        v4 = a1->f0x30_16;
        v5 = v1->f0x8_32 * 1000 + *(uint32_u *)&g_149f13f40;
        if (v4 != a1->f0x32_16) {
            v6 = v4;
        } else {
            sub_14041ba60((void *)a1 + 40, (uint64_t)v4 + 16, v4);
            v6 = a1->f0x30_16;
        }
        v7 = (void *)a1->f0x28_64;
        v1 = (struct s_142405b50_32 *)(uint64_t)((uint32_t)(uint16_t)v6 << 4);
        a1->f0x30_16 = v6 + 1;
        v8 = v7 + (uint64_t)v1;
        *(uint32_u *)v8 = v2;
        *(uint32_u *)(v8 + 4) = v3;
        *(uint32_u *)(v8 + 8) = v5;
        *(uint8_t *)(v8 + 12) = 1;
    }
    return (uint64_t)v1;
}
