#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e850.h"
#include "americas/src/sub_story/game/control/control_141037380.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"

void sub_14544c5f0(void)
{
    uint32_t v1, v9;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_14544c5f0_33 *v5;

    *(uint64_u *)&g_148009fd8 = 0;
    *(uint32_u *)&g_148009fe0 = 0;
    sub_140a0e7e0();
    if (*(uint8_t *)(*(uint64_u *)&g_1499aad40 + 1785) != 0) {
        sub_140a0e850(); return;
    }
    v1 = *(uint32_u *)&g_14800a1d4;
    if (v1 == 0) {
        sub_140a0e7c0();
        sub_140a0e850(); return;
    }
    v2 = *(ptr_u *)&g_14800a1d8;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    v5 = *(ptr_u *)&g_14abb6918;
    do {
        v6 = v2 + v4;
        v7 = *(uint64_u *)v6;
        v8 = v5->f0x0_64;
        if (v8 <= v7) {
            v9 = v5->f0x8_32;
            if (v5->f0xc_32 * v9 + v8 > v7) {
                if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)((uint32_t)((v7 - v8) / v9) & 0x1ffff) << 2)) & v5->f0x30_32) == 0) goto continue_b6;
            }
        }
        *(uint64_u *)v6 = 0;
        v5 = *(ptr_u *)&g_14abb6918;
    continue_b6:
        v4 = v4 + 24;
    } while (v3 != v4);
    sub_140a0e7c0();
    sub_140a0e850(); return;
}
