#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4d640.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/system/system_143ce9800.h"

int32_t sub_141a4d640(void *a1)
{
    struct s_141a4d640_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_141a4d6c0(v1->f0x10_64);
}

int32_t sub_141a4d6c0(struct s_141a4d6c0_0 *a1)
{
    uint32_t v1, v3, v4, v15, v24;
    uint64_t v2, v6, v7, v9, v13, v17, v18, v19, v23;
    void *v5, *v8, *v16, *v20, *v22;
    struct s_141a4d6c0_33 *v10;
    uint16_t v11;
    struct s_141a4d6c0_34 *v12;
    struct s_141a4d6c0_36 *v14;
    uint8_t v21;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x8_32;
    local_c4 = v1;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)local_99 & 0xfffffffffffffff0;
    local_c0 = v2;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + v3 * a1->f0x10_32;
        v6 = *(uint64_u *)(*(uint64_u *)(v5 + 40) + 16);
        v7 = ((uint32_t)v6 & 3) == 1 ? (uint64_t)&g_14abc4750 : v6 & 0xfffffffffffffff8;
        sub_140c27280(&local_b8, v7, *(uint64_u *)(v5 + 48));
        v8 = (void *)sub_141529660();
        v9 = local_b8;
        v10 = (struct s_141a4d6c0_33 *)sub_1415294b0(v8, v9);
        if (v10 != NULL && v10->f0x18_64 == v7) goto continue_b14;
        v11 = *(uint16_u *)(v7 + 112);
        if (v2 != 0) {
            *(uint64_u *)v2 = v7;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_143ce9800;
        *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        v12 = (struct s_141a4d6c0_34 *)sub_141529660();
        v13 = sub_141bd51b0(v12, v9, v11, sub_140c271f0, v7, local_a8) + 8;
        v14 = *(ptr_u *)((void *)v12 + ((uint64_t)*(uint16_u *)v13 << 3) + 0xa828);
        if (v14 != NULL) {
            v15 = v14->f0x4_32;
            if (v15 != 0) {
                v16 = (void *)v14->f0x8_64;
                v17 = ((uint64_t)v15 << 1) + ((uint64_t)v15 << 2);
                v18 = 0;
                v19 = v11;
                do {
                    v20 = v16 + v18;
                    v21 = *(uint8_t *)(v20 + 4);
                    v19 = (v19 & 0xffffffffffffff00) | v21;
                    if ((uint8_t)sub_1417b3e80((uint32_t)v19, 4) == 4) {
                        v22 = *(ptr_u *)(v12->f0xb030_64 + 0x8878);
                        VCALL(v22, 0)(v22, *(uint16_u *)v13, *(uint16_u *)v20, *(uint16_u *)(v20 + 2), v21);
                    }
                    v18 = v18 + 6;
                } while (v17 != v18);
            }
        }
        v23 = *(uint64_u *)&local_99[81];
        v2 = local_c0;
        if (v23 != 0) {
            ((fn_t)v23)(v2);
        }
    continue_b14:
        v24 = v4 + 1;
        v3 = (uint16_t)v24;
        v4 = v24;
    } while (local_c4 > (uint16_t)v4);
    return v3;
}
