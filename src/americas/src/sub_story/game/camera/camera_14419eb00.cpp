#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419eb00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"

uint64_t class_1465b0f60::vf6()
{
    uint64_t v1;
    struct s_14419eb00_32 *v2, *v3;
    uint32_t local_1c;

    v1 = ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf6();
    v2 = (struct s_14419eb00_32 *)this->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = VCALL(v2, 1)(v2, 0xdeb1ccc5);
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_14419eb00_32 *)this->f0x20_64;
        local_1c = 0;
        v1 = sub_144176190(((struct s_144176190_0 *)(v3)), &local_1c);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    return v1;
}
