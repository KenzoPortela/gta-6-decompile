#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6070.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"

void sub_1454d6070(struct s_1454d6070_0 *a1)
{
    void *v1, *v10, *v13, *v16;
    uint32_t v2, v6, v7, v8, v9, v11, v12, v15, v18, v22, v23;
    uint64_t v3, v4, v5, v14, v17, v19;
    uint16_t v20, v21;

    v1 = *(ptr_u *)&g_14ab4e830;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e840 + 31;
    if (v2 < 32) {
        return;
    }
    v3 = v2 >> 5;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v1 + v5));
        if (v6 >= 32) goto continue_b4;
        v7 = v6;
        v8 = 0xffffffff;
        for (;;) {
            v9 = rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            v10 = v1 + v5;
            v11 = *(uint32_u *)v10;
            v12 = v7 & 0x1f;
            *(uint32_u *)v10 = v11 & ~shl32(1, v12);
            if (lshr32(v11, v12) & 1) {
                v13 = *(ptr_u *)&g_14ab4e820;
                v14 = a1->f0x8_64;
                v15 = (uint32_t)v4 << 5;
                v16 = v13 + (uint64_t)(v7 | v15) * 288;
                if (v14 != 0) {
                    v17 = a1->f0x0_64;
                    if (v17 == 0) {
                        ((fn_t)v14)(v16, v15);
                    } else {
                        ((fn_t)v14)(v17, v16);
                    }
                }
                v18 = ((int64_t)((uint64_t)v16 - *(uint64_u *)&g_14ab4e820) >> 5) * -8198552921648689607;
                v19 = *(uint64_u *)&g_14ab4e838 + ((*(uint32_u *)&g_14ab4e840 <= v18 ? 0xffffffff : (uint64_t)v18) << 1);
                v20 = *(uint16_u *)v19;
                if (v20 == 0xffff) {
                    v21 = 1;
                } else {
                    v21 = v20 + 1;
                }
                *(uint16_u *)v19 = v21;
                if (v13 != NULL) {
                    sub_140f16580(&g_14ab4e810, v16, v16, 1);
                }
            }
            v1 = *(ptr_u *)&g_14ab4e830;
            v22 = v8 & v9;
            v23 = ctz32(*(uint32_u *)(v1 + v5) & v22);
            if (v23 > 31) break;
            v7 = v23;
            v8 = v22;
        }
    continue_b4:
        v4 = v4 + 1;
    } while (v4 != v3);
    return;
}
