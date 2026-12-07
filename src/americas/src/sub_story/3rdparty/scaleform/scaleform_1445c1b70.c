#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b70.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

int32_t sub_1445c1b70(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v5;
    struct s_1445c1b70_32 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint8_t local_438[512];
    uint8_t local_238[512];

    v1 = (uint32_t)sub_140d42760(*(uint64_u *)a1);
    if (v1 < 250) {
        v2 = (uint64_t)local_238;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        v2 = v3->vt->vf10__purecall(v3, ((uint64_t)v1 << 1) + 2, 0);
    }
    if (a3 < 250) {
        v4 = (uint64_t)local_438;
    } else {
        v5 = *(ptr_u *)&g_14abcc310;
        v4 = v5->vt->vf10__purecall(v5, (a3 << 1) + 2, 0);
    }
    v6 = *(ptr_u *)a1;
    sub_140eb5b50(v2, (uint64_t)v1 + 1, v6->f0x0_64, v6->f0x20_32);
    sub_140eb5b50(v4, a3 + 1, a2, a3);
    if (a4 == 0) {
        v7 = _wcsicoll(v2, v4);
    } else {
        v7 = wcscoll(v2, v4);
    }
    if (v2 != (uint64_t)local_238) {
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, v2);
    }
    if (v4 != (uint64_t)local_438) {
        v9 = *(ptr_u *)&g_14abcc310;
        v9->vt->vf12__purecall(v9, v4);
    }
    return v7;
}
