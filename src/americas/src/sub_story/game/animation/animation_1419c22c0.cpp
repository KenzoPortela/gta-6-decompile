#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c22c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/animation/animation_1419c2330.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

uint64_t class_1466c1590::vf138()
{
    struct s_1419c22c0_32 *v1;
    struct s_145415650_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1419c22c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145415650_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145415650(v2, 0.0f, 0);
            if ((uint8_t)sub_1419c2330(v1->f0x9c_32) != 0) {
                sub_145415720(v2, 0.0f);
            }
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
