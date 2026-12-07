#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b6170.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_1420b6170(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v5, v8, v9, v10, v13, v14;
    uint64_t v2, v3, v6, v7, v12;
    void *v11;
    int32_t v15, v18;
    int64_t v16, v19;
    uint16_t v17, v20;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint32_u *)&g_14ab77bd4;
    v2 = (uint32_t)(((uint64_t)((v1 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    v4 = (v1 + 31) >> 5;
    *(uint64_u *)local_48 = v3;
    *(uint32_u *)&local_48[12] = v1;
    *(uint32_u *)&local_48[8] = v4;
    if (v1 != 0) {
        memset(v3, 0, v4 << 2);
    }
    v5 = *(uint32_u *)&g_14ab77c5c;
    v6 = (uint32_t)(((uint64_t)((v5 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0;
    __chkstk();
    v7 = v3 - v6;
    v8 = (v5 + 31) >> 5;
    *(uint64_u *)local_38 = v7;
    *(uint32_u *)&local_38[12] = v5;
    *(uint32_u *)&local_38[8] = v8;
    if (v5 != 0) {
        memset(v7, 0, v8 << 2);
    }
    v9 = *(uint32_u *)&g_14ab787f4;
    if (v9 != 0) {
        v10 = *(uint32_u *)&g_14ab78804;
        v11 = *(ptr_u *)&g_14ab787f8;
        v12 = (uint64_t)v9 << 3;
        v13 = v10 + v9;
        if (v13 > *(uint32_u *)&g_14ab78800) {
            sub_145761eb0(&g_14ab78800, v13);
            v14 = *(uint32_u *)&g_14ab78804;
        } else {
            v14 = v10;
        }
        memcpy(((uint64_t)v14 << 3) + *(uint64_u *)&g_14ab78808, v11, v12);
        *(uint32_u *)&g_14ab78804 = *(uint32_u *)&g_14ab78804 + v9;
    }
    *(uint32_u *)&g_14ab787f4 = 0;
    v15 = *(uint32_u *)&g_14ab7a01c - 1;
    if (v15 < 0) {
        return;
    }
    v16 = (uint64_t)(uint32_t)v15 + 1;
    for (;;) {
        v17 = *(uint16_u *)(g_14ab78818 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a01f + (v16 << 1)) * 3) << 5));
        if (v17 != 0xffff) {
            sub_1401d63c0((uint64_t)v17 * 152 + *(uint64_u *)&g_14ab7a0a8, local_48, local_38);
        }
        if (v16 > 1) {
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    v18 = *(uint32_u *)&g_14ab7a01c - 1;
    if (v18 < 0) {
        return;
    }
    v19 = (uint64_t)(uint32_t)v18 + 1;
    for (;;) {
        v20 = *(uint16_u *)(g_14ab78828 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a01f + (v19 << 1)) * 3) << 5));
        if (v20 != 0xffff) {
            sub_1401d63c0((uint64_t)v20 * 152 + *(uint64_u *)&g_14ab7a0a8, local_48, local_38);
        }
        if (v19 > 1) {
            v19 = v19 - 1;
        } else {
            break;
        }
    }
    return;
}
