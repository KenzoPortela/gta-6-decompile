#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t sub_141ac2b40(uint64_t a1, struct s_141ac2b40_1 *a2, struct s_141ac2b40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141ac2b40_35 *v1;
    struct s_141ac2b40_32 *v2;
    void *v3, *v4;
    struct s_141ac2b40_33 *v5;
    uint32_t v6;

    v1 = (struct s_141ac2b40_35 *)a6;
    v2 = (struct s_141ac2b40_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1) {
        v3 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v3 + 152;
        v2 = v3 + 128;
    } else {
        v4 = (void *)v2 + 24;
    }
    v5 = (struct s_141ac2b40_33 *)a3->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_141ac2bc0(v5->f0x88_64, v2->f0x0_64);
        a2 = (struct s_141ac2b40_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v4;
}

uint64_t sub_141ac2bc0(struct s_141ac2bc0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if ((uint32_t)strcmp(a2, "normal") != 0) {
        if ((uint32_t)strcmp(a2, "advanced") == 0) {
            v1 = a1->f0xe0_64 + 334;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
        }
    } else {
        v2 = a1->f0xe0_64 + 334;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    }
    return sub_140eb5080(a1);
}
