#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b86f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/network_145881fc0.h"

int32_t class_146483080::vf4(struct s_14002dec0_36 *a2)
{
    struct s_141b86f10_32 *v1;
    struct s_141b86f10_33 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6, *v7, *v9;

    v1 = (struct s_141b86f10_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b86f10_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0), 1)) {
        v4 = (struct s_141b86f10_33 *)v1->f0x10_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        v5 = ((uint64_t)(sub_145881fc0(v4)));
        v6 = *(ptr_u *)v5;
        if (!(v6 == NULL)) {
            v7 = ((char *)(v6)) + 72;
        } else {
            v7 = (void *)(v5 + 8);
        }
    } else {
        v8 = sub_1405b6560(v2->f0xd4_32, v2->f0xd8_64);
        if (v8 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        v9 = *(ptr_u *)v8;
        v7 = (void *)(v9 == NULL ? v8 + 8 : (uint64_t)v9 + 72);
    }
    v3 = *(uint32_u *)v7;
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
}
