#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/scene/scene_1444202d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_146607190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4e980_32 *v1;
    struct s_145e4e980_33 *v2;
    struct s_145e4e980_34 *v3;
    int32_t v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t v8, v9, v10, v13, v14, v16;
    struct s_145e4e980_35 *v11;
    struct s_145e4e980_36 *v12;
    uint8_t v15;

    v1 = (struct s_145e4e980_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4e980_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e4e980_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x370_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (int64_t)v4 * 88;
    v6 = 0;
    do {
        v7 = ((char *)((void *)v3)) + v6;
        if (*(uint8_t *)(((char *)(v7)) + 80) != 1) goto continue_b8;
        v8 = this->f0x3c_32;
        if (v8 == 0) {
            v9 = *(uint32_u *)(((char *)(v7)) + 28);
        } else {
            v10 = *(uint32_u *)(((char *)(v7)) + 28);
            if ((uint32_t)sub_1452f70d0(*(uint32_u *)(((char *)(v7)) + 24), v10, 0, 0) != v8) goto continue_b8;
            v9 = v10;
        }
        v11 = (struct s_145e4e980_35 *)sub_1452f7180(v9);
        if (v11 == NULL) goto continue_b8;
        v12 = (struct s_145e4e980_36 *)v11->f0x10_64;
        v13 = this->f0x14_32;
        v14 = v12->f0x348_32;
        if ((this->f0x38_8 & 1) == 0) {
            v15 = 1;
            if ((v13 & v14) != 0 || (v12->f0x34c_32 & this->f0x18_32) != 0 || (v12->f0x350_32 & this->f0x1c_32) != 0 || (v12->f0x354_32 & this->f0x20_32) != 0 || (v12->f0x358_32 & this->f0x24_32) != 0 || (v12->f0x35c_32 & this->f0x28_32) != 0 || (v12->f0x360_32 & this->f0x2c_32) != 0 || (v12->f0x364_32 & this->f0x30_32) != 0) {
                return v15;
            }
            if ((v12->f0x368_32 & this->f0x34_32) != 0) {
                return v15;
            }
        } else {
            if ((~v14 & v13) != 0 || (~v12->f0x34c_32 & this->f0x18_32) != 0 || (~v12->f0x350_32 & this->f0x1c_32) != 0 || (~v12->f0x354_32 & this->f0x20_32) != 0 || (~v12->f0x358_32 & this->f0x24_32) != 0 || (~v12->f0x35c_32 & this->f0x28_32) != 0 || (~v12->f0x360_32 & this->f0x2c_32) != 0 || (~v12->f0x364_32 & this->f0x30_32) != 0) goto continue_b8;
            v16 = ~v12->f0x368_32 & this->f0x34_32;
            if (v16 == 0) {
                return 1;
            }
        }
    continue_b8:
        v6 = v6 + 88;
    } while (v5 != v6);
    return 0;
}
