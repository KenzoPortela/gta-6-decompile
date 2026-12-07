#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1400b1120(struct class_1461fb5e0 *a1)
{
    struct s_1400b1120_33 *v1;
    struct s_1400b1120_34 *v2;

    v1 = ((struct class_1462e68f0 *)(*(ptr_u *)(a1->f0x20_64 + 832)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b1120_34 *)sub_145162130(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x2c_32 != 0 || v2->f0x3c_32 != 0) {
            sub_140338ea0(v2, 0);
        }
    }
    a1->f0x2c_8 = a1->f0x2c_8 & 0xdf;
    sub_1400b12d0(a1); return;
}

int8_t sub_1400b1180(struct s_1400b1180_0 *a1)
{
    void *v1, *v3, *v9, *v11;
    uint32_t v2, v4, v7, v8, v10, v12, v15, v16;
    uint64_t v5, v6, v13, v14, v17;
    uint8_t v18;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0xdb555fdf;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149fefb00;
        v4 = v2 - 1;
        v5 = v4 & 0xdb555fdf;
        for (;;) {
            v6 = v5 << 3;
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            if (v7 == 0xdb555fdf) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
                v8 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                if ((int32_t)v8 < 0 || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v8 >> 5) << 2) + 24) >> (v8 & 0x1f)) & 1)) break;
                return 1;
            }
            if (v7 == 0) break;
            v5 = (uint32_t)((v6 + 8) >> 3) & v4;
        }
    }
    v9 = (void *)a1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0xdb555fdf;
    if (v10 == 0) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149fefb00;
    v12 = v10 - 1;
    v13 = v12 & 0xdb555fdf;
    for (;;) {
        v14 = v13 << 3;
        v15 = *(uint32_u *)(((char *)(v11)) + v14);
        if (v15 == 0xdb555fdf) break;
        if (v15 == 0) {
            return 0;
        }
        v13 = (uint32_t)((v14 + 8) >> 3) & v12;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v16 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
    if ((int32_t)v16 >= 0 && (*(uint32_u *)(((char *)(v9)) + ((uint64_t)(v16 >> 5) << 2) + 24) >> (v16 & 0x1f)) & 1) {
        v17 = sub_1450aae20(a1->f0xc4_32);
        v18 = 1;
        if ((uint8_t)v17 != 0) {
            return v18;
        }
    }
    return 0;
}

void sub_1400b12d0(struct class_1461fb5e0 *a1)
{
    uint32_t v1;
    struct s_1400b18d0_1 *v2;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_5();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    sub_1400b1370(a1, &local_44, ((void *)(a1->f0x20_64)));
    v1 = local_44;
    sub_140198500(*(uint64_u *)(*(uint64_u *)&local_38[8] + 40), &local_40);
    v2 = (struct s_1400b18d0_1 *)sub_1407bb7b0(local_40, v1);
    if (v2 != NULL) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 32), &local_48);
        sub_1400b18d0(((struct s_1400b0a80_32 *)(a1->f0x20_64)), v2, local_48);
    }
    return;
}
