#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4dbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void *sub_145b4dbc0(struct s_140d170d0_1 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145b4dbc0_32 *v1;
    uint32_t v2, v5, v8, v9, v11, v13, v18;
    void *v3, *v4;
    uint64_t v6, v7, v10, v12, v14;
    uint128_t v15;
    struct s_145b4dbc0_33 *v16;
    struct s_145b4dbc0_34 *v17;
    uint128_t local_98;
    uint8_t local_88[16];

    if ((uint8_t)sub_145311e80(a1) == 0) {
        v1 = NULL;
    } else {
        v2 = a5;
        v1 = (struct s_145b4dbc0_32 *)sub_14130ca10();
        ((struct class_146404bd0 *)((struct class_146404bd0 *)v1))->ctor(a1, a3, a4);
        sub_140d16ee0(v1, v2);
        if ((a2 >> 10) & 1) {
            v3 = (void *)a7;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
                local_98 = *(uint128_t *)v3;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_98);
                sub_14342b880(v1, ((struct s_1401013c0_1 *)(local_88)));
            }
        }
        v4 = (void *)a6;
        v5 = a2 << 23;
        v6 = (((uint64_t)((uint32_t)a2 & 0x40) << 35) | (v5 & 0x800000)) ^ 0x20000000000;
        v7 = a2 << 30;
        v8 = (uint32_t)a2 & 0x100;
        v9 = a2 << 4;
        v10 = (((uint64_t)v8 << 26) + ((uint64_t)((uint32_t)a2 & 0x800) << 3)) | (((uint32_t)a2 << 13) & 0xe000000) | (v7 & 0x200000000000) | (v9 & 0x100000) | ((v9 & 0x200000) | ((((uint32_t)a2 << 10) & 0x80000) | (((uint32_t)(a2 >> 3) & 0x80000000) | (uint64_t)(v5 & 0x40000000))) | (~v7 & 0x100000000)) | ((v8 << 16) | ((((uint32_t)a2 & 2) << 7) | (((uint8_t)a2 & 8) == 0 ? v6 : v6 + 10)));
        v11 = (uint32_t)a2 & 0x40000;
        v12 = ((uint64_t)((uint32_t)a2 & 0x80000) << 16) | (((uint64_t)v11 << 31) | ((v11 == 0 ? (v10 & 0xfff9fff5fffdffff) | 0x200000000 : v10 | 0x200020000) & 0xfff9fff7ffffffff));
        v13 = ~(uint32_t)a2;
        v14 = (((a2 << 22) & 0x400000000000000) | (((uint32_t)(a2 >> 17) & 0x10000) | ((((uint32_t)a2 >> 21) & 0x400) | (uint64_t)(((uint32_t)a2 >> 24) & 0x10))) | ((uint64_t)(v13 & 0x8000000) << 29) | ((uint64_t)(v13 & 0x20000000) << 28) | (((uint64_t)((uint32_t)a2 & 0x3000000) << 14) | ((((uint32_t)a2 >> 1) & 0x400000) | (((uint64_t)((uint32_t)a2 & 0x400000) << 33) | (((uint64_t)((uint32_t)a2 & 0x200000) << 32) | (((uint32_t)a2 >> 2) & 0x40000)))) | (((uint32_t)a2 >> 19) & 0x80)) | ((((uint8_t)a2 & 0x20) == 0 ? (v12 & 0xe85bff1fffbafb6f) | 0x4000000000000 : v12 | 0x4002000000000) & 0xe85fff3fffbafb6f)) ^ 0x1000004000000000;
        if (v1->f0x7b8_64 != v14) {
            v1->f0x7b8_64 = v14;
        }
        v1->f0xb6c_8 = ((uint8_t)(a2 >> 35) & 8) | (((uint8_t)((uint32_t)a2 >> 28) & 4) | (((uint8_t)(a2 >> 36) & 2) | ((uint8_t)(a2 >> 35) & 1)));
        v1->f0xb72_8 = v1->f0xb72_8 | 0x20;
        v15 = *(uint128_u *)v4;
        if (v15 == 0) {
            return (void *)v1;
        }
        *(uint64_u *)local_88 = v15;
        *(uint64_u *)&local_88[8] = (uint64_t)(v15 >> 64);
        if ((uint64_t)v15 != 0) {
            v16 = (struct s_145b4dbc0_33 *)sub_140350170(((struct s_1404372d0_0 *)(local_88)));
            if (v16 != NULL && v16->f0x30_8 == 2) {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = (uint32_t)(((uint64_t)v16 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v1->f0x9e8_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
        }
    }
    return (void *)v1;
}
