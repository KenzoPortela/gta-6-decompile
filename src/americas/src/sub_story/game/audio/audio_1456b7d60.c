#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456b7d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1456b7d60(struct s_1456b7d60_0 *a1)
{
    uint32_t v1, v3, v4, v11;
    struct s_1456b7d60_32 *v2;
    void *v5;
    struct s_1456b7d60_33 *v6;
    struct s_1456b7d60_34 *v7;
    struct s_1456b7d60_35 *v8;
    struct s_1456b7d60_36 *v9;
    int64_t v10;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1456b7d60_33 *)sub_1450e1520(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL || v6->f0xa8_32 == -1) {
        return;
    }
    v7 = (struct s_1456b7d60_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1456b7d60_35 *)sub_1403c7fd0(v7->f0x18_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1456b7d60_36 *)sub_145050850(v8->f0x754_32, v8->f0x758_64, 0x2efdde96);
    if (__builtin_expect(!!(v9 == NULL || v9->f0x70_32 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v8->f0x11cb_8 & 2) == 0), 0)) {
        v10 = 0;
    } else {
        v11 = v8->f0x338_32;
        v10 = *(uint32_u *)((v11 < v8->f0x330_16 ? (uint64_t)v11 * 20 + v8->f0x328_64 : 0) + 12);
    }
    sub_1411d3b70(v9, v10); return;
}
