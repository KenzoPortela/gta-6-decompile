#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd6380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142cd6310.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void class_14635fa80::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd6380_32 *v1;
    struct s_141743130_1 *v2;
    uint32_t v3, v9, v10, v15, v20;
    struct s_142cd6380_33 *v4;
    struct s_142cd6380_34 *v5;
    struct s_144f01450_0 *v6;
    uint64_t v7, v16, v21;
    bool v8;
    struct s_142cd6380_35 *v11;
    void *v12, *v13;
    uint8_t v14;
    struct s_142cd6380_36 *v17;
    struct s_142cd6380_37 *v18;
    struct s_140871920_16 *v19;
    struct s_142cd6380_38 *v22;
    struct s_142cd6380_39 *v23;
    struct s_140871920_16 *v24;
    uint8_t local_130[200];

    v1 = (struct s_142cd6380_32 *)sub_144e6ea20(a2, this->f0x8_32);
    v2 = (struct s_141743130_1 *)sub_144e6ea20(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142cd6380_33 *)sub_144dd7510(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142cd6380_34 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(v3);
    sub_140133280(local_130, 1, 1);
    v7 = ((uint64_t)(sub_144f01450(v6)));
    if (v7 == 0) {
        sub_140133500(*(uint8_t *)local_130, *(uint8_t *)&local_130[1]);
    } else {
        v8 = this->f0x18_8 != 0;
        v9 = *(uint32_u *)(v8 ? v7 + 4688 : (uint64_t)this + 16);
        v10 = *(uint32_u *)(v8 ? v7 + 4700 : (uint64_t)this + 20);
        sub_140133500(*(uint8_t *)local_130, *(uint8_t *)&local_130[1]);
        if (v9 == 0) {
            return;
        }
        v11 = (struct s_142cd6380_35 *)sub_140394a60(v5, v1);
        if (v11 == NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)local_130))->ctor(v2, v9, v1, 0, 0xffffffff);
            *(uint32_u *)&local_130[196] = v10;
            v12 = ((char *)((void *)v5)) + 64;
            v13 = ((char *)((void *)this)) + 25;
        } else {
            v14 = v11->f0x30_32;
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)local_130))->ctor(v2, v9, v1, 0, 0xffffffff);
            *(uint32_u *)&local_130[196] = v10;
            v12 = ((char *)((void *)v5)) + 64;
            if ((v14 & 1) == 0) {
                v13 = ((char *)((void *)this)) + 25;
            } else {
                v15 = 0;
                for (;;) {
                    v16 = v5->f0x8_64;
                    if (v15 >= (uint32_t)sub_144db6280(v16)) {
                        sub_140557e50(((struct class_146209880 *)(local_130)));
                        return;
                    }
                    v17 = (struct s_142cd6380_36 *)sub_145305110(v16, v15);
                    if (v17 == NULL) goto continue_b15;
                    v18 = (struct s_142cd6380_37 *)sub_144db6390(v12, v15);
                    if ((((void *)v18 == v1) | (v18 == NULL)) != 0 || (this->f0x19_8 == 1 && (v17->f0x30_8 & 1) == 0)) goto continue_b15;
                    if ((uint8_t)sub_14506d5a0(v18->f0x9c_32) != 0) {
                        v19 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_130)));
                        sub_140871790(v18->f0x9c_32, v19);
                    }
                continue_b15:
                    v15 = v15 + 1;
                }
            }
        }
        v20 = 0;
        for (;;) {
            v21 = v5->f0x8_64;
            if (v20 >= (uint32_t)sub_144db6280(v21)) {
                sub_140557e50(((struct class_146209880 *)(local_130)));
                return;
            }
            v22 = (struct s_142cd6380_38 *)sub_145305110(v21, v20);
            if (v22 == NULL) goto continue_b26;
            v23 = (struct s_142cd6380_39 *)sub_144db6390(v12, v20);
            if ((((void *)v23 == v1) | (v23 == NULL)) != 0 || (*(uint8_t *)v13 == 1 && (v22->f0x30_8 & 1) != 0)) goto continue_b26;
            if ((uint8_t)sub_14506d5a0(v23->f0x9c_32) != 0) {
                v24 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_130)));
                sub_140871790(v23->f0x9c_32, v24);
            }
        continue_b26:
            v20 = v20 + 1;
        }
    }
    return;
}
