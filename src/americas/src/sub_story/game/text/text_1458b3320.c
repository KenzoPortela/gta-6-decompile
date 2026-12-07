#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b3320.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87fa0.h"
#include "americas/src/sub_story/game/animation/animation_141bcb3e0.h"

uint64_t sub_1458b3320(void)
{
    int32_t v1, v3;
    struct class_1461fe0d0 *v2;

    v1 = (uint32_t)sub_140682040(&g_14ab468c0, 0xfe348d29);
    if (v1 < 0) {
        v2 = NULL;
    } else if (*(int32_u *)&g_14ab47eb0 > 31) {
        v2 = NULL;
    } else {
        v2 = (struct class_1461fe0d0 *)sub_141bcb3e0();
        v2->vt = (void *)&g_1461fe0d0;
        v2->f0x28_64 = 0;
        v2->f0xc_64 = 0x3f8000003f800000;
        v2->f0x8_32 = v1;
        *(uint64_u *)((void *)v2 + 20) = 0;
        *(uint64_u *)((void *)v2 + 28) = 0xfffffffffffffd66;
        v2->f0x24_8 = (v2->f0x24_8 & 0xfa) | 4;
        v3 = *(uint32_u *)&g_14ab47eb0;
        *(uint32_u *)&g_14ab47eb0 = v3 + 1;
        *(ptr_u *)(g_14ab47db0 + ((int64_t)v3 << 3)) = v2;
    }
    return (uint64_t)v2;
}
