#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea6f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_14089b580.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_144e3c740.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"

void sub_140ea6f20(struct s_140ea6f20_0 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v8;
    uint64_t v3, v6, v9, v10;
    struct s_140ea6fd0_0 *v11;

    v1 = a1->f0x244_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x248_64;
        v3 = (uint64_t)v1 << 2;
        for (;;) {
            v4 = *(uint32_u *)v2;
            if ((uint8_t)sub_144e3c840(v4) != a2) {
                sub_1451ac2b0(v2, a2);
                v5 = *(uint32_u *)v2;
            } else {
                v5 = v4;
            }
            sub_14528f760(v5, a3);
            v2 = v2 + 4;
            v6 = v3 - 4;
            if (v3 == 4) break;
            v3 = v6;
        }
    }
    v7 = a1->f0x8c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x90_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(*(uint64_u *)(v8 + v10) + 792);
        if (v11 != NULL) {
            sub_140ea6fd0(v11, a3);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}

void sub_140ea6fd0(struct s_140ea6fd0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v9, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v10;
    uint64_t v6, v7, v11, v12, v14;
    struct s_140ea6fd0_32 *v8;
    struct s_140ea6fd0_33 *v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_50;

    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x124_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x128_64;
                v6 = (uint64_t)v4 << 4;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    sub_14089b580(v8->f0xa4_32, v8->f0xa8_64, a2);
                    v7 = v7 + 16;
                } while (v6 != v7);
            }
            v9 = a1->f0x334_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x338_64;
                v11 = (uint64_t)v9 << 4;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v10 + v12);
                    sub_14089b580(v13->f0xa4_32, v13->f0xa8_64, a2);
                    v12 = v12 + 16;
                } while (v11 != v12);
            }
            sub_140323580((void *)a1 + 1624); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x660_64;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = a1->f0x660_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x660_64;
        do {
            local_50 = v23;
            for (; v23 <= 4294967295; v23 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, &local_50) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_50 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
