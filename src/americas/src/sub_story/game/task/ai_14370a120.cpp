#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370a120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_1414f5560.h"
#include "americas/src/sub_story/game/task/ai_14370a0b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ffa10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370a120_32 *v1;
    struct s_14370a120_33 *v2;
    uint32_t v3;
    uint64_t v4, v9, v10;
    struct s_14370a120_34 *v5;
    uint8_t v6, v12, v15;
    int32_t v7, v8, v14;
    void *v11;
    struct s_14370a120_35 *v13;
    uint32_t local_34;

    v1 = (struct s_14370a120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370a120_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_34);
        v4 = local_34;
    }
    v5 = (struct s_14370a120_34 *)sub_1410a9d40(v2, v4);
    v6 = v5->f0x1_8;
    if (v6 == 0) {
        return 0;
    }
    v7 = this->f0x14_32;
    v8 = this->f0x18_32;
    v9 = (uint64_t)((uint32_t)v6 << 7) * 3;
    v10 = 0;
    do {
        v11 = ((char *)((void *)v5)) + v10;
        if ((*(uint8_t *)(((char *)(v11)) + 242) & 4) == 0) goto continue_14370a1cf;
        v12 = v8 > -1;
        v13 = (struct s_14370a120_35 *)sub_1414f5560(((void *)(*(uint64_u *)(((char *)(v11)) + 352))));
        v14 = v13->f0x4_32;
        v15 = v14 > v8;
        if (v14 >= v7 && (v12 & v15) == 0) {
            return 1;
        }
    continue_14370a1cf:
        v10 = v10 + 384;
    } while (v9 != v10);
    return 0;
}
