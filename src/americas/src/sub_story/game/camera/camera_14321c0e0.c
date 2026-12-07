#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321c0e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14321c4c0.h"
#include "americas/src/sub_story/game/camera/camera_14321c580.h"
#include "americas/src/sub_story/game/camera/camera_14321c610.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_14321c0e0(void)
{
    return sub_14321c0f0();
}

uint64_t sub_14321c0f0(void)
{
    struct s_14321c0f0_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v33;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_14321c0f0_34 *v16;
    struct s_14321c0f0_35 *v22;
    struct s_14321c0f0_36 *v28;
    struct s_14321c0f0_32 *v32;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148012ae8 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_14321c0f0_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0xb395e251;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xbe5c568bb395e251 && v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xbe5c568bb395e251);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_14321c1e0;
                    if (v9 == v2) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    goto L_b19;
                continue_14321c1e0:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xbe5c568bb395e251);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_148013300;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(&g_148012ae0, 0xbe5c568bb395e251, 0xe8590c8f, local_38, 1, 16, 8, 0x8000000000000081, v12);
        v13 = *(uint32_u *)&g_148012afc;
        *(uint8_t *)&g_148012b4c = *(uint8_t *)&g_148012b4c | 0x80;
        *(uint32_u *)&g_148013300 = v13;
        v14 = sub_1453d3ce0(&g_148012ae0, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v15 = (uint32_t)sub_1412879e0(v11, 0xb72c5e85, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = *(ptr_u *)local_38;
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 496;
            v19 = sub_14165d4b0(sub_14321c4c0, v16->f0x0_32, &local_30, v18, 3, 0, 20, &g_148012ae0, v17);
            sub_140a10490(*(uint64_u *)&g_148012b38, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(&g_148012ae0, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v21 = (uint32_t)sub_1412879e0(v11, 0x1bb6eb9d, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = *(ptr_u *)local_38;
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 48;
            v25 = sub_14165d4b0(sub_14321c580, v22->f0x0_32, &local_30, v24, 1, 0, 20, &g_148012ae0, v23);
            sub_140a10490(*(uint64_u *)&g_148012b38, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(&g_148012ae0, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v27 = (uint32_t)sub_1412879e0(v11, 0x8ef931f5, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = *(ptr_u *)local_38;
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 49;
            v31 = sub_14165d4b0(sub_14321c610, v28->f0x0_32, &local_30, v30, 1, 1, 20, &g_148012ae0, v29);
            sub_140a10490(*(uint64_u *)&g_148012b38, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_148012b38, *(uint16_u *)&g_148012b5e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, &g_148012ae0);
    v32 = *(ptr_u *)local_38;
    if (v32 == NULL) {
        v33 = 0xffffffff;
    } else {
        v33 = (uint32_t)sub_145171ec0(v32);
    }
    v32->f0x8_64 = (uint64_t)&g_1463dad10;
    v32->f0x10_8 = 0;
    sub_145171ef0(v33);
    return (uint64_t)v32;
}
