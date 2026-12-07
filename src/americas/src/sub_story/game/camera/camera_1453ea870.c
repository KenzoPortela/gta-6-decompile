#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ea870.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_14080ce30.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144eddc00.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int8_t sub_1453ea870(struct s_1453ea870_0 *a1)
{
    struct s_1453ea870_33 *v1;
    uint64_t v2, v6;
    struct s_1453ea870_34 *v3;
    struct s_1453ea870_35 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)(a1->f0x0_64 + 864);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1c_32;
    }
    if ((uint32_t)sub_144e66270(v2) + 1 <= 1) {
        return 0;
    }
    if (sub_144eddc00(a1) != 0) {
        return 0;
    }
    if (sub_14080ce30(a1) != 0) {
        return 0;
    }
    v3 = (struct s_1453ea870_34 *)sub_145103030(a1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x3a4_8 != 1) {
        return 0;
    }
    v4 = (struct s_1453ea870_35 *)sub_144eddcc0(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x54_32;
    if (v5 != 5) {
        if (v5 == 4) {
            v6 = sub_1451cca70(v4->f0x50_16);
            return (uint8_t)v6 ^ 1;
        }
        return 1;
    }
    return 0;
}
