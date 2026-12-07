#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fea70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"

void sub_1453fea70(struct s_1453fea70_0 *a1)
{
    void *v1, *v2, *v10;
    int32_t v3;
    struct s_1453fea70_32 *v4;
    struct s_1453fea70_33 *v5;
    uint32_t v6, v7, v8, v9, v11;
    uint8_t local_48[13];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    v2 = v1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4->f0x4_32 != 0) {
            v5 = *(ptr_u *)(v4->f0x10_64 + ((uint64_t)v4->f0x8_32 << 3));
            *(uint8_t *)&local_48[12] = *(uint8_t *)&local_48[12] & 0xfe;
            *(uint64_u *)local_48 = v4->f0x18_64;
            *(uint32_u *)&local_48[8] = 1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, local_48)   == 0) {
                if (*(uint32_u *)&g_14abbef40 - v5->f0x88_32 < 301) {
                    return;
                }
            }
            sub_1453feba0(v5);
            v6 = v4->f0x8_32;
            v7 = v4->f0x0_32;
            if (v6 + 1 < v7) {
                v8 = 0;
            } else {
                v8 = v7;
            }
            v3 = v3 + 1;
            v4->f0x8_32 = v6 + (uint64_t)-v8 + 1;
            v4->f0x4_32 = v4->f0x4_32 - 1;
            if (v4->f0x4_32 != 0) {
                v9 = a1->f0x4_32;
                v2 = v2 + 8;
                goto L_b9;
            }
        }
        v4->f0x20_32 = 0;
        v10 = v2 + 8;
        *(uint8_t *)&g_14763a938 = *(uint8_t *)&g_14763a938 - 1;
        memmove(v2, v10, v1 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v10);
        v11 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v11;
        v9 = v11;
    L_b9:
        v2 = (uint64_t)v2 == (uint64_t)v1 + ((uint64_t)v9 << 3) ? v1 : v2;
        if (*(uint8_t *)&g_14763a938 == 0) {
            return;
        }
    } while (v3 < 30);
    return;
}

uint64_t sub_1453feba0(struct s_1453feba0_0 *a1)
{
    a1->f0x88_64 = 0xffffffff00000000;
    return 0xffffffff00000000;
}
