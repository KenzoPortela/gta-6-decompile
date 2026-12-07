#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ba0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9bf0.h"

int32_t sub_144960ba0(struct s_144960ba0_0 *a1, struct s_144960ba0_1 *a2)
{
    uint32_t v1, v11, v20;
    struct s_144960ba0_32 *v2, *v4, *v13;
    struct s_140193c00_1 *v3;
    struct s_144960ba0_33 *v5, *v14;
    int32_t v6, v15;
    uint64_t v7, v8, v10, v12, v16, v17, v19;
    struct s_144960ba0_35 *v9;
    struct s_144960ba0_34 *v18;
    uint8_t local_28[16];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144960ba0_32 *)a1->f0x8_64;
        v3 = (struct s_140193c00_1 *)a2->f0x10_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 11) {
            v4 = (struct s_144960ba0_32 *)a1->f0x8_64;
            v5 = (struct s_144960ba0_33 *)v4->f0x38_64;
            v6 = v4->f0xc_32;
            if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                v7 = 0xffff000000000000;
            } else {
                v7 = (uint64_t)*(uint16_u *)(v4->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
            }
            v8 = sub_1401c0010(*(uint64_u *)((void *)v4 + ((int64_t)v6 << 3) + 40), *(uint16_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 1) + 40));
            v9 = *(ptr_u *)((void *)v4 + ((int64_t)(int32_t)v4->f0xc_32 << 3) + 40);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x10_32;
                v10 = v11 + (v11 == 0);
            }
            sub_140193c00(local_28, v3, ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
            v12 = (uint64_t)local_28;
        } else {
            v13 = (struct s_144960ba0_32 *)a1->f0x8_64;
            v14 = (struct s_144960ba0_33 *)v13->f0x38_64;
            v15 = v13->f0xc_32;
            if (lshr32(v14->f0x8c_32, (uint32_t)(v15 != 0)) & 1) {
                v16 = 0xffff000000000000;
            } else {
                v16 = (uint64_t)*(uint16_u *)(v13->f0x40_64 + ((int64_t)v15 << 1) + 240) << 48;
            }
            v17 = sub_1401c0010(*(uint64_u *)((void *)v13 + ((int64_t)v15 << 3) + 40), *(uint16_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 1) + 40));
            v18 = *(ptr_u *)((void *)v13 + ((int64_t)(int32_t)v13->f0xc_32 << 3) + 40);
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = v18->f0x10_32;
                v19 = v20 + (v20 == 0);
            }
            sub_140cf2ee0(local_28, v3, ((uint64_t)(uint16_t)v17 << 32) | (v19 | v16));
            v12 = (uint64_t)local_28;
        }
        v1 = *(uint32_u *)(v12 + 8);
    }
    return v1;
}

int32_t sub_144960cf0(struct s_144960cf0_0 *a1)
{
    struct s_144960cf0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_144960cf0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144960cf0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_144960ba0(v3 + 8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}
