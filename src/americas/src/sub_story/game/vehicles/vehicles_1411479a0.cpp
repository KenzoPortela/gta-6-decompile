#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411479a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t class_14652c220::vf19(uint32_t a2)
{
    uint64_t v1;
    struct s_1450caf90_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint16_t local_60;
    uint64_t local_58;
    uint16_t local_50;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = this->vt->vf5(this);
    if ((uint8_t)v1 != 0 || (int32_t)this->f0x44_32 < 2) {
        return v1;
    }
    local_58 = (uint64_t)this;
    local_60 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(this)), &local_58);
    v2 = (struct s_1450caf90_0 *)local_58;
    *(ptr_u *)local_48 = v2;
    if (v2 != NULL) {
        local_50 = (uint16_t)sub_1450caf90(v2, local_48);
    }
    *(ptr_u *)local_38 = &local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143b58100;
    *(ptr_u *)&local_38[16] = (void *)sub_143b58170;
    *(uint32_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_143b580d0;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v3 != NULL) {
        v1 = sub_1452e2b10(v3, local_50);
    }
    v4 = (struct s_1452e2b10_0 *)local_58;
    if (v4 != NULL) {
        v1 = sub_1452e2b10(v4, local_60);
    }
    return v1;
}
