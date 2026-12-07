#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"

void *sub_14534af80(struct s_14534af80_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v29, *v32;
    uint32_t v3, v4, v6, v14, v17, v20, v21, v22, v26, v28, v31;
    struct s_14534af80_34 *v5;
    uint16_t v7;
    struct s_14534af80_36 *v8;
    struct s_14534af80_33 *v9;
    struct s_14534af80_38 *v10;
    struct s_14534af80_39 *v12;
    struct s_14534af80_40 *v13;
    uint64_t v15, v16, v18, v19, v30, v33, v34;
    bool v23;
    struct class_1466a69c0 *v24;
    struct s_14534af80_35 *v25;
    struct s_14534af80_32 *v27;
    uint8_t local_78[72];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a2 != 1) {
        if (a2 != 2) {
            return NULL;
        }
        v3 = a1->f0x108_32;
        if (a3 == 0) {
            v4 = v3;
        } else {
            v4 = a1->f0x10c_32;
        }
        if ((v3 != 0 ? v3 : v4) != 0x407ce5ef) {
            return NULL;
        }
        v5 = (struct s_14534af80_34 *)a1->f0x10_64;
        if (v5 == NULL) {
            return NULL;
        }
        v6 = a1->f0x504_32;
        if ((int32_t)v6 < 0) {
            return NULL;
        }
        v7 = v5->f0x18_16;
        if (v6 >= v7) {
            return NULL;
        }
        v8 = ((struct s_1405e6910_33 *)(*(ptr_u *)(v5->f0x10_64 + ((int64_t)(int32_t)v6 << 3))));
        if (v8 == NULL) {
            return NULL;
        }
        v9 = (struct s_14534af80_33 *)VCALL(v8, 1)(v8, (int64_t)(int32_t)v6, v7);
        if (v9 != NULL) {
            *(uint64_u *)a4 = v9->f0x10_64;
            *(uint64_u *)v2 = v9->f0x18_64;
            *(uint64_u *)v1 = v9->f0x20_64;
        }
        *(uint128_u *)&local_78[20] = 0;
        *(uint128_u *)&local_78[8] = 0;
        *(ptr_u *)local_78 = (void *)&g_1466a6a00;
        *(v256_u *)&local_78[40] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_140aea170(((struct s_140aea170_0 *)(((char *)((void *)a1)) + 864)), ((struct s_1405faa30_1 *)(local_78))) == 0) {
            return (void *)v9;
        }
        v10 = (struct s_14534af80_38 *)sub_1404a94d0(*(uint32_u *)&local_78[12], *(uint32_u *)&local_78[16]);
        if (v10 == NULL) {
            return (void *)v9;
        }
        v11 = (void *)v10->f0x30_64;
        if (v11 == NULL || *(uint32_u *)v11 != 2) {
            return (void *)v9;
        }
        v12 = (struct s_14534af80_39 *)((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_78))->vf1();
        v13 = (struct s_14534af80_40 *)sub_1404a94d0(v8->f0xc_32, v8->f0x10_32);
        if (v12 == NULL) {
            return (void *)v9;
        }
        if (v13 == NULL) {
            return (void *)v9;
        }
        v14 = v13->f0x10_32;
        if (v14 == 1) {
            v15 = 16;
            *(uint64_u *)a4 = *(uint64_u *)(((char *)((void *)v12)) + v15);
        } else if (v14 == 2) {
            v16 = 24;
            *(uint64_u *)a4 = *(uint64_u *)(((char *)((void *)v12)) + v16);
        }
        v17 = v13->f0x14_32;
        if (v17 == 1) {
            v18 = 16;
            *(uint64_u *)v2 = *(uint64_u *)(((char *)((void *)v12)) + v18);
        } else if (v17 == 2) {
            v19 = 24;
            *(uint64_u *)v2 = *(uint64_u *)(((char *)((void *)v12)) + v19);
        }
        if (*(uint64_u *)v1 == 0) {
            *(uint64_u *)v1 = v12->f0x20_64;
        }
        return (void *)v12;
    }
    v20 = a1->f0xfc_32;
    if (a3 == 0) {
        v21 = v20;
    } else {
        v21 = a1->f0x100_32;
    }
    v22 = v20 != 0 ? v20 : v21;
    v23 = v22 != 0x407ce5ef;
    if (v23) {
        if (v22 == 0xe6dcf84c) {
            v24 = (struct class_1466a69c0 *)a1->f0x390_64;
            if (v24 != NULL) goto L_b11;
            v25 = (struct s_14534af80_35 *)a1->f0x58_64;
            if (v25 == NULL) {
                return NULL;
            }
            v26 = a1->f0x508_32;
            if ((int32_t)v26 < 0 || v26 >= v25->f0x20_16) {
                return NULL;
            }
            v24 = ((struct class_1466a69c0 *)(*(ptr_u *)(v25->f0x18_64 + ((int64_t)(int32_t)v26 << 3))));
            goto L_b10;
        }
        if (v22 != 0x2a680852) {
            return NULL;
        }
    }
    v27 = (struct s_14534af80_32 *)a1->f0x0_64;
    if (v23) {
        v24 = (struct class_1466a69c0 *)a1->f0x390_64;
        if (v24 != NULL) goto L_b11;
        if (v27 == NULL) {
            return NULL;
        }
        v28 = a1->f0x508_32;
        if ((int32_t)v28 < 0 || v28 >= v27->f0x30_16) {
            return NULL;
        }
        v29 = (void *)v27->f0x28_64;
        v30 = (int32_t)v28;
        v24 = ((struct class_1466a69c0 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
    } else {
        if (v27 == NULL) {
            return NULL;
        }
        v31 = a1->f0x500_32;
        if ((int32_t)v31 < 0 || v31 >= v27->f0x20_16) {
            return NULL;
        }
        v32 = (void *)v27->f0x18_64;
        v33 = (int32_t)v31;
        v24 = ((struct class_1466a69c0 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3))));
    }
L_b10:
    if (v24 == NULL) {
        return NULL;
    }
L_b11:
    v34 = (uint64_t)v24->vt->vf1;
    if (v34 != (uint64_t)class_1466a69c0__vf1) {
        v9 = (struct s_14534af80_33 *)((fn_t)v34)(v24);
    } else {
        v9 = (struct s_14534af80_33 *)class_1466a69c0__vf1(v24);
    }
    if (v9 != NULL) {
        *(uint64_u *)a4 = v9->f0x10_64;
        *(uint64_u *)v2 = v9->f0x18_64;
        *(uint64_u *)v1 = v9->f0x20_64;
        return (void *)v9;
    }
    return NULL;
}
