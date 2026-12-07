#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146607790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea380_32 *v1;
    struct s_1420ea380_33 *v2;
    uint32_t v3, v4, v8;
    uint64_t v5, v10, v11, v12;
    struct s_1420ea380_34 *v6;
    uint16_t v7;
    void *v9;
    uint8_t v13;

    v1 = (struct s_1420ea380_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ea380_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        if (v4 > 4) {
            return 0;
        }
        switch ((uint64_t)v4) {
        case 0:
            if (v2->f0x4a40_32 == 0) {
                return 0;
            }
            v5 = 0x4600;
            break;
        case 1:
            if (v2->f0x4a40_32 <= 1) {
                return 0;
            }
            v5 = 0x46b8;
            break;
        case 2:
            if (v2->f0x4a40_32 <= 2) {
                return 0;
            }
            v5 = 0x4770;
            break;
        case 3:
            if (v2->f0x4a40_32 <= 3) {
                return 0;
            }
            v5 = 0x4828;
            break;
        case 4:
            if (v2->f0x4a40_32 <= 4) {
                return 0;
            }
            v5 = 0x48e0;
            break;
        default:
            __unreachable();
        }
    } else {
        v5 = 9864;
    }
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)v2)) + v5)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = this->f0x20_16;
    if (v7 != 0) {
        v8 = v6->f0x8_32;
        v9 = (void *)this->f0x18_64;
        v10 = (uint64_t)v7 - 1;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = v8 == *(uint32_u *)(((char *)(v9)) + (v11 << 2));
            v12 = (v12 & 0xffffffffffffff00) | v13;
            if (((v10 == v11) | v13) != 1) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        return v12;
    }
    return 0;
}
