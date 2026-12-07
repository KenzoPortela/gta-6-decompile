#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14077c6a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_14077c610.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/task/ai_1411f91f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/audio/audio_141cd3af0.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfc0.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfe0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f29f90.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

int32_t sub_14077c6a0(struct s_14077c6a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9;
    void *v2, *v6, *v11;
    uint32_t v3, v7, v8;
    uint8_t v4;
    struct s_14077c6a0_33 *v5;
    struct s_1455ba040_0 *v10;
    uint8_t local_59;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = *(uint8_t *)(sub_144e59150(v3) + 43);
    if (((((v4 & 2) == 0) | ~v4) & 1) == 0) {
        v5 = (struct s_14077c6a0_33 *)sub_144e371c0(v3);
        if (v5 != NULL) {
            v5->f0x62_8 = 1;
        }
    }
    v6 = (void *)a1 + 8144;
    if ((uint8_t)sub_145126e40(v6) != 0) {
        sub_140a00ca0(v6);
        sub_140bd3520(v6);
        sub_140a00d80(v6, 1);
    }
    if ((uint8_t)sub_144f87230(v6) != 0) {
        sub_140fc8c50(v6);
        sub_140437dc0(v6);
    }
    v7 = *(uint32_u *)v2;
    if ((uint8_t)sub_144f29f90(v7) == 0) {
        v8 = v7;
    } else {
        *(ptr_u *)local_50 = &local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_143c8dfe0;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        local_58 = v1;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_50);
        v8 = *(uint32_u *)v2;
    }
    v9 = sub_144e6ea40(v8);
    if (v9 != 0) {
        v10 = (struct s_1455ba040_0 *)sub_144e6e9f0(v9);
        local_59 = 255;
        sub_14128a220(v10, 0x33b47841, sub_143c8dfc0, a1, &local_59);
    }
    sub_141cd3af0(a1, a2, a3, a4);
    v11 = (void *)a1 + 16;
    sub_14077c610(v11, 0);
    sub_1411f9220(v11, a3);
    return sub_1409c7490(a1, a3);
}
