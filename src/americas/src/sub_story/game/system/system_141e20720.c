#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_1403234f0.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/system/system_143652040.h"
#include "americas/src/sub_story/game/system/system_143652070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1459b2580.h"
#include "americas/src/sub_story/game/peds/peds_145baffc0.h"
#include "americas/src/sub_story/game/system/system_145d6f8f0.h"

void sub_141e20720(struct s_141e20720_0 *a1)
{
    int32_t v1;
    void *v2, *v4, *v20, *v22, *v24;
    uint64_t v3, v7, v8, v10, v14, v16, v21, v23, v25, v26;
    struct s_141e20720_32 *v5;
    struct s_141e20720_33 *v6;
    struct s_141e20720_34 *v9;
    uint32_t v11;
    struct s_141e20720_35 *v12;
    struct s_141e20720_36 *v13, *v15;
    struct s_141e20720_37 *v17;
    struct s_141e20720_39 *v18;
    uint16_t v19;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    sub_1401416f0(a1);
    a1->f0x121_8 = a1->f0x121_8 | 0x80;
    sub_140141730(a1);
    v1 = *(uint32_u *)(a1->f0x608_64 + 20);
    sub_145baffc0(a1->f0x610_64, (uint32_t)v1);
    a1->f0x618_32 = a1->f0x3c_32;
    local_98 = sub_141d07dd0(a1, 0xdbe4bdec);
    if (v1 != 0) {
        v2 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v1 << 3);
        if (v1 >= 1) {
            local_a0 = (uint64_t)a1;
            local_b0 = (uint32_t)v1;
            *(uint64_u *)local_a8 = (uint32_t)v1;
            v3 = 0;
            v4 = v2;
            do {
                v5 = (struct s_141e20720_32 *)a1->f0x608_64;
                v6 = (struct s_141e20720_33 *)a1->f0x610_64;
                local_80 = (uint64_t)v2;
                v7 = v3 * 104 + v5->f0x8_64;
                v8 = v3 << 3;
                v9 = *(ptr_u *)(v5->f0x18_64 + v8);
                v10 = sub_1403234f0(v6->f0x8_64, (uint32_t)v3);
                v11 = v9->f0x1c_32;
                *(ptr_u *)local_78 = a1;
                *(uint64_u *)&local_78[8] = v7;
                *(uint64_u *)&local_78[16] = v10;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_143652040;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                v12 = (struct s_141e20720_35 *)sub_141c86590(local_60, v11, 0);
                if (v9->f0x24_8 == 1) {
                    v12->f0xd9_8 = v12->f0xd9_8 | 4;
                }
                v13 = (struct s_141e20720_36 *)v12->f0xe8_64;
                if (v13 != NULL) {
                    v14 = v13->f0x60_64;
                    if (v14 != 0) {
                        ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
                }
                v15 = (struct s_141e20720_36 *)sub_144f97130(104);
                if (v15 != NULL) {
                    v16 = ((uint64_t)v15 + 15) & 0xfffffffffffffff0;
                    if (v16 != 0) {
                        *(uint64_u *)v16 = v10;
                    }
                    v15->f0x50_64 = (uint64_t)sub_143652070;
                    v15->f0x58_64 = (uint64_t)sub_1401167b0;
                    v15->f0x60_64 = (uint64_t)sub_140004380;
                }
                v12->f0xe8_64 = (uint64_t)v15;
                local_88 = (uint64_t)v12;
                local_90 = (uint64_t)v4;
                v17 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
                v18 = (struct s_141e20720_39 *)sub_144f2e340(*(uint64_u *)(v17->f0x80_64 + 32), v17->f0x88_32);
                v19 = v18->f0xf08_16;
                v20 = (void *)v18->f0xf00_64;
                if (v19 != v18->f0xf0a_16) {
                    v21 = v19;
                    v22 = v20;
                } else {
                    v22 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 32);
                    if (v19 != 0) {
                        memcpy(v22, v20, (uint32_t)v19 << 3);
                    }
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    a1 = (struct s_141e20720_0 *)local_a0;
                    v18->f0xf0a_16 = v19 + 4;
                    v18->f0xf00_64 = (uint64_t)v22;
                    v21 = v18->f0xf08_16;
                }
                v23 = local_98;
                v18->f0xf08_16 = v21 + 1;
                *(uint64_u *)(v22 + ((uint64_t)(uint16_t)v21 << 3)) = v23;
                v17->f0xf6_8 = 1;
                sub_1459b2580(v9->f0x8_64);
                v24 = (void *)local_80;
                if (v3 != *(uint32_u *)local_a8) {
                    v2 = v24;
                    v25 = local_b0;
                    v4 = (void *)local_90;
                } else {
                    v26 = (v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
                    *(uint64_u *)local_a8 = v26;
                    v2 = (void *)sub_144d9c140(8, v26 << 3);
                    v25 = local_b0;
                    if (v3 != 0) {
                        memcpy(v2, v24, v8);
                    }
                    if (v24 != NULL) {
                        sub_144d9c130(v24);
                    }
                    v4 = v2;
                }
                *(uint64_u *)(v2 + v8) = local_88;
                v3 = v3 + 1;
            } while (v3 != v25);
            v2 = v4;
        }
    } else {
        v2 = NULL;
    }
    sub_145d6f8f0(v2);
    sub_1421c25a0(a1, 1, 0x92e700a8);
    sub_140141810(a1);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_140141710();
    return;
}
