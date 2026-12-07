#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141c542f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"

void sub_141c542f0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_58[54];
    uint8_t local_22[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0x4b4f4b414e3a4447;
    *(uint64_u *)&local_58[40] = 0x584a48444a540f19;
    *(uint64_u *)&local_58[45] = 0xeb1c5f175a584a48;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 41;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_58[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147b956b0 = sub_141adcc20("lens_flares", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(uint64_u *)&g_147b956b0;
    if (v6 != 0) {
        sub_145a58a70(&g_147b95640, v6);
        sub_141c547d0(&g_147b95640, 0xb1d178d8, 1);
        sub_141c547d0(&g_147b95640, 0x62655af3, 1);
        sub_141c547d0(&g_147b95640, 0x6d4370af, 1);
        sub_141c547d0(&g_147b95640, 0xfee513f4, 1);
        sub_141c547d0(&g_147b95640, 0xb882d3a, 1);
        sub_141c547d0(&g_147b95640, 0xbf3f14a9, 1);
        sub_141c547d0(&g_147b95640, 0xd7ee685c, 0);
        sub_141c547d0(&g_147b95640, 0x73f6b423, 1);
        sub_141c547d0(&g_147b95640, 0xe9385a9b, 1);
        sub_141c547d0(&g_147b95640, 0xb960b12f, 1);
        sub_141c547d0(&g_147b95640, 0x43226e61, 1);
        sub_145937d20(&g_147b95640, 0xc1483c7d, 0);
        sub_1415063e0(&g_147b95640, 0xe59a4993, 0);
        sub_145937d20(&g_147b95640, 0x215ee2f5, 1);
        sub_1415063e0(&g_147b95640, 0xb92a0df8, 1);
        sub_141c54610(&g_147b95640, 0xb68c5c2c, 1);
        sub_141c54610(&g_147b95640, 0x6b0d6d36, 1);
        sub_141c54610(&g_147b95640, 0x2728dc4b, 1);
        sub_141c54610(&g_147b95640, 0x86ea0bc3, 1);
        sub_141c54610(&g_147b95640, 0x6eb318db, 1);
        sub_141c54610(&g_147b95640, 0x4784ea0e, 1);
        sub_141c54610(&g_147b95640, 0x2bfb6df0, 1);
        sub_141c54610(&g_147b95640, 0x2d360c69, 1);
        sub_141c54610(&g_147b95640, 0x58f58537, 1);
        sub_141c54610(&g_147b95640, 0xe7b4da8c, 1);
        sub_141c54610(&g_147b95640, 0xb5c5fc8c, 1);
        sub_141c54610(&g_147b95640, 0x1cb2771b, 1);
        sub_141c54610(&g_147b95640, 0x28826d4e, 1);
        sub_141c54610(&g_147b95640, 0xf2ab9fbd, 1);
        sub_141c54610(&g_147b95640, 0x8e793d47, 1);
        sub_141c54610(&g_147b95640, 0xe283a381, 1);
        sub_141c547d0(&g_147b95640, 0xf4b5ae62, 1);
        sub_145937d20(&g_147b95640, 0x289affa4, 1);
        sub_1415063e0(&g_147b95640, 0x488bef6e, 1);
        sub_141c54610(&g_147b95640, 0xdbe9f702, 1);
        sub_141c54610(&g_147b95640, 0xedda2038, 1);
        sub_141c54610(&g_147b95640, 0x88ca912f, 1);
        sub_141c54610(&g_147b95640, 0x4deb508d, 1);
        sub_145a58a50(&g_147b95640);
    }
    return;
}
