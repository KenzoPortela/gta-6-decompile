#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d670.h"

void sub_14598ea50(struct class_1463339b0 *a1, struct s_141a8bed0_0 *a2)
{
    struct class_146333980 *v1;
    struct s_14598ec10_3 *v2;
    uint32_t v3, v5, v8, v9, v10, v11;
    void *v4, *v12;
    struct s_141314260_0 *v6;
    uint128_t v7;
    struct s_14598ea50_32 *v13;
    uint64_t v14, v15;
    uint8_t local_90[20];
    uint8_t local_7c[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 2) == 0) {
            *(uint8_t *)local_90 = 0;
            sub_14581d6e0(a2, ((char *)((void *)v1)) + 176, local_90);
            a1->f0x324_32 = (a1->f0x324_32 & 0xfffffffb) + ((uint64_t)*(uint8_t *)local_90 << 2);
        }
    }
    a1->f0x280_64 = 3;
    a1->f0x294_64 = 3;
    v2 = (struct s_14598ec10_3 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
    if (v1->f0xb4_32 == 0) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 668;
        v5 = 0;
        do {
            v6 = (struct s_141314260_0 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v5);
            ((void (*)(FD_ANYARGS))sub_141a0fa50)(v6,   &v7);
            v8 = a1->f0x284_32;
            a1->f0x284_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 648) = v7;
            sub_14598ec10(((struct s_140a18af0_0 *)(local_90)), a2, v6, v2);
            v9 = a1->f0x298_32;
            v10 = v5 + 1;
            v11 = v9 + 1;
            a1->f0x298_32 = v11;
            v12 = ((char *)(v4)) + (uint64_t)v9 * 20;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)&local_90[16];
            *(uint128_u *)v12 = *(uint128_u *)local_90;
            v5 = v10;
        } while (v5 < v1->f0xb4_32);
        v3 = v11;
    }
    v13 = (struct s_14598ea50_32 *)sub_14165dcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)));
    if (v13 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (v3 == 0) {
        v13->f0xb4_32 = 0;
    } else {
        v14 = v3;
        v15 = (v14 << 2) + (v14 << 4);
        memcpy(local_7c, ((char *)((void *)a1)) + 668, v15);
        if (v13->f0xb0_32 < v3) {
            v13->f0xb0_32 = v3;
        }
        memcpy(((char *)((void *)v13)) + 184, local_7c, v15);
        v13->f0xb4_32 = v3;
    }
    sub_144ecf9b0();
    return;
}

void sub_14598ec10(struct s_14598ec10_0 *a1, struct s_14598ec10_1 *a2, struct s_141314260_0 *a3, struct s_14598ec10_3 *a4)
{
    uint64_t v1, v6, v9, v12, v20;
    uint32_t v2, v3, v4, v7, v13, v15, v16, v17, v18;
    uint8_t v5, v19;
    struct s_1417865c0_0 *v8;
    struct s_14598ec10_32 *v10;
    struct s_14598ec10_33 *v11;
    struct s_14598ec10_34 *v14;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[11];

    v1 = *(uint64_u *)&g_14aaeb6ec;
    v2 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0x0_32 = 0;
    a1->f0x4_64 = v1;
    a1->f0xc_32 = v2;
    a1->f0x10_8 = 0;
    if (a3 == NULL) {
        return;
    }
    if (((a4 == NULL) | ((uint8_t)sub_141316830(((struct s_1400016d0_33 *)(a3))) ^ 1)) == 0 && (a4->f0xe0_8 & 1) != 0) {
        local_48 = 0;
        local_4c = 0;
        sub_1430450e0(a2, a3, ((struct s_1400702e0_0 *)(sub_141314260(a3))), &local_48, ((uint64_t)(&local_4c)), 0xffffffff, 0);
        v3 = local_48;
        if (v3 != 0) {
            v4 = local_4c;
            sub_143064e50(a2->f0x9c_32, a3, a1, 1, 1, v3, v4);
            v5 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
            sub_141a67930(((struct s_141a678a0_0 *)(local_44)), v3, v5, v4);
            *(uint8_t *)&local_44[10] = 15;
            a1->f0x10_8 = 0;
            v6 = (uint64_t)local_44;
            goto L_b15;
        }
    }
    if ((uint8_t)sub_141786370(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_14196eca0(a3, a2, 1) == 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_1417865c0_0 *)sub_144eda820(v7);
    v9 = ((uint64_t)(sub_1450e1520(v7)));
    if (((v9 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    v10 = (struct s_14598ec10_32 *)sub_140216ca0(((struct s_140216ca0_0 *)(v9 + 88)), 0x6378d9b9, 1);
    if (v10->f0x20_32 == -1) {
        return;
    }
    v11 = (struct s_14598ec10_33 *)v10->f0x0_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x18_32;
        if (v13 == 0x1ffff) {
            v12 = 0;
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
    }
    if (v12 != (uint64_t)a3) {
        return;
    }
    local_48 = 0;
    local_4c = 0;
    sub_1419667b0(a2, ((uint64_t)(a3)), &local_48, &local_4c, 1);
    v17 = local_48;
    if (v17 == 0) {
        return;
    }
    v18 = local_4c;
    a1->f0x0_32 = (uint32_t)sub_1417865c0(v8, 1, v17, v18);
    sub_141786510(a2->f0x9c_32, 1);
    v19 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
    sub_141a67930(((struct s_141a678a0_0 *)(local_44)), v17, v19, v18);
    *(uint8_t *)&local_44[10] = 15;
    a1->f0x10_8 = 1;
    v6 = (uint64_t)local_44;
L_b15:
    v20 = *(uint64_u *)v6;
    a1->f0xc_32 = *(uint32_u *)(v6 + 8);
    a1->f0x4_64 = v20;
    return;
}
