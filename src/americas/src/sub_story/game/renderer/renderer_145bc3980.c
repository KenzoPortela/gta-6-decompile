#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc77e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7920.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7ea0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

int8_t sub_145bc3980(struct s_145bc3980_0 *a1, struct s_141dc7920_2 *a2, struct s_141dc7920_2 *a3, struct s_145bc3980_3 *a4)
{
    uint64_t v1, v3;
    struct s_145bc3980_32 *v2;
    uint32_t v4;

    v1 = sub_145bc3aa0(a3, a4);
    if (a4->f0x4_32 == 0) {
        v2 = NULL;
        v3 = __clobbered_r9;
    } else {
        v2 = (struct s_145bc3980_32 *)sub_141dc7840(a1->f0x0_32, a1->f0x8_64, a4->f0x0_32, v1);
        v3 = v1;
    }
    if (v1 == 0 || v2 != NULL) {
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v2 = (struct s_145bc3980_32 *)sub_141dc7920(a1, a4->f0x0_32, a2, a3, 0, v1);
        v2->f0x128_8 = a4->f0x1e_8;
        v3 = __clobbered_r9;
    }
    v4 = v2->f0xd0_32;
    sub_141dc77e0(v2, a4->f0x8_32, a4->f0x18_32);
    sub_145bc3ac0(v2, (void *)a4 + 16, a2, v3);
    v2->f0xd4_32 = a4->f0x4_32;
    v2->f0xd8_32 = a4->f0xc_32;
    v2->f0x120_32 = a4->f0x14_32;
    v2->f0x129_8 = a4->f0x1c_8;
    if (v4 == a4->f0x8_32) {
        return 0;
    }
    sub_141dc7aa0(a2, a3, a4->f0x0_32, v2, v4, a4->f0x1e_8);
    return 1;
}

uint64_t sub_145bc3aa0(struct s_141dc7ea0_0 *a1, struct s_145bc3aa0_1 *a2)
{
    return sub_141dc7ea0(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x1c_8);
}

void sub_145bc3ac0(struct s_145bc3ac0_0 *a1, void *a2, struct s_145bc3ac0_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t v2, v3, v5;
    struct s_145bc3ac0_2 *v4;

    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0xb8_8 = 1;
    }
    if (((uint8_t)v1 & 2) != 0) {
        v2 = a3->f0x30_8;
        if (v2 != 3) {
            if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
                v3 = v1;
                goto L_b2;
            }
            v4 = (struct s_145bc3ac0_2 *)((void * (*)(FD_ANYARGS))sub_144fe4780)(a3, 28);
            if (v4 == NULL) {
                v3 = v1;
                a4 = __clobbered_r9;
                goto L_b2;
            }
        } else {
            v4 = a3;
        }
        sub_144fd5630((void *)a1 + 16, v4, 0, 1, 1);
        v3 = *(uint32_u *)a2;
        a4 = __clobbered_r9;
    } else {
        v3 = v1;
    }
L_b2:
    if ((v3 & 4) == 0) {
        return;
    }
    v5 = a3->f0x30_8;
    if (v5 == 2) {
        sub_14037d730((void *)a1 + 112, a3, 0); return;
    }
    if (v5 == 3) {
        sub_145bb3250((void *)a1 + 112, a3, 0, a4); return;
    }
    return;
}
