#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449798b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_1450655e0.h"
#include "americas/src/sub_story/game/physics/physics_1455a2f90.h"

void sub_1449798b0(struct s_1449798b0_0 *a1, struct class_14669edf0 *a2, uint32_t a3)
{
    struct class_14669ab70 *v1;
    uint64_t v2;
    struct s_1449798b0_33 *v3;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct class_14669ab70 *)a1->f0x0_64;
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_48)), 0);
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_58)), 1);
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_78)), 2);
    if (a2->f0x18_16 > 1) {
        v2 = 2;
    } else {
        v3 = ((struct s_1419364d0_38 *)(*(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 0x3b30)));
        if (*(uint8_t *)(((char *)(sub_141209310(((void *)(v3->f0x68_64)), v3->f0x7c_8))) + 12) != 0) {
            v2 = 3;
        } else {
            v2 = 2;
        }
    }
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_68)), v2);
    sub_144979a90(v1, ((struct s_140005a50_0 *)(a1->f0x8_64)), ((struct s_14001cf40_32 *)(local_68)), ((struct s_14001cf40_32 *)(local_78)), ((uint64_t)(local_58)), ((uint64_t)(local_48)), a3);
    return;
}

uint64_t sub_144979990(struct s_144979990_0 *a1, struct class_14669edf0 *a2, uint32_t a3)
{
    struct s_1455a2f90_0 *v1;
    uint16_t v2;
    struct s_144979990_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1455a2f90_0 *)a1->f0x0_64;
    v2 = a2->f0x18_16;
    if (v2 == 3) {
        v3 = (struct s_144979990_32 *)a2->f0x8_64;
        v4 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 52);
    } else {
        if (v2 != 2) goto L_b6;
        v3 = (struct s_144979990_32 *)a2->f0x8_64;
        v4 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 48);
    }
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, v4);
    if (v5 != -1) {
        *(ptr_u *)local_78 = v3;
        *(uint32_u *)&local_78[8] = v5;
        goto L_b7;
    }
L_b6:
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffffff;
L_b7:
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_48)), 0);
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_58)), 1);
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_68)), 2);
    return sub_1455a2f90(v1, ((struct s_140005a50_0 *)(a1->f0x8_64)), ((struct s_14001cf40_32 *)(local_68)), ((struct s_14001cf40_32 *)(local_58)), ((uint64_t)(local_48)), ((uint64_t)(local_78)), a3);
}

uint64_t sub_144979a90(struct class_14669ab70 *a1, struct s_1450655e0_1 *a2, struct s_1450655e0_2 *a3, struct s_1450655e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = a7;
    local_28 = ((uint128_t)a6 << 64) | a5;
    ((struct class_14669ab70 *)(a1))->vf10(a2, a3, a4, __unset(stack_28), __unset(stack_30), v1);
    v2 = (int64_t)v1 * 464;
    *(uint8_t *)(((char *)((void *)a1)) + v2 + 0x3620) = 0;
    return v2;
}
