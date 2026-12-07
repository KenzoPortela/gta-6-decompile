#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142299330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/camera/camera_1422832e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142299330(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v11, v12, v15, v18;
    struct s_142299330_32 *v2;
    struct s_142299330_33 *v3;
    uint16_t v4, v21, v22, v23;
    void *v5, *v6, *v7, *v8, *v13, *v16, *v19, *v20, *v24, *v25, *v26;
    uint32_t v10;
    uint8_t v14, v17;
    uint8_t local_5d;
    uint8_t local_5c[28];

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v2 = *(ptr_u *)v1;
    v3 = (struct s_142299330_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    local_5d = a4;
    *(uint64_u *)&local_5c[20] = a3;
    *(ptr_u *)&local_5c[4] = v2;
    v5 = (void *)v2->f0x38_64;
    v6 = (void *)v3->f0x10_64;
    *(ptr_u *)&local_5c[12] = v5;
    v7 = v6 + 20;
    v8 = v5 + 128;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        sub_140019da0(*(uint32_u *)v7, local_5c);
        if (*(uint32_u *)local_5c != a2) goto continue_b9;
        if (*(uint8_t *)(v8 - 116) > 2) {
            if (*(uint8_t *)(v8 - 1) == 0 && (*(uint8_t *)v8 & 1) == 0) goto continue_b9;
        }
        v10 = v9;
    continue_b9:
        v9 = v9 + 1;
        v7 = v7 + 32;
        v8 = v8 + 132;
    } while (v4 != v9);
    v11 = *(uint64_u *)&local_5c[20];
    v12 = *(uint64_u *)&local_5c[12];
    v13 = *(ptr_u *)&local_5c[4];
    v14 = local_5d;
    if ((int32_t)v10 < 0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v15 = v10;
    v16 = v6 + (v15 << 5);
    v17 = *(uint8_t *)(v16 + 24);
    if (v17 == 1 && *(uint16_u *)(v16 + 8) == 0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v18 = v12 + ((v15 << 7) + (v15 << 2));
    if ((uint8_t)v11 != 4) {
        if ((uint8_t)(v11 - 1) > 1) {
            *(uint8_t *)(v18 + 12) = v11;
            return sub_144d9dab0(&g_14ab44300);
        }
        v19 = (void *)(v18 + 126);
        *(uint8_t *)v19 = *(uint8_t *)v19 | v14;
        if ((uint8_t)v11 != 2) {
            *(uint8_t *)(v18 + 12) = v11;
            return sub_144d9dab0(&g_14ab44300);
        }
        if (*(uint8_t *)(v18 + 127) != 0 || (*(uint8_t *)(v18 + 128) & 1) != 0) {
            return sub_144d9dab0(&g_14ab44300);
        }
        if (v17 != 0) {
            if (*(uint8_t *)(v18 + 12) == 4) {
                *(uint32_u *)(v18 + 92) = 0;
            }
            *(uint8_t *)(v18 + 130) = 0;
            *(uint64_u *)&g_14ab44328 = v18;
        }
    } else {
        v20 = (void *)(v18 + 116);
        v21 = *(uint16_u *)v20;
        v22 = v21 != 0;
        *(uint16_u *)v20 = v21 - v22;
        if (v21 != v22) {
            return sub_144d9dab0(&g_14ab44300);
        }
        if (*(uint64_u *)&g_14ab44328 == v18) {
            *(uint64_u *)&g_14ab44328 = 0;
            v23 = *(uint16_u *)v20;
        } else {
            v23 = 0;
        }
        if (((v23 == 0) & (*(uint8_t *)(v18 + 12) == 0)) == 1) {
            if (v17 == 0) {
                v24 = v13 + 80;
                *(uint8_t *)v24 = *(uint8_t *)v24 - 1;
                *(uint8_t *)(v18 + 12) = v11;
                return sub_144d9dab0(&g_14ab44300);
            }
            if (*(uint8_t *)(v13 + 40) == 1) {
                v25 = v13 + 80;
                *(uint8_t *)v25 = *(uint8_t *)v25 - 1;
                *(uint8_t *)(v18 + 12) = v11;
                return sub_144d9dab0(&g_14ab44300);
            }
            *(uint8_t *)(v18 + 127) = 1;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
            v23 = *(uint16_u *)v20;
        }
        if (v23 != 0) {
            return sub_144d9dab0(&g_14ab44300);
        }
        v26 = v13 + 80;
        *(uint8_t *)v26 = *(uint8_t *)v26 - 1;
    }
    *(uint8_t *)(v18 + 12) = v11;
    return sub_144d9dab0(&g_14ab44300);
}
