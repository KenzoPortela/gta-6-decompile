#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

void sub_145827610(void)
{
    uint16_t v1;
    uint64_t v2, v6;
    struct s_145827610_32 *v3;
    uint32_t v4, v5;

    sub_140004b40(&g_14a9fbde8);
    v1 = *(uint16_u *)&g_14a9fbd78;
    if (v1 == 0) {
        sub_144d9dab0(&g_14a9fbde8); return;
    }
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9fbd70 + (v2 << 3));
        v4 = v3->f0x54_32;
        if (v4 != 5) {
            if (v4 != 4) {
                v5 = v4;
            } else {
                if ((uint8_t)sub_1451cca70(v3->f0x50_16) != 0) {
                    sub_1403658c0(&g_14a9f69e0, (uint32_t)v2);
                    goto L_b5;
                }
                v5 = v3->f0x54_32;
            }
            if (v5 - 2 <= 3) {
                if (v3->f0x62_8 == 1) {
                    sub_1403658c0(&g_14a9f69e0, (uint32_t)v2);
                }
            }
        } else {
            sub_1403658c0(&g_14a9f69e0, (uint32_t)v2);
        }
    L_b5:
        v6 = v2 - 1;
        if (v2 + 1 < 2) break;
        v2 = v6;
    }
    sub_144d9dab0(&g_14a9fbde8); return;
}
