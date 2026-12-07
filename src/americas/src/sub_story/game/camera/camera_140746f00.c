#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140746f00.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

uint128_t sub_140746f00(struct s_140746f00_0 *a1, struct s_140746f00_0 *a2)
{
    uint64_t v1;

    if (a1->f0x5e_8 != 1 || a2->f0x5e_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_144e3f250(a1->f0x58_32, a2->f0x58_32) != 0) {
        v1 = (uint64_t)a2;
        a2 = a1;
        a1 = (struct s_140746f00_0 *)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140746f50)(a1, a2);
}

void sub_140746f50(struct s_140746f50_0 *a1, struct s_140746f50_1 *a2)
{
    uint8_t v1, v6, v7, v8;
    uint32_t v2, v3, v4;
    bool v5;

    v1 = a1->f0x31_8;
    if (v1 == 1 && a1->f0x18_32 != 0) {
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a2->f0x8_32;
    if ((v2 | v3) == 0 || v2 != v3) {
        v4 = a2->f0x10_32;
        v5 = v4 != 0;
        if (!v5 || a2->f0x0_32 != a1->f0x0_32 || a2->f0x4_32 != a1->f0x4_32 || a1->f0x10_32 != v4) {
            v6 = a1->f0x33_8;
            if (v6 == 1) {
                if (a1->f0x32_8 != 0) {
                    return;
                }
            }
            if (v3 != 0 && !v5 && a2->f0x18_32 == 0 && a2->f0x33_8 == 1 && a2->f0x32_8 == 1 && v2 == 0) {
                if (a2->f0x31_8 != 0) {
                    return;
                }
            }
            if (a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32) {
                return;
            }
            v7 = v6 | a2->f0x33_8;
            v8 = v1 | a2->f0x31_8;
        }
    }
    return;
}
