#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe59d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"

void sub_141fe59d0(uint64_t a1, struct s_141fe59d0_1 *a2, struct class_146396a20 *a3, void *a4)
{
    void *v1;
    uint32_t v2, v3;
    struct s_141fe59d0_32 *v4;
    struct s_141fe59d0_33 *v5;
    uint64_t v6, v7;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_80[96];

    local_9c = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_80)), ((struct s_1405334e0_37 *)(a1)), &local_9c, 0);
    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x40_32;
    v3 = *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0);
    *(uint128_t *)local_98 = *(uint128_u *)(a2->f0x30_64 + 32);
    *(uint32_u *)&local_98[16] = v3;
    *(uint32_u *)&local_98[20] = v2;
    v4 = (struct s_141fe59d0_32 *)sub_144fa9df0(local_98, ((struct s_140609c80_0 *)(local_80)), 0);
    if (v4->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v4->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v4->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v4->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        v5 = (struct s_141fe59d0_33 *)v4->f0x48_64;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   == 0xe68a4a98) {
                ((struct class_146396a20 *)(a3))->sub_1408f9eb0(((struct class_146396a20 *)(v4->f0x48_64)), (uint64_t)(&v6));
                v7 = (v6 & 0xffffffffffffff00) | (v4->f0x45_8 & 1);
                goto L_b5;
            }
        }
    }
    ((struct class_146396a20 *)(a3))->sub_1408f9eb0(((struct class_146396a20 *)(((char *)((void *)a2)) + 72)));
    v7 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x44_8);
L_b5:
    *(uint8_t *)a4 = v7;
    sub_144fa9760(((struct s_140609c80_0 *)(local_80)));
    return;
}
