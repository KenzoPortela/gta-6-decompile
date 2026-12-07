#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144422e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_1418ff340.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_1437291e0.h"
#include "americas/src/sub_story/game/physics/physics_144422e00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_146605b10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144422e70_32 *v1;
    struct s_145224ba0_1 *v2;
    int32_t v3, v4;
    uint8_t v5;
    struct s_144422e70_33 *v6;
    struct s_144422e70_34 *v7;
    uint32_t v8, v9;
    struct s_144422e70_35 *v10;
    void *v11;
    struct s_144422e70_36 *v12;
    uint32_t local_7c;
    uint8_t local_78[72];

    v1 = (struct s_144422e70_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    if (v1 == NULL || (v2 == NULL && this->f0x20_8 != 1)) {
        v3 = 0;
        if (v3 >= (int32_t)this->f0x18_32) {
            v4 = this->f0x1c_32;
            v5 = (v3 <= v4) | (v4 < 1);
        } else {
            v5 = 0;
        }
        return v5;
    }
    v6 = (struct s_144422e70_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v6 == NULL) {
        v3 = 0;
        if (v3 >= (int32_t)this->f0x18_32) {
            v4 = this->f0x1c_32;
            v5 = (v3 <= v4) | (v4 < 1);
        } else {
            v5 = 0;
        }
        return v5;
    }
    sub_1400f1800(v6->f0x128_32, &local_7c);
    v7 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v8 = v7->f0x80_32;
    if (v8 == 0) {
        v3 = 0;
    } else {
        v9 = local_7c;
        v10 = ((struct s_144422e70_35 *)(*(ptr_u *)(v7->f0x78_64 + ((uint64_t)(v9 % v8) << 3))));
        for (;;) {
            if (v10 == NULL) {
                v3 = 0;
                break;
            }
            if (v10->f0x0_32 != v9) goto continue_144422f0e;
            v11 = ((char *)((void *)v10)) + 16;
            sub_142cc3ee0(a2->f0x80_64);
            if (this->f0x20_8 != 1) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v2);
                v12 = (struct s_144422e70_36 *)sub_1418ff350(v11, ((struct s_1401013c0_1 *)(local_78)));
            } else {
                v12 = (struct s_144422e70_36 *)sub_140a66d80(v11, v1);
            }
            if (v12 == NULL) {
                v3 = 0;
                break;
            }
            v3 = v12->f0x61e8_32;
            break;
        continue_144422f0e:
            v10 = (struct s_144422e70_35 *)v10->f0x199e0_64;
        }
    }
    if (v3 >= (int32_t)this->f0x18_32) {
        v4 = this->f0x1c_32;
        v5 = (v3 <= v4) | (v4 < 1);
    } else {
        v5 = 0;
    }
    return v5;
}
