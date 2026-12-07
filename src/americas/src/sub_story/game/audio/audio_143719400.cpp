#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/audio/audio_143719370.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

int32_t class_1464f8030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719400_32 *v1;
    struct s_143719400_33 *v2;
    struct s_143719400_34 *v3;
    uint32_t v4, v9, v10;
    struct s_143719400_35 *v5;
    uint64_t v6, v7, v12, v13, v14, v15, v16, v17;
    struct s_143719400_36 *v8;
    uint16_t v11;

    v1 = (struct s_143719400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143719400_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143719400_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v4 = v2->f0x5f8_32;
    if (v4 == -1) {
        return 0;
    }
    v5 = (struct s_143719400_35 *)sub_144eb3780(v3->f0x9c_32);
    v6 = sub_1450e1d70(v5, v1);
    if ((uint32_t)v6 == -1 || (uint32_t)v6 == v4) {
        return 0;
    }
    v7 = v5->f0x8_64;
    v8 = (struct s_143719400_36 *)sub_14546c4e0(v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)sub_1451ede30(((struct s_140217560_32 *)(sub_144db62a0(v7))), (uint32_t)v6);
    if ((int32_t)v9 < 0) {
        return 0;
    }
    v10 = this->f0x14_32;
    v11 = v8->f0x18_16;
    v12 = (uint64_t)v9 << 5;
    v13 = 0;
    v14 = 0;
    for (;;) {
        if (v9 < v11) {
            v15 = *(uint16_u *)(v8->f0x10_64 + v12 + 16);
        } else {
            v15 = 0;
        }
        v14 = (v14 & 0xffffffffffffff00) | (uint8_t)(v13 < v15);
        if (v13 >= v15) {
            return v14;
        }
        if (((v10 != v13) | (v9 >= v11)) != 0) goto continue_b17;
        v16 = v8->f0x10_64 + v12;
        if (v10 >= *(uint16_u *)(v16 + 16)) goto continue_b17;
        v17 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)(v16 + 8) + (uint64_t)v10 * 12 + 4));
        if (v17 != 0) {
            if ((uint32_t)sub_1420b20e0(v7, v17) == v4) {
                return v14;
            }
        }
    continue_b17:
        v13 = v13 + 1;
    }
}
