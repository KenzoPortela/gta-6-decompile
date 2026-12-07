#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141facef0.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_141facef0(struct class_1462f70a0 *a1, float a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_141facef0_33 *v3;
    uint32_t local_3c;

    v1 = (void *)a5;
    v2 = a3 - 1;
    if (v2 < 4) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = 0x3ecccccd;
            v3 = (struct s_141facef0_33 *)&g_146750ce8;
            break;
        case 1:
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = 0x3f4ccccd;
            v3 = (struct s_141facef0_33 *)&g_146750ce8;
            break;
        case 2:
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = 0x3f800000;
            v3 = (struct s_141facef0_33 *)&g_146750ce8;
            break;
        case 3:
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = 0x3f99999a;
            v3 = (struct s_141facef0_33 *)&g_146750ce8;
            break;
        default:
            __unreachable();
        }
    } else {
        v3 = (struct s_141facef0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v3 != NULL) {
            if (a2 > 0.0f) {
                if ((uint8_t)sub_14094e5d0(v3->f0x8_64) != 0) {
                    v4 = (void *)v3->f0x1610_64;
                    *(uint32_u *)a4 = 0;
                    *(uint32_u *)v1 = 0;
                    if (v4 != a1) goto L_b5;
                    *(uint32_u *)v1 = 0x40400000;
                    return (uint64_t)v3;
                }
            }
        }
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v1 = 0;
    L_b5:
        local_3c = 0;
        v3 = (struct s_141facef0_33 *)sub_140af11b0((void *)v3 + 8144, &local_3c);
        *(uint32_u *)v1 = *(uint32_u *)((uint8_t)(uint64_t)v3 != 0 ? (uint64_t)&local_3c : (uint64_t)a1 + 312);
    }
    return (uint64_t)v3;
}
