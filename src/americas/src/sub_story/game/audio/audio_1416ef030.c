#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416ef030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_143bdcf50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void sub_1416ef030(struct s_1416ef030_0 *a1, struct s_1416ef030_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(v1 + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) != 0) {
        v3 = VCALL(a1, 44)(a1);
        if (v3 != 0 && a3 != 0) {
            v4 = sub_1416ef0c0(a2, v3, v2 + 24);
            a1->f0x123_8 = (a1->f0x123_8 & 0xfd) | ((uint8_t)v4 << 1);
        }
    }
    return;
}

int8_t sub_1416ef0c0(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v8, v9, v14, v15, v18, v20, v21, v22, v25;
    struct s_1426179b0_1 *v3;
    struct s_1416ef0c0_33 *v6;
    uint16_t v7, v11;
    uint32_t v10, v24;
    struct s_1416ef0c0_34 *v12;
    struct s_1416ef0c0_35 *v13;
    struct s_1416ef0c0_36 *v16;
    struct s_1416ef0c0_38 *v17, *v19;
    void *v23;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    local_60 = a3;
    local_58 = a2;
    v1 = (a2 != 0) & (a1 != NULL);
    if (v1 != 1) {
        return v1;
    }
    local_69 = v1;
    sub_140004b40(&g_14876fe40);
    v2 = 0;
    do {
        v3 = (struct s_1426179b0_1 *)local_50;
        local_68 = v2;
        sub_1426179b0(&local_48, v3, v2);
        v4 = local_48;
        if (v4 == 0) goto continue_b24;
        v5 = sub_143bdcf50(v4);
        v6 = *(ptr_u *)(local_58 + 16);
        v7 = v6->f0x18_16;
        if (v7 == 0) goto continue_b24;
        v8 = (local_68 << 5) + local_60;
        v9 = 0;
        v10 = 0;
        v11 = v7;
        do {
            v12 = *(ptr_u *)(v6->f0x10_64 + (v9 << 3));
            v13 = *(ptr_u *)v12->f0x0_64;
            if (v13->f0x4_8 == 0) goto continue_b23;
            v14 = 0;
            do {
                v15 = v13->f0x50_64 + ((uint32_t)(uint8_t)(v14 + 1) << 4);
                if (*(uint8_t *)(v15 - 4) != 0) goto continue_b8;
                v16 = (struct s_1416ef0c0_36 *)sub_144ee12a0(v12->f0x10_64, *(uint16_u *)(v15 - 8));
                if (v16 == NULL) goto continue_b8;
                v17 = *(ptr_u *)(v16->f0x8_64 + 48);
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = v17;
                    do {
                        v20 = v19->f0x0_64;
                        if (((uint32_t)v20 & 7) == 5) {
                            v18 = v19->f0x8_64;
                            goto L_b19;
                        }
                        v19 = (struct s_1416ef0c0_38 *)(v20 & 0xfffffffffffffff8);
                    } while (v19 != NULL);
                    for (;;) {
                        v21 = v17->f0x0_64;
                        if (((uint8_t)v21 & 7) == 0) break;
                        v17 = (struct s_1416ef0c0_38 *)(v21 & 0xfffffffffffffff8);
                        if (v17 == NULL) {
                            v18 = 0;
                            goto L_b19;
                        }
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v17 + 8,   &v18);
                }
            L_b19:
                v22 = sub_143bdcf50(v18);
                if (((v5 != v22) & (v4 != v22)) == 0) {
                    v23 = (void *)(v8 + ((uint64_t)v10 << 4));
                    *(uint8_t *)v23 = v9;
                    *(uint8_t *)(v23 + 1) = v14;
                    *(uint8_t *)(v23 + 2) = 1;
                    v10 = 1;
                }
            continue_b8:
                v24 = (uint32_t)v14 + 1;
                v13 = *(ptr_u *)v12->f0x0_64;
                v14 = v24;
            } while (v24 < v13->f0x4_8);
            v11 = v6->f0x18_16;
        continue_b23:
            v9 = v9 + 1;
        } while (v9 < v11);
    continue_b24:
        v25 = local_68;
        v2 = v25 + 1;
    } while (v25 != 3);
    sub_144d9dab0(&g_14876fe40);
    return local_69;
}
