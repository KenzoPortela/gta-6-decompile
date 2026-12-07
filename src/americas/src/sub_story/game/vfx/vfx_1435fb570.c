#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fb570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_146472a40__vf3(uint64_t a1, struct s_1435fb570_1 *a2, uint8_t a3, struct s_1435fb570_3 *a4)
{
    uint32_t v1, v2, v5, v6, v10;
    uint64_t v3;
    struct s_1435fb570_32 *v4;
    void *v7;
    struct s_1435fb570_33 *v8;
    struct s_1435fb570_34 *v9;

    if ((a3 & 0x10) == 0) {
        return 0;
    }
    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    if (v1 == 0x1ffff) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = v2;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = v2;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (((v7 == NULL) | (v2 != 0)) != 0) {
                v3 = v2;
            } else {
                v8 = (struct s_1435fb570_33 *)sub_144f3aef0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                if (v8 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (uint32_t)sub_141ad1580(v8->f0xa50_64);
                }
            }
        }
    }
    v9 = (struct s_1435fb570_34 *)sub_14041b610(*(uint64_u *)&g_14a9e8908, v3);
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        return (v10 == a2->f0x20_32) & (v10 != 0);
    }
    return 0;
}
