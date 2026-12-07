#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86550.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t sub_145b86550(struct s_145b86550_0 *a1, void *a2, struct s_145b86550_2 *a3)
{
    struct s_140d3e790_0 *v1;
    struct s_140d3e660_2 *v2;
    void *v3, *v8, *v10;
    struct s_140d3da50_0 *v4;
    struct s_145b86550_33 *v5;
    struct s_145b86550_34 *v6;
    uint32_t v7, v9, v14, v15, v16;
    uint64_t v11, v12, v13, v17;
    uint8_t local_98[24];
    uint8_t local_78[8];
    uint8_t local_58[20];

    v1 = (struct s_140d3e790_0 *)a1->f0x1c8_64;
    v2 = (struct s_140d3e660_2 *)sub_145b86720(a1, a3->f0x18_64);
    v3 = (void *)a3->f0x10_64;
    v4 = *(ptr_u *)(a1->f0x10_64 + 536);
    v5 = (struct s_145b86550_33 *)sub_140d3da50(v4, v3, strlen(v3), 0);
    *(ptr_u *)local_78 = v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_145b86550_34 *)sub_140d3e660(a1, local_78, v2, v1);
    v7 = v5->f0x18_32;
    v5->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    v8 = (void *)v6->f0xd0_64;
    VCALL(v8, 12)(v8, local_98);
    sub_140ea9340(local_78, a2 + 8);
    v9 = *(uint32_u *)a2;
    v10 = *(ptr_u *)&local_98[16];
    *(uint32_u *)local_58 = 2;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = v9;
    VCALL(v10, 11)(v10, 2, local_78);
    a1->f0xb8_8 = 1;
    sub_145490090((void *)a1 + 192, local_98);
    v11 = a1->f0x108_64;
    if (v11 != 0) {
        v12 = v11 - 1;
        v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x120_64 + (v12 >> 6 << 3)) + ((uint32_t)v12 & 0x3f) * 160 + 40);
    } else {
        v13 = 0;
    }
    a1->f0xe0_64 = v13;
    v14 = *(uint32_u *)local_58;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    v15 = *(uint32_u *)local_78;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_78);
        } else {
            sub_145282af0(local_78);
        }
    }
    v16 = *(uint32_u *)local_98;
    if ((v16 & 0x1e) < 10) {
        v17 = v16;
    } else if ((v16 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_98,   &v17);
    } else {
        v17 = sub_145282af0(local_98);
    }
    return v17;
}

void *sub_145b86720(struct s_145b86720_0 *a1, void *a2)
{
    struct s_145b86720_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = (struct s_145b86720_33 *)sub_140ea9360(*(uint64_u *)(a1->f0x10_64 + 536), a2 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)a2);
    local_18 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (void *)sub_145b86790(a1->f0x1d8_64, a1->f0x210_64, &local_18);
    v3 = v1->f0x18_32;
    v1->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return v2;
}

uint64_t sub_145b86790(uint64_t a1, struct s_145b86790_1 *a2, void *a3)
{
    struct s_145b86790_33 *v1;

    if (*(uint32_u *)(*(uint64_u *)a3 + 32) != 0) {
        v1 = (struct s_145b86790_33 *)a2->f0xd0_64;
        sub_140d3d9e0();
        return sub_144d1a910(v1->f0xf8_64, *(uint64_u *)a3);
    }
    return a1;
}
