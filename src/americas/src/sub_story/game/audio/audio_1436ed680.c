#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436ed680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"

uint64_t sub_1436ed680(uint64_t a1, uint64_t a2)
{
    struct s_1436ed680_32 *v1;
    struct s_1436ed680_33 *v2;
    struct s_1436ed680_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;
    struct s_1436ed680_35 *v6;

    if (*(uint64_u *)&g_14ab56e38 != a1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140bc3240(v1->f0xbf4_32, v1->f0xbf8_64, 0xa549d9fc) != 0) {
        return 0;
    }
    v2 = (struct s_1436ed680_33 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xcf38d1e2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436ed680_34 *)v2->f0x1f0_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0xbd8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fbd200(v3) == 0 && (v3->f0xc7_8 & 0x20) == 0) {
        return 0;
    }
    v4 = v2->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            return v9 == a2 ? (uint64_t)v3 : 0;
        }
    }
    v9 = 0;
    return v9 == a2 ? (uint64_t)v3 : 0;
}
