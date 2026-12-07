#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b36f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t class_146611810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b36f30_32 *v1, *v3;
    bool v2;
    uint64_t v4;
    uint8_t v5, v7;
    struct s_14546d520_0 *v6;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = (struct s_141b36f30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(this->f0x24_8 != 1), 1)) {
            return this->sub_141b37000(((struct s_140983c40_0 *)(((void * (*)(FD_ANYARGS))sub_141314150)(v1, 28))));
        }
        v1 = (struct s_141b36f30_32 *)sub_14522cfa0(v1, local_58, 6);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 == 0), 0)) {
            v2 = this->f0x26_8 == 0;
            if (v2) {
                v3 = NULL;
            } else {
                v3 = (struct s_141b36f30_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            }
            return (uint64_t)v3;
        }
        v4 = 0;
        v5 = 0;
        v3 = v1;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_78 + (v4 << 3) + 32)));
            if (v6 == NULL) goto continue_b16;
            v3 = (struct s_141b36f30_32 *)this->sub_141b37000(((struct s_140983c40_0 *)(sub_14546d520(v6))));
            v7 = this->f0x25_8;
            if (!((uint8_t)(uint64_t)v3 == 0)) {
                if (v7 == 0) {
                    return (uint64_t)v3;
                }
                v5 = 1;
            } else {
                if (v7 != 0) {
                    return (uint64_t)v3;
                }
            }
        continue_b16:
            v4 = v4 + 1;
        } while ((uint32_t)(uint64_t)v1 != v4);
        if ((v5 & 1) == 0) {
            return 0;
        }
        v1 = v3;
        v2 = this->f0x25_8 == 0;
        if (v2) {
            v3 = NULL;
        } else {
            v3 = (struct s_141b36f30_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        }
        return (uint64_t)v3;
    }
    if (this->f0x24_8 != 0) {
        return 0;
    }
    v2 = this->f0x26_8 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b36f30_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v3;
}

int8_t class_146611810::sub_141b37000(struct s_140983c40_0 *a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a2->f0xc4_32;
    if ((~v1 & this->f0x14_32) == 0) {
        v2 = a2->f0xc8_32;
        if ((~v2 & this->f0x18_32) == 0 && (this->f0x1c_32 & v1) == 0) {
            return (this->f0x20_32 & v2) == 0;
        }
    }
    return 0;
}
