#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143700d00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/task/ai_143700c90.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464d6d10::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_143700d00_33 *v1;
    struct s_143700d00_34 *v2;
    uint64_t v3;
    uint8_t v4;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_143700d00_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        if ((v1->f0x551_8 & 1) != 0) {
            a2->f0x1c0_32 = 16;
            this->f0x988_8 = 1;
            a2->f0x168_8 = 1;
            v2 = (struct s_143700d00_34 *)this->f0x980_64;
            a2->f0x114_32 = v2->f0x1ec_32;
            v3 = sub_1446c52a0((uint8_t)v2->f0x128_16, v2->f0x1c0_32);
            v4 = (uint8_t)v3 ^ 1;
            a2->f0xaf_8 = v4;
            v1 = (struct s_143700d00_33 *)((v3 & 0xffffffffffffff00) | v4);
        } else {
            a2->f0xaf_8 = 0;
        }
    }
    a2->f0x16c_8 = 1;
    a2->f0xf0_8 = 0;
    return (uint64_t)v1;
}
