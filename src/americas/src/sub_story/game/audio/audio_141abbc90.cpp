#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141abbc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fdca0.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_141abbc90(struct s_141abbc90_0 *a1, struct s_141abbc90_1 *a2, struct class_1462f7170 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1411fdca0_0 *v3;
    struct s_1411fdca0_2 *v4;
    struct s_1411fdca0_1 *v5;
    uint8_t v6;
    uint64_t local_680;
    uint8_t local_678[280];
    uint64_t local_548;

    if (a3 == NULL) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_548)), a2);
    v1 = local_548;
    if (v1 != 0) {
        sub_141abbd70(v1, ((struct s_1404610f0_1 *)(local_678)), ((uint64_t)(((struct class_1462f7170 *)(a3))->vf31())));
        v2 = *(uint32_u *)&local_678[276];
        if (((v2 != 0) & (*(uint32_u *)&local_678[272] != 0)) == 1) {
            v3 = (struct s_1411fdca0_0 *)sub_144e63d10(a2->f0x9c_32);
            sub_144e3ba40(*(uint64_u *)&local_678[264], &local_680);
            v4 = (struct s_1411fdca0_2 *)sub_14507deb0(v2);
            v5 = (struct s_1411fdca0_1 *)sub_1451f53e0(v2);
            if ((uint8_t)sub_1411fdca0(v3, v5, v4, local_680) == 0) {
                a1->f0xa9b_8 = a1->f0xa9b_8 | 0x40;
            }
        }
    }
    v6 = a1->f0xa9b_8;
    if ((v6 & 0x40) == 0) {
        a1->f0xa9b_8 = v6 | 0x20;
    }
    return;
}

void sub_141abbd70(uint64_t a1, struct s_1451f5530_0 *a2, uint64_t a3)
{
    struct s_141abbd70_32 *v1;
    uint8_t local_bd8[16];
    uint8_t local_6b8[1688];

    sub_144eea110(((struct s_144ee9d60_0 *)(local_bd8)), ((void *)(a1)), 0);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6b8)), ((struct class_1461bf888 *)(local_bd8)), 0);
    *(ptr_u *)local_bd8 = local_6b8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
    v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
    while (v1 != NULL) {
        if (((uint64_t)(sub_14507deb0(v1->f0x664_32))) == a3) {
            memcpy(a2, ((char *)((void *)v1)) + 1360, 304);
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6b8)));
            return;
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6b8)));
    sub_1451f5530(a2);
    return;
}
