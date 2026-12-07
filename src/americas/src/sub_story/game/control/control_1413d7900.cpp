#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413d7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/control/control_140bbaa30.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

int8_t class_1466a58a0::vf12()
{
    struct s_144db7a60_0 *v1;
    uint64_t v2, v3;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = sub_1413d79c0(((struct s_1400016d0_33 *)(sub_144db7a60(v1))));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    local_40 = 0;
    local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140bbaa30)), 0, &local_40)));
    v3 = local_48;
    *(uint64_u *)&local_38[8] = local_40;
    *(uint64_u *)local_38 = v3;
    sub_140bdcb10(v1, local_38);
    local_40 = 0;
    local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140bbaa40)), 0, &local_40)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_48);
    sub_1413d7a30(this);
    return sub_140bbaa40(this);
}

int8_t sub_1413d79c0(struct s_1413d79d0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1413d79d0(a1) ^ 1;
    return v1;
}

int8_t sub_1413d79d0(struct s_1413d79d0_0 *a1)
{
    struct s_1413d79d0_32 *v1;
    struct s_1413d79d0_33 *v2;
    struct s_1413d79d0_34 *v3;

    v1 = (struct s_1413d79d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413d79d0_33 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1452dd750(v2->f0xdc_32) != 0) {
            v3 = (struct s_1413d79d0_34 *)sub_1404f71f0(a1);
            if (v3 != NULL) {
                return (v3->f0x19_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

void sub_1413d7a30(struct class_1466a58a0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1413d7a30_32 *v4;
    uint128_t v5, v8, v12;
    uint64_t v6, v9, v13;
    struct s_1413d7a30_33 *v7;
    struct s_1413d7a30_34 *v10;
    struct s_140b09570_1 *v11;
    uint64_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((char *)((void *)a1)) + 160;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 184;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 208;
    local_e0 = (uint64_t)v3;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v3)));
    v4 = (struct s_1413d7a30_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_d8 = (void *)sub_1403b58c0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
    v5 = *(uint128_u *)local_c8;
    v6 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_68[24] = v6;
    *(uint128_u *)local_68 = v5;
    sub_140a53010(((struct s_14020d810_34 *)(v4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0xd8b260c2, local_68, 1);
    v7 = (struct s_1413d7a30_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_d8 = (void *)sub_1403c1420;
    *(uint32_u *)&local_d8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
    v8 = *(uint128_u *)local_c8;
    v9 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_88[24] = v9;
    *(uint128_u *)local_88 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(v7->f0x50_64)), ((struct s_1401bd0b0_0 *)(v2)), 0x1698d28, local_88, 1);
    v10 = (struct s_1413d7a30_34 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_d8 = (void *)sub_1403c1420;
    *(uint32_u *)&local_d8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
    v11 = (struct s_140b09570_1 *)local_e0;
    v12 = *(uint128_u *)local_c8;
    v13 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_a8[24] = v13;
    *(uint128_u *)local_a8 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(v10->f0x50_64)), v11, 0x644e4cce, local_a8, 1);
    return;
}
