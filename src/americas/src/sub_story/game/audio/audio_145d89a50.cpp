#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/audio/audio_145d89a10.h"

int32_t class_1464f7cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d89a50_32 *v1;
    struct s_145d89a50_33 *v2;
    struct s_145d89a50_34 *v3;
    uint32_t v4;
    struct s_145d89a50_35 *v5;
    void *v6;
    uint16_t v7;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_145d89a50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d89a50_33 *)sub_1453fb7b0(((struct s_1402ee3f0_37 *)(sub_144dd7540(v1->f0x9c_32))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145d89a50_34 *)sub_140394a60(((struct s_140394a80_0 *)(sub_144eb3780(v2->f0x9c_32))), v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v3->f0x18_32 == 0) {
        return v4;
    }
    v5 = (struct s_145d89a50_35 *)VCALL(v2, 22)(v2);
    if ((uint8_t)sub_140047dc0(v5, v3->f0x18_32, &local_28) == 0) {
        return v4;
    }
    v6 = (void *)v5->f0x28_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = *(uint16_u *)(((char *)(v6)) + (int64_t)(int32_t)local_28 * 80 + 72);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, __noarg, &local_28)   == 0) {
        return v4;
    }
    if (*(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(v2, 21)(v2))), v7, local_24))) + 28) != 0) {
        v4 = 0;
    }
    return v4;
}
