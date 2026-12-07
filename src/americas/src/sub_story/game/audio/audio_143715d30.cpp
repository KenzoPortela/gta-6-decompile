#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143715d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/audio/audio_143715ca0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_1464fa010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143715d30_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3, v9;
    struct s_143715d30_33 *v4;
    uint8_t v5;
    void *v7, *v10;
    uint64_t local_28;

    v1 = (struct s_143715d30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e58940(v2)));
    if (v3 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v3 + 48) != 2) {
        return 0;
    }
    v4 = (struct s_143715d30_33 *)sub_1450718b0(v1, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint8_t *)(v3 + 250);
    if (this->f0x14_8 != 1) {
        v6 = *(uint32_u *)&g_14a9b3f50;
    } else {
        v7 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed7f0(v5) << 2);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v8);
        if ((uint8_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v6 = v8;
    }
    v10 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed810(v5) << 2);
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
    return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v6);
}
