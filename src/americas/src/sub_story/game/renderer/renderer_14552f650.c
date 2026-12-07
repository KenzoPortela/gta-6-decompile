#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

void sub_14552f650(struct s_14552f650_0 *a1, struct s_14552f650_1 *a2)
{
    int16_t v1, v4;
    void *v2, *v5;
    struct s_14552f650_32 *v3;
    struct s_14552f650_33 *v6;
    uint16_t v7;
    struct s_14552f650_34 *v8;
    uint64_t v9;
    struct s_14552f650_35 *v10;

    if (a2->f0x132_16 == 0xffff && a2->f0x134_16 == 0xffff && a2->f0x136_16 == 0xffff) {
        return;
    }
    sub_1400fd6e0(&g_149fe5f10);
    v1 = a2->f0x132_16;
    for (;;) {
        if (v1 == -1) break;
        v2 = (void *)a1->f0x10_64;
        v3 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v1 << 4));
        v1 = v3->f0x28_16;
        if (v3->f0x16_8 != 0) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3, a2, v2)   != 0) {
            sub_140133910(a1, v3);
        }
    }
    v4 = a2->f0x134_16;
    for (;;) {
        if (v4 == -1) break;
        v5 = (void *)a1->f0x10_64;
        v6 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 4));
        v4 = v6->f0x2a_16;
        if (v6->f0x16_8 != 0 || v6->f0x18_32 == v6->f0x20_32) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, a2, v5)   != 0) {
            sub_140133910(a1, v6);
        }
    }
    v7 = a2->f0x136_16;
    for (;;) {
        if (v7 == 0xffff) break;
        v8 = (struct s_14552f650_34 *)sub_145033d30();
        v9 = v8->f0x8_64 + v7 * v8->f0x14_32;
        v10 = *(ptr_u *)(v9 + 48);
        v7 = *(uint16_u *)(v9 + 72);
        if (v10->f0x16_8 != 0) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 10))(v10, a2)   != 0) {
            sub_140133910(a1, v10);
        }
    }
    sub_140522430(&g_149fe5f10); return;
}
