#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144223d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/weapons/weapons_142e60fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

int32_t sub_144223d90(struct s_144223d90_0 *a1)
{
    int32_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x88_32;
    if (v1 < 0) {
        v2 = a1->f0x98_32;
        if (v2 <= -1) {
            v3 = a1->f0xb8_32;
            return v3 < 0 ? a1->f0xa8_32 : (uint32_t)v3;
        }
        v4 = v2;
    } else {
        v4 = v1;
    }
    return v4;
}

void sub_144223dc0(struct s_144223dc0_0 *a1, struct s_144223dc0_1 *a2)
{
    struct s_144223dc0_32 *v1;
    struct s_144223dc0_33 *v2;
    uint64_t v3, v6, v10, v11, v14, v18;
    struct s_144223dc0_34 *v4;
    struct s_144223dc0_35 *v5;
    struct s_144223f00_1 *v7;
    uint32_t v8, v13, v16, v17;
    void *v9, *v12, *v15;

    v1 = (struct s_144223dc0_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144223dc0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_64;
    v4 = (struct s_144223dc0_34 *)sub_14546c4e0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144223dc0_35 *)sub_142e60fe0(v4->f0x54_32);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144223d90(a1);
    v7 = (struct s_144223f00_1 *)sub_145305110(v3, (uint32_t)v6);
    v8 = v5->f0x14_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v5->f0x18_64;
    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v11 = 0;
    do {
        v12 = v9 + v11;
        if ((uint8_t)sub_144223f00(*(uint32_u *)v12, v7) == 0) goto continue_b15;
        v13 = a2->f0x4_32;
        if (v13 != a2->f0x0_32) {
            v14 = v13;
            v15 = (void *)a2->f0x8_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = a2->f0x4_32;
            if (v17 != 0) {
                memcpy(v15, a2->f0x8_64, (uint64_t)v17 << 3);
            }
            v18 = a2->f0x8_64;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
            a2->f0x8_64 = (uint64_t)v15;
            a2->f0x0_32 = v16;
            v14 = a2->f0x4_32;
        }
        a2->f0x4_32 = v14 + 1;
        *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v12;
    continue_b15:
        v11 = v11 + 24;
    } while (v10 != v11);
    return;
}

int8_t sub_144223f00(uint32_t a1, struct s_144223f00_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0 && a1 != 0x3adb3357) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = a2->f0x10_32 == a1;
    }
    return v1;
}
