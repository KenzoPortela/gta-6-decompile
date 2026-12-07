#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bb0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"

void sub_1450bb0c0(void *a1)
{
    void *v1, *v4, *v6, *v11, *v12;
    uint32_t v2, v3, v5, v8, v9, v13, v15, v16, v17;
    uint16_t v7, v10, v14;

    v1 = (void *)((uint64_t)a1 + 0x102cbc);
    v2 = *(uint32_u *)v1;
    v3 = v2 < 200 ? v2 : 200;
    if (v2 == 0) {
        *(uint16_u *)((uint64_t)a1 + 0x103c60) = 0;
        return;
    }
    v4 = (void *)((uint64_t)a1 + 0x103c60);
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = a1 + 16;
    v7 = *(uint16_u *)v4;
    for (;;) {
        v8 = *(uint32_u *)v1;
        if (v8 <= v7) {
            v9 = v8;
            break;
        }
        v10 = *(uint16_u *)((uint64_t)a1 + ((uint64_t)v7 << 1) + 0x102cc0);
        v11 = v6 + (uint64_t)v10 * 528;
        if ((uint8_t)sub_1450bb1f0(v11) == 0 || v5 - *(uint32_u *)(v11 + 488) < 3000) goto continue_b4;
        sub_1401f5c60(v11, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v12 = (void *)((uint64_t)a1 + 0x101d14);
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 + 1;
        *(uint16_u *)((uint64_t)a1 + ((uint64_t)v13 << 1) + 0x101d18) = v10;
        v14 = *(uint16_u *)v4;
        v15 = *(uint32_u *)v1 - 1;
        if (v15 == v14) {
            v16 = v14;
        } else {
            *(uint16_u *)((uint64_t)a1 + ((uint64_t)v14 << 1) + 0x102cc0) = *(uint16_u *)((uint64_t)a1 + ((uint64_t)v15 << 1) + 0x102cc0);
            v16 = *(uint16_u *)v4;
        }
        *(uint32_u *)v1 = v15;
        *(uint16_u *)v4 = v16 - 1;
    continue_b4:
        v17 = *(uint32_u *)v4 + 1;
        *(uint16_u *)v4 = v17;
        if (v3 == 1) {
            v9 = *(uint32_u *)v1;
            v7 = v17;
            break;
        }
        v7 = v17;
        v3 = v3 - 1;
    }
    if (v9 != 0) {
        *(uint16_u *)v4 = v7 % (uint64_t)v9;
        return;
    }
    *(uint16_u *)((uint64_t)a1 + 0x103c60) = 0;
    return;
}

int8_t sub_1450bb1f0(struct s_1450bb1f0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144eae720((void *)a1 + 336);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_1450bb240(a1->f0x178_64, a1->f0x1fc_32);
        if ((uint8_t)v3 != 0) {
            v2 = 0;
        } else {
            v2 = a1->f0x200_32 == 0;
        }
    }
    return v2;
}
