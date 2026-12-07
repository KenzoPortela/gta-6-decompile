#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eddac0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_140074680.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_14080ce30.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144eddc00.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_144eddac0(struct s_144eddac0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v9, v11;
    struct s_144eddac0_32 *v3;
    struct s_144eddac0_33 *v4;
    struct s_144eddac0_35 *v6;
    uint64_t v7;
    struct s_144eddac0_36 *v8;
    struct s_144eddac0_37 *v10;
    uint128_t v12;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    if (sub_144eddc00(a1) != 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = (struct s_144eddac0_32 *)sub_140074630(a1);
    if (v3 == NULL) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = (struct s_144eddac0_33 *)sub_144eddcc0(a1);
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v5 = v4->f0x54_32;
    if (v5 == 5) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    if (v5 == 4) {
        if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
    }
    v6 = *(ptr_u *)(a1->f0x0_64 + 864);
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v7 = v6->f0x1c_32;
    }
    if ((uint32_t)sub_144e66270(v7) != 0) {
        if (v3->f0x3a4_8 != 0 || v4->f0x3a3_8 != 0) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
        v8 = (struct s_144eddac0_36 *)sub_14080ce30(a1);
        if (v8 != NULL) {
            v9 = v8->f0x64_32;
            if (v9 == 4) {
                if ((uint8_t)sub_1451cca70(v8->f0x60_16) != 0) {
                    v2 = 0;
                    sub_144d9dab0(v1);
                    return v2;
                }
            } else if (v9 == 5) {
                v2 = 0;
                sub_144d9dab0(v1);
                return v2;
            }
        }
        v10 = (struct s_144eddac0_37 *)sub_140074680(a1);
        if (v10 != NULL) {
            v11 = v10->f0x64_32;
            if (v11 == 5) {
                v2 = 0;
                sub_144d9dab0(v1);
                return v2;
            }
            if (v11 == 4) {
                if ((uint8_t)sub_1451cca70(v10->f0x60_16) != 0) {
                    v2 = 0;
                    sub_144d9dab0(v1);
                    return v2;
                }
            }
        }
    }
    v12 = sub_1401179a0(v3);
    v2 = as_f64((uint64_t)v12) == v4->f0x80_f64;
    sub_144d9dab0(v1);
    return v2;
}
