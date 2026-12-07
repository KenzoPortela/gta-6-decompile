#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

int8_t sub_141a49310(void *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v11;
    uint32_t v2, v3, v8, v13, v17, v21;
    bool v4;
    void *v5, *v7, *v10, *v12, *v15, *v16, *v19, *v20;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v22;
    uint64_t local_48;
    uint64_t local_40;

    if (sub_140d41470(*(uint64_u *)a1) < 7) {
        return 0;
    }
    v1 = *(uint64_u *)a1;
    v2 = *(int8_t *)((v1 & 0xfffffffffffffffc) + 12);
    v3 = v2 - 65 > 25 ? v2 : v2 + 32;
    if (v3 != 105 && v3 != 115) {
        return 0;
    }
    v4 = v3 == 115;
    sub_141725760(v1, &local_48);
    sub_141a494a0(&local_48, &local_40, v4, (uint64_t)v4 + 6);
    v5 = (void *)(local_40 & 0xfffffffffffffffc);
    v6 = strcmp(v5 + 12, "img://");
    v7 = v5 + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 != 1) {
    } else {
        v9 = *(ptr_u *)&g_14abcc310;
        v9->vt->vf12__purecall(v9, v5);
    }
    if ((uint32_t)v6 == 0) {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
    } else {
        sub_141a494a0(&local_48, &local_40, v4, (uint64_t)v4 | 8);
        v10 = (void *)(local_40 & 0xfffffffffffffffc);
        v11 = strcmp(v10 + 12, "imgps://");
        v12 = v10 + 8;
        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
        if (v13 != 1) {
        } else {
            v14 = *(ptr_u *)&g_14abcc310;
            v14->vt->vf12__purecall(v14, v10);
        }
        if ((uint32_t)v11 != 0) {
            v15 = (void *)(local_48 & 0xfffffffffffffffc);
            v16 = v15 + 8;
            v17 = atomic_add32((uint64_t)v16, 0xffffffff);
            if (v17 != 1) {
                return 0;
            }
            v18 = *(ptr_u *)&g_14abcc310;
            v18->vt->vf12__purecall(v18, v15);
            return 0;
        }
        if (a2 != NULL) {
            *(uint8_t *)a2 = 0;
        }
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = v4;
    }
    v19 = (void *)(local_48 & 0xfffffffffffffffc);
    v20 = v19 + 8;
    v21 = atomic_add32((uint64_t)v20, 0xffffffff);
    if (v21 == 1) {
        v22 = *(ptr_u *)&g_14abcc310;
        v22->vt->vf12__purecall(v22, v19);
    }
    return 1;
}

void sub_141a494a0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5;
    int64_t v4;
    void *v6;

    v1 = sub_140d41470(*(uint64_u *)a1);
    v2 = a4 - a3;
    if (a4 <= a3 || v1 <= a3) {
        sub_140ebb920(a2); return;
    }
    v3 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v4 = *(uint64_u *)v3;
    if (v4 > -1) {
        v5 = sub_140d41520(a3, v3 + 12, v4);
        v6 = (void *)(v3 + v5 + 12);
        v2 = sub_140d41520(v2, v6, v4 - v5);
    } else {
        v6 = (void *)(v3 + a3 + 12);
    }
    sub_141725730(a2, v6, v2); return;
}
