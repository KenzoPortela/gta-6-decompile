#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321810.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/physics/physics_140056ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/audio/audio_1402951a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_145321810(struct s_145321810_0 *a1, struct s_145321810_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    struct s_145321810_32 *v5, *v7;
    void *v6, *v8;

    v1 = a1->f0x20_32 >> 2;
    v2 = a1->f0x1c_32 >> 2;
    v3 = a1->f0x18_32 >> 2;
    v4 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (v4 == (uint64_t)sub_1402951a0) {
        v5 = (struct s_145321810_32 *)a2->f0x8_64;
        v5->f0x121a4_8 = 1;
        sub_14013e340(v5, v3, v2, v1);
        if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144f25d00(v5) == 0) {
            return;
        }
        v6 = (void *)v5->f0x12198_64;
        while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
            sub_140037a50(v6, 0, 1);
        }
        sub_1456a4940(v5, __noarg, __noarg); return;
    }
    if (v4 != (uint64_t)sub_140056ba0) {
        ((fn_t)v4)(a2, v3, v2, v1); return;
    }
    v7 = (struct s_145321810_32 *)a2->f0x8_64;
    v7->f0x121a4_8 = 1;
    sub_140056a20(v7, v3, v2, v1);
    if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v7) == 0) {
        return;
    }
    v8 = (void *)v7->f0x12198_64;
    while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
        sub_140037a50(v8, 0, 1);
    }
    sub_140056cb0(v7, __noarg, __noarg); return;
}
