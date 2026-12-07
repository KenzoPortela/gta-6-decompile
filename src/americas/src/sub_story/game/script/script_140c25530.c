#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b80.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

void sub_140c25530(struct s_140c25530_0 *a1, uint32_t a2)
{
    struct s_140c25530_32 *v1;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = (struct s_140c25530_32 *)sub_145086440(a2, local_20, 239);
    if (v1 != NULL) {
        if (v1->f0x8_8 == 1 || v1->f0x10_8 == 1 || v1->f0x18_8 == 1 || v1->f0x20_8 == 1 || v1->f0x28_8 == 1 || v1->f0x30_8 == 1 || v1->f0x3c_8 == 1) goto L_b3;
    }
    sub_1450864d0(&g_147bd0690, &local_1c);
    v1 = (struct s_140c25530_32 *)sub_145086440(local_1c, local_20, 239);
    if (v1 == NULL) {
        a1->f0x0_32 = a2;
        return;
    }
L_b3:
    a1->f0x8_64 = sub_145086440(v1->f0xc_32, local_20, 240);
    a1->f0x10_8 = v1->f0x8_8 == 1;
    a1->f0x18_64 = sub_145086440(v1->f0x14_32, local_20, 240);
    a1->f0x20_8 = v1->f0x10_8 == 1;
    a1->f0x28_64 = sub_145086440(v1->f0x1c_32, local_20, 240);
    a1->f0x30_8 = v1->f0x18_8 == 1;
    if ((uint8_t)sub_1410a9b80() != 0) {
        if ((uint32_t)sub_1410a9b70() != 3) {
            a1->f0x38_64 = sub_145086440(v1->f0x24_32, local_20, 240);
            a1->f0x40_8 = v1->f0x20_8 == 1;
            goto L_140c25601;
        }
    }
    a1->f0x38_64 = 0;
    a1->f0x40_8 = 0;
L_140c25601:
    a1->f0x48_64 = sub_145086440(v1->f0x2c_32, local_20, 240);
    a1->f0x50_8 = v1->f0x28_8 == 1;
    a1->f0x58_64 = sub_145086440(v1->f0x34_32, local_20, 240);
    a1->f0x60_8 = v1->f0x30_8 == 1;
    a1->f0x68_64 = sub_145086440(v1->f0x40_32, local_20, 240);
    a1->f0x70_8 = v1->f0x3c_8 == 1;
    a1->f0x0_32 = a2;
    return;
}
