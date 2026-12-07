#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b420.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/network_145881fc0.h"

int32_t class_1464830e0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14147b420_32 *v1;
    struct s_14147b420_33 *v2, *v4;
    uint64_t v3, v6, v9;
    void *v5, *v7, *v10;
    struct s_14147b420_34 *v8;

    v1 = (struct s_14147b420_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14147b420_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        v4 = (struct s_14147b420_33 *)v1->f0x10_64;
        if (v4 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        v5 = *(ptr_u *)24;
        if (v5 == NULL) {
            v3 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x299c2d7b)   == 0) {
            v3 = 0;
        } else {
            v6 = ((uint64_t)(sub_145881fc0(v5)));
            v7 = *(ptr_u *)v6;
            v3 = *(uint32_u *)(v7 == NULL ? v6 + 8 : (uint64_t)v7 + 72);
        }
    } else {
        v8 = (struct s_14147b420_34 *)v2->f0x18_64;
        if (v8 == NULL) {
            v3 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x64156488)   == 0) {
            v3 = 0;
        } else {
            v9 = sub_1405b6560(v8->f0xd4_32, v8->f0xd8_64);
            if (v9 != 0) {
                v10 = *(ptr_u *)v9;
                v3 = *(uint32_u *)(v10 == NULL ? v9 + 8 : (uint64_t)v10 + 72);
            } else {
                v3 = 0;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
}
