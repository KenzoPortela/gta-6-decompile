#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/renderer/renderer_14338c180.h"
#include "americas/src/sub_story/game/camera/camera_14338c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24d80.h"

int8_t sub_140b792a0(void)
{
    sub_140b792b0();
    return 1;
}

void sub_140b792b0(void)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v6, v9;
    struct s_140b792b0_32 *v4;
    struct s_140b792b0_33 *v5;
    struct s_1400b2470_0 *v7;
    uint16_t v8, v10;
    uint32_t v11, v12;
    void *v13;

    v1 = *(uint32_u *)&g_149833b6c - 1;
    if (v1 < 0) {
        sub_14338c7e0(); return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(*(uint64_u *)&g_149833b70 + v3 - 8);
        if (v4->f0x1b4_32 != 1) goto continue_b9;
        if (v4->f0x1b8_32 == 2) {
            sub_145c24d80(v4->f0x0_32, v4->f0x190_64);
        } else {
            sub_14338c1b0(v4);
        }
        v5 = (struct s_140b792b0_33 *)v4->f0x190_64;
        v6 = v5->f0x18_64 + 140;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffd;
        sub_140f163e0(v4);
        v7 = (struct s_1400b2470_0 *)sub_144fab510();
        v8 = v5->f0x38_16;
        if (v8 < 8964) {
            v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
            v10 = atomic_add16(v9, 0xffff);
            if (v10 == 1) {
                sub_1400b2470(v7, v8);
            }
        }
        v5->f0x38_16 = 0xffff;
        sub_140f16580(&g_149833b30, v5, v5, 1);
        v11 = *(uint32_u *)&g_149833b6c;
        if ((uint32_t)v2 == v11) {
            v12 = v2;
        } else {
            v13 = *(ptr_u *)&g_149833b70;
            *(uint64_u *)(v13 + v3 - 8) = *(uint64_u *)(v13 + ((uint64_t)(v11 - 1) << 3));
            v12 = *(uint32_u *)&g_149833b6c;
        }
        *(uint32_u *)&g_149833b6c = v12 - 1;
    continue_b9:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    sub_14338c7e0(); return;
}
