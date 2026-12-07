#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a2bdb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_142a2c1c0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145359d40.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

void sub_142a2bdb0(void *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v9;
    uint64_t v7, v10, v11;
    struct s_1411e2830_0 *v8;
    uint8_t local_118[40];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[144];

    v1 = ((char *)(a1)) - 464;
    sub_1412b7c80(&local_e0, 0xfd28d614);
    *(uint64_u *)local_c0 = 9;
    v2 = (void *)sub_142a2bf60(((struct s_142a2bf60_0 *)(v1)));
    if (v2 == NULL) {
        v3 = 0xf59db47e;
    } else {
        sub_14375df10(&local_c8, v2);
        sub_14375df60(((struct s_140c3f7d0_33 *)(local_f0)), ((void *)(local_c8)));
        v4 = *(uint32_u *)&local_c0[4];
        *(uint32_u *)&local_c0[4] = v4 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v4 << 4) + 96)), ((struct s_1414c0120_0 *)(local_f0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
        v3 = 0x627e76af;
    }
    sub_142a2bfc0(((struct s_142a2bfc0_0 *)(v1)), &local_cc, &local_d0);
    sub_1414c0120(((struct s_1414c0120_0 *)(local_f0)), local_cc + 1);
    v5 = *(uint32_u *)&local_c0[4];
    *(uint32_u *)&local_c0[4] = v5 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v5 << 4) + 96)), ((struct s_1414c0120_0 *)(local_f0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_f0)), local_d0);
    v6 = *(uint32_u *)&local_c0[4];
    *(uint32_u *)&local_c0[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v6 << 4) + 96)), ((struct s_1414c0120_0 *)(local_f0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_f0))->ctor_5(local_e0, v3, ((uint64_t)(local_c0)));
    v7 = sub_14100b8b0(((void *)(*(uint64_u *)&local_f0[8])), ((void *)(__noarg)));
    local_d8 = v7;
    if (v7 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_d8, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_f0 = (void *)&g_1467165d0;
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_f0[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    v9 = *(uint32_u *)&local_c0[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_b8;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return;
}

uint64_t sub_142a2bf60(struct s_142a2bf60_0 *a1)
{
    struct s_142a2bf60_32 *v1;
    struct s_142a2bf60_33 *v2;

    v1 = (struct s_142a2bf60_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    if (v1 != NULL) {
        v2 = (struct s_142a2bf60_33 *)sub_142a2c170(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), (int64_t)(int32_t)a1->f0x33c_32));
        if (v2 != NULL) {
            return sub_142a2c1b0(v2->f0x1d0_32);
        }
    }
    return 0;
}

void sub_142a2bfc0(struct s_142a2bfc0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint8_t local_50[24];
    uint8_t local_38[32];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (void *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    if (v1 != NULL) {
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_50[8] = a2;
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_142a2c060;
        *(ptr_u *)&local_50[16] = a3;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_142a2c090(v1, ((uint64_t)(local_38)));
    }
    return;
}

uint64_t sub_142a2c040(struct s_142a2c040_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140591360(((void *)(a1->f0x8_64)))));
}

void sub_142a2c060(struct s_142a2c060_0 *a1, struct s_142a2c060_1 *a2, int32_t a3)
{
    void *v1, *v2;

    if (a2->f0x155_8 == 1) {
        if (*(int32_u *)(a1->f0x0_64 + 828) > a3) {
            v1 = (void *)a1->f0x8_64;
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    return;
}

void sub_142a2c090(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2c0d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a2c100(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_142a2c0d0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_142a2c0d0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2, a3);
    } else {
        ((fn_t)v3)(v2);
    }
    return 0;
}

void sub_142a2c100(void *a1, struct s_142a2c100_1 *a2)
{
    struct s_142a2c100_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = (struct s_142a2c100_32 *)sub_145359d40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x16c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v1->f0x170_64 + (v3 << 3));
        if (v4 == 0) goto continue_b8;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v4, (uint32_t)v3);
        } else {
            v7 = ((fn_t)v6)(v5, v4, (uint32_t)v3);
        }
        if ((uint32_t)v7 == 1) break;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 != v2);
    return;
}

void *sub_142a2c170(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a2c1c0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_142a2c1b0(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1410fbf80(a1, 1)));
}
