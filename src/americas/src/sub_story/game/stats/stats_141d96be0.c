#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d96be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/stats/stats_141d96ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/task/ai_144ed2270.h"

int32_t sub_141d96be0(struct s_141d96be0_0 *a1)
{
    int32_t v1, v29, v30;
    uint64_t v2, v4, v6, v7, v12, v13, v18, v38;
    uint32_t v3, v5, v9, v10, v11, v15, v16, v17, v20, v21, v22, v23, v27, v28, v34, v37, v40;
    struct s_141d96be0_32 *v8;
    struct s_141d96be0_33 *v14;
    struct s_141d96be0_35 *v19;
    void *v24, *v25, *v31;
    struct s_1400746e0_0 *v26;
    uint8_t v32, v36;
    struct s_141d96be0_37 *v33;
    struct s_141d96be0_38 *v35;
    struct s_141d96be0_39 *v39;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    sub_140c900f0(0x97e49a6c, 0x1000002);
    v1 = (uint32_t)sub_140c8fd10();
    if (v1 <= 0) {
        v2 = 0;
        sub_140c8fea0(0x97e49a6c, 2);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_6c = v1;
    v3 = 0;
    v2 = 1;
    for (;;) {
        v4 = sub_141d96ee0(v3);
        local_68 = v4;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        v11 = a1->f0x4_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                v16 = v14->f0x30_32;
                v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
            }
        }
        if (v7 == v13) {
            v17 = *(uint32_u *)(local_68 + 4);
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 != 0x1ffff) {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 != NULL) {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    v21 = (v20 >> 17) & 0x3ff;
                    if (v21 == v17 >> 22) {
                        v22 = v19->f0x30_32;
                        v23 = v20 & v22;
                        if (v23 == v22) {
                            v24 = (void *)v19->f0x0_64;
                            if (v24 != NULL) {
                                v25 = v24 + (uint32_t)v18 * v19->f0x8_32;
                                if (VCALL(v25, 21)(v25, v22, v23, v21)   != 0) {
                                    v26 = (struct s_1400746e0_0 *)VCALL(v25, 21)(v25);
                                    if (v26 != NULL) {
                                        v27 = a1->f0x38_32;
                                        if (v27 == 0) break;
                                        sub_14006e840(v26, local_60, v27);
                                        if (*(uint8_t *)local_60 == 1) {
                                            v28 = *(uint32_u *)&local_60[4];
                                            if (v28 != -1) {
                                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 288)))(*(uint64_u *)&g_14a92da40, v25, v28)   == 0) break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v29 = local_6c;
        v30 = v3 + 1;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v30 < v29);
        if (v30 == v29) {
            sub_140c8fea0(0x97e49a6c, 2);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v30;
    }
    v31 = v25 + 48;
    v32 = *(uint8_t *)v31;
    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
    v34 = (uint32_t)(((uint64_t)v25 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
    v35 = (struct s_141d96be0_38 *)((void * (*)(FD_ANYARGS))sub_144ed2270)(a1->f0x0_32, 0);
    if (v35 != NULL && (v35->f0x0_32 == *(uint32_u *)local_68 || v35->f0x8_64 == v7)) {
        v36 = *(uint8_t *)v31;
        v37 = v35->f0x4_32;
        v38 = v35->f0x10_64;
        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
        v40 = (uint32_t)(((uint64_t)v25 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (((uint32_t)v36 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_58[4] = v37;
        *(ptr_u *)&local_58[8] = v25;
        *(uint64_u *)&local_58[16] = v38;
        sub_142983390(v35, local_58, (uint64_t)v37 << 32);
    }
    sub_140c8fea0(0x97e49a6c, 2);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
