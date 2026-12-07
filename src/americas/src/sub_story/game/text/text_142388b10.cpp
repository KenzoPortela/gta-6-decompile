#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142388b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/text/text_142388ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"

int8_t class_1461cc420__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142388be0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387350(v1);
    }
    return 1;
}

void *class_1461cc420__vf1(uint64_t a1, void *a2)
{
    sub_142388be0(a2);
    return a2;
}

void *sub_142388b60(uint64_t a1, void *a2)
{
    sub_142388bd0(a2);
    return a2;
}

uint64_t class_1461cc420::vf6()
{
    struct s_142388b80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142388b80_32 *)sub_141b36c20(this->f0x10_32);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1451ccc70(v1->f0x144_32) - 2;
        if (v2 > 5 || !(((uint32_t)47 >> (v2 & 0x1f)) & 1)) {
            v1 = (struct s_142388b80_32 *)(uint64_t)v2;
        } else {
            v3 = *(uint32_u *)(g_1461ce234 + ((uint64_t)v2 << 2));
            this->f0x14_32 = v3;
            v1 = (struct s_142388b80_32 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_142388bd0(void *a1)
{
    sub_142387380(a1); return;
}

void sub_142388be0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687af88;
    return;
}
