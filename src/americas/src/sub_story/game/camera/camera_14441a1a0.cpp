#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441a1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/camera/camera_14441a110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660a070::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5, v7;
    struct s_14059ed50_1 *v2;
    uint32_t v3, v4, v10;
    struct s_14441a1a0_32 *v6, *v9;
    void *v8;
    struct s_14441a1a0_33 *v11;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14059ed50_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_14059ed50(&local_24, v2);
    v3 = local_24;
    if (v3 == 0) {
        return 0;
    }
    sub_14182f040(&local_28, ((void *)(v1)), v3, 0, 0, 0);
    v4 = local_28;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint16_u *)&g_14ab72ec0;
    v6 = ((struct s_14441a1a0_32 *)(*(ptr_u *)&g_14ab72eb8));
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = ((struct s_14441a1a0_32 *)(((char *)(v8)) + 16));
        v10 = *(uint32_u *)v8;
        v5 = v10 >= v4 ? v7 : ~v7 + v5;
        v6 = v10 < v4 ? v9 : v6;
    } while ((int64_t)v5 > 0);
    v11 = (struct s_14441a1a0_33 *)v6->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x77b14c55, v7, v9)   != 0) {
        sub_1424afe60(local_2c, ((struct s_1424afe60_1 *)(v11)), 0, 0);
        sub_1424afe60(local_30, ((struct s_1424afe60_1 *)(v11)), 1, 0);
        return ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(this->f0x18_8 != 0 ? (uint64_t)local_30 : (uint64_t)local_2c) != 0);
    }
    return 0;
}
