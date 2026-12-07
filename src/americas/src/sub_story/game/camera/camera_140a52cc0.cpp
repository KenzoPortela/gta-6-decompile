#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a52cc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_140a52d60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463a3e60::vf2(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_140a52cc0_32 *v1;
    uint32_t v2, v8;
    struct s_140a52cc0_33 *v3;
    uint64_t v4, v6, v9;
    struct s_140a52cc0_34 *v5;
    void *v7, *v10;

    v1 = (struct s_140a52cc0_32 *)sub_144e6ea20(a2, this->f0xc_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = (struct s_140a52cc0_33 *)sub_144e23c00(v1->f0x9c_32);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140a52cc0_34 *)sub_140a52d60(this->f0x8_32);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = sub_140c89640(v3->f0x48_32);
                v8 = v5->f0x4_32;
                v7 = (void *)v5->f0x8_64;
                v9 = (uint64_t)v8 << 2;
                v10 = ((char *)(v7)) + v9;
                if (v8 == 0) {
                    v5 = (struct s_140a52cc0_34 *)((v6 & 0xffffffffffffff00) | (uint8_t)(v7 != v10));
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v5);
                }
                do {
                    if (*(uint32_u *)v7 == (uint32_t)v6) {
                        v5 = (struct s_140a52cc0_34 *)((v6 & 0xffffffffffffff00) | (uint8_t)(v7 != v10));
                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v5);
                    }
                    v7 = ((char *)(v7)) + 4;
                    v9 = v9 - 4;
                } while (v9 != 0);
                v7 = v10;
                v5 = (struct s_140a52cc0_34 *)((v6 & 0xffffffffffffff00) | (uint8_t)(v7 != v10));
            } else {
                v4 = 0;
            }
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v5);
    }
    return v2;
}
