#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"

int32_t sub_14180d080(uint32_t a1, uint32_t a2)
{
    struct s_14180d080_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v10, v12, v13, v14, v20, v26;
    uint32_t v3, v15, v18, v22, v24, v28, v31, v33;
    void *v8;
    struct s_14180d080_33 *v9, *v29;
    struct s_14509de40_0 *v11;
    struct s_14180d080_34 *v16;
    int32_t v17, v25;
    struct s_14180d080_35 *v19;
    struct s_14180d080_36 *v21;
    struct s_14180d080_37 *v23;
    struct s_14180d080_38 *v27;
    struct s_14180d080_39 *v30;
    struct s_14180d080_40 *v32;
    uint8_t local_198[48];
    uint8_t local_164[12];
    uint32_t local_154;
    uint8_t local_150[132];
    uint8_t local_c8[132];

    v1 = (struct s_14180d080_32 *)sub_144f57850(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(a1 >> 16), &local_154);
    v2 = local_154;
    *(uint64_u *)&local_198[40] = v2;
    if ((uint8_t)a2 != 0) {
        v3 = *(uint64_u *)&local_198[40];
        v4 = v2 * 80;
        v5 = 0;
        for (;;) {
            if (v5 >= (uint32_t)sub_14509de40(*(uint64_u *)(v1->f0x20_64 + 216), v3)) {
                v2 = v3;
                v6 = 0;
                break;
            }
            v7 = sub_1451a1160(v1, *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v4 + 48) + (v5 << 2)));
            v5 = v5 + 1;
            if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
                return 0;
            }
        }
    } else {
        v6 = a2;
    }
    v8 = (void *)v1->f0x168_64;
    if (__builtin_expect(!!((uint32_t)sub_144ee6450(v1->f0x164_32, v8, (uint32_t)v2) == 0), 0)) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_14180d080_33 *)v1->f0x20_64;
    v10 = *(uint64_u *)&local_198[40];
    v11 = (struct s_14509de40_0 *)v9->f0xd8_64;
    *(ptr_u *)&local_164[4] = v9;
    v12 = (uint32_t)sub_14509de40(v11, (uint32_t)v10);
    v13 = v10 * 80;
    for (v14 = 0; v12 != v14; v14 = v14 + 1) {
        v15 = *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v13 + 48) + (v14 << 2));
        if ((uint8_t)sub_145052450(v8, v15) == 0) continue;
        if (v15 > 255 || (int32_t)v1->f0x134_32 <= (int32_t)v15) {
            return 0;
        }
        v16 = *(ptr_u *)(v1->f0x138_64 + ((uint64_t)v15 << 3));
        if (v16 == NULL) {
            return 0;
        }
        if ((v16->f0x7c_8 & 0x10) == 0) {
            return 0;
        }
    }
    *(uint32_u *)&local_c8[128] = 0;
    sub_14180d360(v1, 0, local_c8);
    v17 = *(uint32_u *)&local_c8[128];
    v18 = *(uint64_u *)&local_198[40];
    v19 = *(ptr_u *)&local_164[4];
    if (v17 >= 1) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(local_198 + (v20 << 3) + 208);
            if (v21 == NULL) goto continue_b25;
            v22 = v21->f0xa0_32;
            if ((uint16_t)a1 != (uint16_t)v22 || v19 == NULL) goto continue_b25;
            sub_144d9d8d0((uint16_t)(v22 >> 16), local_150);
            v24 = *(uint32_u *)local_150;
            v23 = (struct s_14180d080_37 *)v19->f0xe0_64;
            if (v24 < v23->f0x8_16 && *(uint32_u *)(v23->f0x0_64 + (uint64_t)v24 * 88 + 8) == v18) {
                return 0;
            }
        continue_b25:
            v20 = v20 + 1;
        } while (v20 < (uint64_t)v17);
    }
    *(uint32_u *)&local_150[128] = 0;
    sub_14180d360(v1, 1, local_150);
    v25 = *(uint32_u *)&local_150[128];
    if (v25 < 1) {
        return 1;
    }
    v26 = 0;
    for (;;) {
        v27 = *(ptr_u *)(local_198 + (v26 << 3) + 72);
        if (v27 != NULL) {
            v28 = v27->f0xa0_32;
            if (__builtin_expect(!!((uint16_t)a1 == (uint16_t)v28), 1)) {
                v29 = (struct s_14180d080_33 *)v1->f0x20_64;
                if (v29 != NULL) {
                    sub_144d9d8d0((uint16_t)(v28 >> 16), local_164);
                    v31 = *(uint32_u *)local_164;
                    v30 = (struct s_14180d080_39 *)v29->f0xe0_64;
                    if (__builtin_expect(!!(v31 < v30->f0x8_16), 0)) {
                        if (*(uint32_u *)(v30->f0x0_64 + (uint64_t)v31 * 88 + 8) == (uint32_t)*(uint64_u *)&local_198[40]) {
                            v32 = (struct s_14180d080_40 *)sub_144fbbe70(v27->f0x9c_32);
                            if (v32 != NULL) {
                                if ((uint8_t)sub_142c17d40(v32->f0x40_64) == 0) {
                                    v33 = *(uint32_u *)(v32->f0x40_64 + 52);
                                    if ((uint8_t)sub_142c17d20(v33) != 0) break;
                                    if ((uint8_t)sub_1406553c0(v33) != 0) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        v26 = v26 + 1;
        if (v26 >= (uint64_t)v25) {
            return 1;
        }
    }
    return 0;
}

void sub_14180d360(struct s_14180d360_0 *a1, uint8_t a2, struct s_14180d360_2 *a3)
{
    struct s_14180d360_34 *v1;
    uint16_t v2, v5;
    uint64_t v3, v4;
    void *v6;
    struct s_14180d360_35 *v7;
    struct s_14180d360_36 *v8;
    uint32_t v9;
    int32_t v10;

    if (*(uint8_t *)(a1->f0x188_64 + 193) == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x190_64 + 136);
    v2 = v1->f0x4c_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)v1->f0x8_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v6 + v3);
        }
        if (v7->f0x30_8 != 4) goto continue_b7;
        v8 = (struct s_14180d360_36 *)sub_144fbbe70(v7->f0x9c_32);
        if (v8 == NULL) goto continue_b7;
        v9 = *(uint32_u *)(v8->f0x40_64 + 52);
        if ((((v9 & 0x280000) != 0x80000) & (uint8_t)v9) != a2 || (v8->f0x64_8 & 8) == 0) goto continue_b7;
        v10 = a3->f0x80_32;
        a3->f0x80_32 = v10 + 1;
        *(ptr_u *)((void *)a3 + ((int64_t)v10 << 3)) = v7;
        if (__builtin_expect(!!(v10 > 14), 1)) {
            return;
        }
        v5 = v1->f0x4c_16;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 80;
    } while (v4 < v5);
    return;
}
