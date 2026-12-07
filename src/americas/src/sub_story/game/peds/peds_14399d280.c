#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

void sub_14399d280(struct s_14399d280_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11;
    struct s_14399d280_32 *v2;
    struct s_14399d280_33 *v3;
    struct s_14399d280_34 *v8;
    void *v12;
    struct s_14399d280_35 *v13;
    struct s_14025eb90_1 *v14;
    uint64_t v15, v16;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v3 = (struct s_14399d280_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v5 * v2->f0x8_32 + v2->f0x0_64 : 0);
    }
    v7 = a1->f0x4_32;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x30_32;
    v10 = v7 & 0x1ffff;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
    v12 = (void *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v9) ^ v9)) == 0 ? v10 * v8->f0x8_32 + v8->f0x0_64 : 0);
    if (v3 == NULL || v12 == NULL) {
        return;
    }
    v13 = (struct s_14399d280_35 *)sub_144f20050(v3->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_14025eb90_1 *)sub_1452b35c0(v13, v12);
    if (v14 == NULL) {
        return;
    }
    if (a1->f0x8_8 != 1) {
        v15 = 0;
        v16 = 2;
    } else {
        v16 = (uint32_t)sub_144ef41e0((void *)v13 + 24, v12);
        v15 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8;
    }
    sub_14025eb90(v13->f0x8_64, v14, (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1), v16, a1->f0x9_8, a1->f0xa_8, a1->f0xb_8);
    return;
}
