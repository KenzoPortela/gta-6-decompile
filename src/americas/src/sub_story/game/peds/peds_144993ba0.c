#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144993ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1411c3870.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_144993ba0(struct s_144993ba0_0 *a1, void *a2, struct s_144993ba0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_144993ba0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144993ba0_32 *)a5;
    *(uint32_u *)a2 = 0;
    if (a3->f0xfc_8 != 1) {
        if (a4 == 0 && a1->f0x198_32 == 0xde37f72e) {
            v1->f0x8_8 = 1;
        }
    } else if ((uint8_t)sub_1411c3870(a3) != 0) {
        a3->f0xfc_8 = 0;
        v2 = *(uint32_u *)*(uint64_u *)a3->f0x138_64;
        *(uint32_u *)a2 = v2;
        sub_144993c30(a1, v1, a3);
        if (a4 == 0) {
            a1->f0x198_32 = v2;
        }
    }
    return;
}

void sub_144993c30(struct s_144993c30_0 *a1, struct s_144993c30_1 *a2, struct s_144993c30_2 *a3)
{
    struct s_144993c30_32 *v1, *v2, *v3;
    uint32_t v4, v7;
    float v5, v6;

    a2->f0x0_64 = 0x3f800000bf800000;
    a2->f0x8_16 = 0;
    v1 = (struct s_144993c30_32 *)a3->f0x138_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_144993c30_32 *)v1->f0x0_64;
        v2 = v3 == NULL ? v3 : v1;
    }
    a2->f0x4_32 = (uint32_t)sub_1407f7340(a1->f0x10_64, v2->f0x24_32, v2->f0x30_32);
    a2->f0x0_32 = v2->f0x1c_32;
    if (a3->f0x100_64 != 0) {
        sub_144993d30(a2, (void *)a3 + 256, v2);
    }
    v4 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    if ((uint8_t)sub_1408e5ee0(v4) != 0 || a3->f0xf0_32 != 2) {
        return;
    }
    v5 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a3->f0xf4_32) * 0.001f;
    if (v5 > 0.0f) {
        v6 = v5 / v2->f0x30_f32;
        if (!(v2->f0x20_f32 > v6)) {
            v7 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
            sub_14187e560(v7); return;
        }
        a2->f0x0_f32 = v6;
    }
    return;
}

void sub_144993d30(struct s_144993d30_0 *a1, struct s_144993d30_1 *a2, struct s_144993d30_2 *a3)
{
    uint32_t v1, v2;
    float v3, v4;
    bool v5, v6;

    a1->f0x8_8 = 0;
    if (a2->f0x0_64 == 0) {
        return;
    }
    v1 = a2->f0x14_32;
    if (__builtin_expect(!!(v1 == 0 || v1 != a3->f0x14_32), 1)) {
        return;
    }
    v2 = a2->f0x18_32;
    if (v2 == 0 || v2 != a3->f0x18_32) {
        return;
    }
    v3 = a2->f0x20_f32;
    v4 = a3->f0x1c_f32;
    if (v3 == v4) {
        return;
    }
    v5 = f32_unordered(v3, 1.0f);
    if (!f32_lessgreater(v3, 1.0f) && !v5) {
        v6 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v6) {
            a1->f0x8_8 = 1;
        }
    }
    return;
}
