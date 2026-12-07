#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373d250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1405f2c80.h"
#include "americas/src/sub_story/game/scene/scene_142cea5c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t class_146358300::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d250_32 *v1;
    uint64_t v2, v8, v11;
    struct s_14373d250_33 *v3;
    struct s_14373d250_34 *v4;
    struct s_14373d250_35 *v5;
    void *v6, *v12;
    uint32_t v7;
    bool v9;
    struct s_14373d250_36 *v10;
    uint8_t local_3a[2];

    v1 = (struct s_14373d250_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14373d250_33 *)sub_144f01370(a2, 0, 1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x12c8_32 == 0 && v3->f0x12cc_32 == 0 && v3->f0x12d0_32 == 0 && v3->f0x12d4_32 == 0) {
        return 0;
    }
    if (((uint64_t)(sub_144f200a0(v3->f0x68_32))) != v2) {
        return 0;
    }
    v4 = (struct s_14373d250_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14373d250_35 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    sub_140133280(local_3a, 1, 1);
    v6 = ((char *)((void *)v5)) + 64;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = v7 >= (uint32_t)sub_144db6280(v5->f0x8_64);
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)v9;
        if (v9) break;
        v10 = (struct s_14373d250_36 *)sub_144db6390(v6, v7);
        if ((((void *)v10 == v1) | (v10 == NULL)) != 0) goto continue_b19;
        v11 = ((uint64_t)(sub_144f01400(v10->f0x9c_32)));
        if (v11 == 0) goto continue_b19;
        v12 = (void *)sub_144f01450(((struct s_1402112f0_0 *)(v11 + 16)));
        if (v12 == NULL) goto continue_b19;
        if ((uint8_t)sub_1405f2c80(v12, v3->f0x1250_32) != 0) {
            if (((uint64_t)(sub_144f200a0(v3->f0x68_32))) == v2) break;
        }
    continue_b19:
        v7 = v7 + 1;
    }
    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    return v8;
}
