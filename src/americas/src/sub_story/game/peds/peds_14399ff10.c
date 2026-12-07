#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399ff10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_14399ff10(struct s_14399ff10_0 *a1)
{
    uint32_t v1, v2, v4, v10;
    struct s_14399ff10_32 *v3;
    struct class_1461dcdf0 *v5;
    uint16_t v6;
    void *v7, *v9;
    uint64_t v8, v11, v12;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9b33e4;
    v3 = (struct s_14399ff10_32 *)sub_1451e6790(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_140d6ce60(v3->f0x10_64);
    }
    if ((uint32_t)sub_144dc06c0(v2 > v4 ? v2 : v4) > 3000) {
        return;
    }
    v5 = *(ptr_u *)&g_14aab7e28;
    if (((int32_t (*)(FD_ANYARGS))v5->vt->vf2)(v5)   < 1) {
        return;
    }
    v6 = a1->f0x40_16;
    v7 = (void *)a1->f0x38_64;
    if (v6 != a1->f0x42_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = (uint32_t)v6 + 16;
        v9 = (void *)sub_144d9c140(4, v10 << 4);
        v11 = (uint32_t)v6 << 4;
        memcpy(v9, v7, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint32_u *)v12 = 17;
            *(uint64_u *)(v12 + 4) = 0;
            *(uint8_t *)(v12 + 12) = 0;
        }
        *(uint32_u *)(v12 + 16) = 17;
        *(uint64_u *)(v12 + 20) = 0;
        *(uint8_t *)(v12 + 28) = 0;
        *(uint32_u *)(v12 + 32) = 17;
        *(uint64_u *)(v12 + 36) = 0;
        *(uint8_t *)(v12 + 44) = 0;
        *(uint32_u *)(v12 + 48) = 17;
        *(uint64_u *)(v12 + 52) = 0;
        *(uint8_t *)(v12 + 60) = 0;
        *(uint32_u *)(v12 + 64) = 17;
        *(uint64_u *)(v12 + 68) = 0;
        *(uint8_t *)(v12 + 76) = 0;
        *(uint32_u *)(v12 + 80) = 17;
        *(uint64_u *)(v12 + 84) = 0;
        *(uint8_t *)(v12 + 92) = 0;
        *(uint32_u *)(v12 + 96) = 17;
        *(uint8_t *)(v12 + 108) = 0;
        *(uint64_u *)(v12 + 100) = 0;
        *(uint32_u *)(v12 + 112) = 17;
        *(uint64_u *)(v12 + 116) = 0;
        *(uint8_t *)(v12 + 124) = 0;
        *(uint32_u *)(v12 + 128) = 17;
        *(uint64_u *)(v12 + 132) = 0;
        *(uint8_t *)(v12 + 140) = 0;
        *(uint32_u *)(v12 + 144) = 17;
        *(uint64_u *)(v12 + 148) = 0;
        *(uint8_t *)(v12 + 156) = 0;
        *(uint32_u *)(v12 + 160) = 17;
        *(uint64_u *)(v12 + 164) = 0;
        *(uint8_t *)(v12 + 172) = 0;
        *(uint32_u *)(v12 + 176) = 17;
        *(uint64_u *)(v12 + 180) = 0;
        *(uint8_t *)(v12 + 188) = 0;
        *(uint32_u *)(v12 + 192) = 17;
        *(uint8_t *)(v12 + 204) = 0;
        *(uint64_u *)(v12 + 196) = 0;
        *(uint32_u *)(v12 + 208) = 17;
        *(uint8_t *)(v12 + 220) = 0;
        *(uint64_u *)(v12 + 212) = 0;
        *(uint32_u *)(v12 + 224) = 17;
        *(uint8_t *)(v12 + 236) = 0;
        *(uint64_u *)(v12 + 228) = 0;
        *(uint32_u *)(v12 + 240) = 17;
        *(uint8_t *)(v12 + 252) = 0;
        *(uint64_u *)(v12 + 244) = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0x42_16 = v10;
        a1->f0x38_64 = (uint64_t)v9;
        v8 = a1->f0x40_16;
    }
    a1->f0x40_16 = v8 + 1;
    *(uint64_u *)(v9 + ((uint32_t)(uint16_t)v8 << 4)) = 0xa00000010;
    return;
}
