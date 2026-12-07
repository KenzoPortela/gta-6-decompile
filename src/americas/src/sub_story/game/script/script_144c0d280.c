#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0d280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aaa9e0.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/script/script_144c0d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c0d280(void *a1, struct s_144c0d280_1 *a2)
{
    uint128_t v1;
    struct s_144c0d280_32 *v2;
    struct s_142437ec0_1 *v3;
    struct s_144c0d280_33 *v4;
    struct s_144c0d280_1 *v5;
    uint32_t v6, v8, v11, v14, v15, v18, v19;
    struct s_144c0d280_34 *v7, *v10;
    struct s_144c0d280_35 *v9;
    void *v12, *v20, *v21;
    uint64_t v13, v16, v22;
    struct s_144c0d280_36 *v17;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_208 = v1;
    *(uint64_u *)&local_208[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_144c0d280_32 *)sub_14526e340(local_208);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xe8_8 & 2) != 0) {
        return 0;
    }
    v3 = (struct s_142437ec0_1 *)sub_140a60af0(v2, 8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144c0d280_33 *)sub_1451dc3c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v4 == NULL || (v4->f0x2ad_8 & 1) == 0) {
        v5 = a2;
    } else {
        v6 = a2->f0x14_32;
        if (v6 != 0) {
            v7 = (struct s_144c0d280_34 *)v4->f0x1c8_64;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = v7->f0xa30_32;
            }
            if (v8 != v6) {
                v5 = a2;
                goto L_b20;
            }
        }
        v9 = (struct s_144c0d280_35 *)a2->f0x8_64;
        if (v9 == NULL) {
            v5 = a2;
        } else {
            v10 = (struct s_144c0d280_34 *)v4->f0x1c8_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0xa3c_32;
            }
            if ((v9->f0x14_8 & 4) != 0) {
                v12 = (void *)v9->f0x28_64;
            } else {
                v12 = (void *)v9 + 40;
            }
            if (v11 == (uint32_t)sub_140115aa0(v12, 0)) {
                return 0;
            }
            v5 = NULL;
        }
    }
L_b20:
    sub_1407d1e30(local_208);
    sub_142aaa9e0(local_208, (void *)a2 + 8);
    v13 = sub_144c0d480(v3, local_208);
    v14 = *(uint32_u *)&local_208[56];
    v15 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v13 != 0);
    v16 = (uint64_t)v14 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v14 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL && (uint32_t)v13 != 0) {
                        v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                        if (*(uint8_t *)(v21 + 48) == 3) {
                            sub_142d46710(v2, v21, *(uint32_u *)&local_e8[16]);
                        }
                    }
                }
            }
        }
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] == 0) {
        return v15;
    }
    v22 = *(uint64_u *)&local_208[216];
    if (v22 == 0) {
        return v15;
    }
    sub_144d9c130(v22);
    return v15;
}
