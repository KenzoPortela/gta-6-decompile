#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"

uint64_t sub_141817330(struct s_141817330_0 *a1, struct s_141817330_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v6;
    void *v2, *v8;
    uint8_t v4;
    struct s_141817330_32 *v5;
    uint64_t v7;

    v1 = a1->f0xe60_32;
    v2 = (void *)sub_144f3a220(v1);
    if (v2 == a2) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_1452c9e50(a1, a2) == 0) {
        v3 = v1;
    } else {
        sub_140997760(a1, a2, a3);
        v3 = a1->f0xe60_32;
    }
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v5->f0x0_64 != 0;
        }
    }
    if (v4 != 0 || a1->f0xe66_16 != 0) {
        if (a4 != 0) {
            v7 = sub_144f3a220(v3);
            VCALL(a1, 1)(a1, 19, 1, a3);
        } else {
            if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 61) & 1) != 0) {
                v7 = sub_144f3a220(v3);
            } else {
                v7 = 0;
            }
            VCALL(a1, 1)(a1, 19, 1, a3);
        }
    } else {
        v7 = 0;
    }
    a1->f0x1015_8 = (uint8_t)sub_144e72530(a2->f0x9c_32);
    VCALL(a1, 2)(a1, a2, 19, 1, (uint8_t)a3);
    v2 = (void *)a1->f0x8_64;
    v8 = *(ptr_u *)(v2 + 4688);
    if (v8 != NULL) {
        v2 = (void *)VCALL(v8, 31)(v8);
    }
    if (v7 != 0) {
        return sub_141817240(a1, v7, (uint8_t)a3);
    }
    return (uint64_t)v2;
}
