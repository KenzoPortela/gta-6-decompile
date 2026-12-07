#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da260.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e4140.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413d9d40.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

int32_t sub_1413da260(struct class_1461d7020 *a1, struct s_1413da260_1 *a2, uint8_t a3)
{
    void *v1, *v14;
    uint8_t v2;
    struct s_1409519a0_0 *v3;
    struct class_1461dcdf0 *v4;
    float v5;
    uint64_t v6, v9, v11, v12, v16;
    uint32_t v7, v10, v13, v15;
    struct s_1413da260_32 *v8;
    uint8_t local_38[16];

    v1 = (void *)a1 + 0x74e0;
    v2 = a3 ^ 1;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (((v3 == NULL) | v2) == 0) {
        sub_1409519a0(v3, 1, 0x7585d45d);
        sub_14513ccb0(v1, 0);
    }
    if (sub_144da31b0(v1) != 0) {
        return 0;
    }
    v4 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    v5 = *(float_u *)((void *)v4 + ((uint64_t)v4->f0xb724_8 << 2) + 0xb718);
    if (v5 == 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_1407e4140(a1, a2, v1) == 0) {
        return 0;
    }
    v6 = sub_144da31b0(v1);
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v7;
    }
    if (a1->f0x7500_64 != 0 || a2->f0x1d_8 != 0) {
        return v7;
    }
    *(uint128_t *)local_38 = 0;
    v8 = *(ptr_u *)(a1->f0x7498_64 + 80);
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        v10 = v8->f0xd_32;
        if (v10 == 0) {
            v9 = 0xffffffff;
        } else if ((int32_t)v10 < 1) {
            v9 = 0xffffffff;
        } else {
            v11 = 0;
            v12 = v10 - 1;
            do {
                v13 = (uint32_t)(v11 + v12) >> 1;
                if (v10 > v13) {
                    v14 = (void *)v8 + ((uint64_t)v13 << 3);
                    v15 = *(uint32_u *)(v14 + 17);
                    if (v15 >= 0xc63cf805) {
                        if (v15 == 0xc63cf805) {
                            v9 = *(uint32_u *)(v14 + 21);
                            goto L_b22;
                        }
                        v12 = v13 - 1;
                        continue;
                    }
                }
                v11 = v13 + 1;
            } while ((int32_t)v11 <= (int32_t)v12);
            v9 = 0xffffffff;
        }
    }
L_b22:
    sub_1413da3e0(v9, (void *)a1 + 0x7500, 0, local_38, 0xffffffff);
    sub_1407b0760(local_38);
    v16 = *(uint64_u *)&local_38[8];
    if (v16 == 0) {
        return v7;
    }
    sub_144d9c130(v16);
    return v7;
}
