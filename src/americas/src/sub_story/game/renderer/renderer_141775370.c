#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141775370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void sub_141775370(struct class_1463b0070 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141775370_32 *v3;

    v1 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_1499a9fe0;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x630_32 = v2;
    sub_1417753e0((void *)a1 + 1552); return;
}
