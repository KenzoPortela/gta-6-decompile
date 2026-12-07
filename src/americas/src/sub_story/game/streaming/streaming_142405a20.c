#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142405a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdcf0.h"

uint64_t sub_142405a20(struct class_1461dd150 *a1, struct s_142405a20_1 *a2)
{
    uint64_t v1, v3, v4, v9;
    struct s_142405a20_32 *v2;
    uint32_t v5, v6, v8;
    uint16_t v7;
    void *v10, *v11;

    v1 = VCALL(a2, 0)(a2);
    v2 = (struct s_142405a20_32 *)sub_1456bdcf0(0);
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    if ((uint32_t)v1 > 49) {
        v3 = 2;
        v2 = (struct s_142405a20_32 *)sub_1456bdcf0(v3);
    } else if ((uint32_t)v1 > 24) {
        v4 = 1;
        v2 = (struct s_142405a20_32 *)sub_1456bdcf0(v4);
    }
    if (v2 != NULL) {
        v5 = a2->f0xc_32;
        v6 = v2->f0x4_32;
        v7 = a1->f0x30_16;
        v8 = v2->f0x8_32 * 1000 + *(uint32_u *)&g_149f13f40;
        if (v7 != a1->f0x32_16) {
            v9 = v7;
        } else {
            sub_14041ba60((void *)a1 + 40, (uint64_t)v7 + 16, v7);
            v9 = a1->f0x30_16;
        }
        v10 = (void *)a1->f0x28_64;
        v2 = (struct s_142405a20_32 *)(uint64_t)((uint32_t)(uint16_t)v9 << 4);
        a1->f0x30_16 = v9 + 1;
        v11 = v10 + (uint64_t)v2;
        *(uint32_u *)v11 = v5;
        *(uint32_u *)(v11 + 4) = v6;
        *(uint32_u *)(v11 + 8) = v8;
        *(uint8_t *)(v11 + 12) = 1;
    }
    return (uint64_t)v2;
}
