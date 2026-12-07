#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383b930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14383b930(struct s_14383b930_0 *a1)
{
    struct s_14383b930_32 *v1;
    struct s_14383b930_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5, *v8, *v11;
    struct s_14383b930_34 *v6;
    uint64_t v9, v10, v16;
    struct s_14383b930_35 *v12;
    struct class_14647d5e0 *v13;
    struct class_14647d560 *v14;
    struct class_14647d560 *v15;
    struct s_140264ac0_0 *v17;
    uint8_t local_41;

    v1 = (struct s_14383b930_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14383b930_33 *)v1->f0x6e70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct s_14383b930_34 *)(*(ptr_u *)v4));
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(((char *)(v8)) + v10);
                if (v11 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x74593e97)   == 0) goto continue_b9;
                v12 = (struct s_14383b930_35 *)sub_144f97130(48);
                if (v12 != NULL) {
                    sub_140805b00(v12);
                }
                v12->f0x1c_32 = 0xadd23fff;
                v12->f0xc_8 = 0;
                v12->f0x0_32 = 0x3f000000;
                v13 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v13 != NULL) {
                    ((struct class_14647d5e0 *)(v13))->ctor();
                }
                v12->f0x28_64 = (uint64_t)v13;
                v13->f0x8_8 = 0;
                v13->f0x14_64 = 0xb49eaeb29746f072;
                v13->f0x34_32 = 0;
                v13->f0xc_64 = 0x4c31e59abee46552;
                v14 = (struct class_14647d560 *)sub_144f97130(16);
                ((struct class_14647d560 *)(v14))->ctor();
                v13->f0x20_64 = (uint64_t)v14;
                v14->f0x8_8 = 0;
                v15 = (struct class_14647d560 *)sub_144f97130(16);
                ((struct class_14647d560 *)(v15))->ctor();
                v13->f0x28_64 = (uint64_t)v15;
                v15->f0x8_8 = 1;
                sub_1403c7d20(v11, v12, 1, 0);
                v16 = sub_144e6ea40(a1->f0x9c_32);
                if (v16 == 0) {
                    return;
                }
                v17 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v16)));
                local_41 = 1;
                sub_140264ac0(v17, 0x565acbe2, &local_41, 1);
                return;
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b10:
            v6 = (struct s_14383b930_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}
