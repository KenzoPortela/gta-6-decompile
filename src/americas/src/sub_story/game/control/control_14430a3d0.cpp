#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14430a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

uint64_t class_1465c9200::vf2(struct s_14004dc20_0 *a2)
{
    struct s_14430a3d0_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v7, v11, v12;
    struct s_14027f120_0 *v4;
    struct s_140315fb0_0 *v5;
    uint8_t v6;
    uint16_t v9;
    void *v10;
    struct s_14430a3d0_33 *v13;
    struct class_146600350 *v14;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = (struct s_14430a3d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
    }
    v5 = (struct s_140315fb0_0 *)sub_14531ddb0(v2);
    v6 = v5 == NULL;
    if (((v4 == NULL) | v6) != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    sub_140a18910(((struct s_1403aba90_35 *)(local_60)));
    local_64 = 0;
    if (this->f0x9_8 == 1) {
        if ((uint8_t)sub_14027f120(v4, 0x36c3f97e, &local_64) != 0) {
            *(uint32_u *)&local_60[8] = local_64;
        }
    }
    local_68 = 0;
    if (this->f0x8_8 == 1) {
        if ((uint8_t)sub_14027f120(v4, 0x251aa2af, &local_68) != 0) {
            *(uint32_u *)&local_60[4] = local_68;
        }
    }
    v7 = this->f0xc_64;
    *(uint32_u *)&local_60[28] = (uint32_t)(v7 >> 32);
    *(uint32_u *)&local_60[32] = v7;
    *(uint32_u *)&local_60[16] = this->f0x14_32;
    v8 = this->f0x20_32;
    v9 = this->f0x30_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x28_64;
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            v13 = ((struct s_140d23cc0_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if (v13 == NULL) goto continue_b17;
            v14 = (struct class_146600350 *)v13->f0x0_64;
            if (v14 != NULL) {
                if ((uint8_t)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(a2))) == 0) goto continue_b17;
            }
            v8 = v8 | v13->f0x8_32;
        continue_b17:
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    *(uint32_u *)&local_60[36] = v8;
    v1 = (struct s_14430a3d0_32 *)sub_1451d3090(v5, ((struct s_140315ed0_1 *)(local_60)));
    return (uint64_t)v1;
}
