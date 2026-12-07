#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f740a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1461d8520::vf7(struct s_140001550_33 *a2)
{
    uint32_t v1, v7, v10, v11, v12, v13, v14;
    struct s_144dd3550_0 *v2;
    struct s_141f740a0_32 *v3;
    void *v4;
    uint64_t v5;
    uint128_t v6;
    uint8_t v8, v9;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = this->f0x30_32;
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v1)), &local_4c);
    v3 = (struct s_141f740a0_32 *)sub_144dd3550(v2, local_4c, 203);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x4_8 != 0) {
        v4 = ((char *)((void *)this)) + 32;
        v5 = 0;
        do {
            v6 = this->f0x34_32;
            v7 = this->f0x38_32;
            v8 = *(uint8_t *)(((char *)((void *)v3)) + v5 + 5);
            v9 = this->f0x40_32 != 0;
            local_48 = *(uint128_t *)v4;
            sub_141471d30(&local_48, v8, 0, v6, v7, v9);
            v5 = v5 + 1;
        } while (v5 < v3->f0x4_8);
    }
    v10 = this->f0x40_32;
    if (v10 == 0) {
        v11 = *(uint32_u *)&g_14abbef40;
        this->f0x40_32 = v11;
        v12 = v11;
    } else {
        v12 = v10;
    }
    v13 = this->f0x3c_32;
    a2->f0x4_32 = v13;
    if (v13 == -1) {
        v14 = 1;
    } else {
        v14 = *(uint32_u *)&g_14abbef40 - v12 < v13;
    }
    return v14;
}
