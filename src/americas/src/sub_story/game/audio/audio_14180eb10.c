#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180eb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_140fc8780.h"
#include "americas/src/sub_story/game/task/ai_14144ced0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/camera/camera_144d94c40.h"
#include "americas/src/sub_story/game/camera/camera_144d94c50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_14180eb10(void *a1)
{
    sub_14180eb20(a1); return;
}

void sub_14180eb20(void *a1)
{
    struct s_14180eb20_32 *v1;
    struct s_14180eb20_33 *v2;
    uint16_t v3, v12;
    void *v4, *v6, *v8, *v10, *v13, *v15;
    uint64_t v5, v7, v14, v16;
    struct s_14180eb20_34 *v9;
    struct s_14180eb20_35 *v11;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_142523e70(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_14180eb20_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        *(uint128_t *)local_28 = 0;
        sub_144d94c50(a1, &local_28[8]);
        v3 = v2->f0x138_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x130_64;
            v5 = *(uint64_u *)&local_28[8];
            v6 = v4;
            v7 = (uint32_t)v3 << 4;
            do {
                if (*(uint64_u *)v6 == (uint64_t)a1 && *(uint64_u *)(v6 + 8) == v5) {
                    if ((((uint64_t)v6 - (uint64_t)v4) >> 35) & 1) break;
                    goto L_b9;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        sub_140fc8780(v2, a1, sub_1404ea5e0);
        v1 = *(ptr_u *)a1;
    }
L_b9:
    v8 = (void *)v1->f0x348_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14180eb20_34 *)VCALL(v8, 11)(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)sub_1451cada0(v9->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14180eb20_35 *)sub_144f3a0f0(v10, 0, 1);
    if (v11 == NULL) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_144d94c40(a1, &local_28[8]);
    v12 = v11->f0x138_16;
    if (v12 == 0) {
        sub_140fc8780(v11, a1, sub_14144ced0); return;
    }
    v13 = (void *)v11->f0x130_64;
    v14 = *(uint64_u *)&local_28[8];
    v15 = v13;
    v16 = (uint32_t)v12 << 4;
    while (*(uint64_u *)v15 != (uint64_t)a1 || *(uint64_u *)(v15 + 8) != v14) {
        if (v16 == 16) {
            sub_140fc8780(v11, a1, sub_14144ced0); return;
        }
        v15 = v15 + 16;
        v16 = v16 - 16;
    }
    if (!((((uint64_t)v15 - (uint64_t)v13) >> 35) & 1)) {
        return;
    }
    sub_140fc8780(v11, a1, sub_14144ced0); return;
}
