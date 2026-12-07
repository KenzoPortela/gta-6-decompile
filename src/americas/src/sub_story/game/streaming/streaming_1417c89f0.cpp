#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c89f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c9ba0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1417c89f0_32 *v1;
    uint32_t v2;
    struct s_1417c89f0_34 *v3;

    v1 = (struct s_1417c89f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1417c89f0_32 *)sub_144d9f7c0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140c2faa0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + 0x6e68)));
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) == 0) {
        v1 = (struct s_1417c89f0_32 *)sub_1406d3bd0(v3->f0x30_32, 0x1a10b2a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1417c89f0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v2, 161);
    if (v1 != NULL) {
        return sub_1417c8a80(((struct s_1403303f0_43 *)(((char *)((void *)v1)) + 1232)), this->f0x10_32);
    }
    return (uint64_t)v1;
}

uint64_t sub_1417c8a80(struct s_1417c8a80_0 *a1, uint32_t a2)
{
    a1->f0x14_32 = a2;
    a1->f0xc_32 = 2;
    return sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 32)));
}
