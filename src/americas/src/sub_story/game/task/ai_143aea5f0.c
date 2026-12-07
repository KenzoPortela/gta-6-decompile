#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea5f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14118dd90.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

void sub_143aea5f0(struct s_143aea5f0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1435b8810_0 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        return;
    }
    sub_1435b8810(v2, v1, (void *)a1 + 48, a2);
    sub_14098c480(v1); return;
}

void sub_143aea630(struct s_143aea630_0 *a1, struct s_143aea630_1 *a2, uint8_t a3, struct s_1427a7840_1 *a4)
{
    void *v1;

    if ((a2->f0x3e8_8 & 0xf) == 1) {
        a1->f0x20_32 = a2->f0x3e4_32;
    }
    v1 = (void *)a1 + 48;
    sub_14118df40(v1, a1->f0x8_64 & 0xfffffffffffffff0, a2, a3);
    sub_1427a7840(v1, a4);
    sub_143aea5f0(a1, 1); return;
}
