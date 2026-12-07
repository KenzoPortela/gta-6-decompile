#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e710.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1464831a0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14203e710_32 *v1;
    struct s_14203e710_33 *v2, *v4;
    uint64_t v3;
    struct s_14203e710_34 *v5;
    void *v6, *v7;

    v1 = (struct s_14203e710_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14203e710_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        v4 = (struct s_14203e710_33 *)v1->f0x10_64;
        if (v4 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
        }
        v5 = (struct s_14203e710_34 *)v4->f0x70_64;
    } else {
        v6 = (void *)v1->f0x18_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x30141933)   != 0 ? v6 : NULL;
        }
        v5 = (struct s_14203e710_34 *)sub_140e474f0(((struct s_1401bcff0_0 *)(v2)), v7);
    }
    if (v5 != NULL) {
        v3 = v5->f0x48_32;
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == this->f0x10_32);
}
