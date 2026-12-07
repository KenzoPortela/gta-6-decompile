#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1412792b0.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1466d7820::vf31()
{
    struct s_141279160_32 *v1;
    uint32_t v2, v4, v7;
    struct s_141279160_33 *v3;
    struct s_141279160_34 *v5;
    bool v6;
    struct s_141279160_35 *v8;
    uint64_t v9;

    v1 = (struct s_141279160_32 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x258_8 = 0;
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141279160_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_141279160_34 *)v3->f0x11e8_64;
        v6 = v5 == NULL;
        if (v6) {
            v7 = v2;
        } else {
            sub_1412792b0(v5);
            sub_1412792e0(((struct s_1405b0910_0 *)(((char *)((void *)v5)) + 384)), v1, v3);
            v7 = v1->f0x9c_32;
        }
        v8 = (struct s_141279160_35 *)sub_144d9f7c0(v7);
        if (this->f0x258_8 == 1) {
            if (v6 || v8 == NULL) {
                if (v8 == NULL) goto L_b11;
            } else if (v5->f0x276b_8 != 1 || (v5->f0x28e2_8 & 0x20) == 0) {
                if (v8->f0x1610_64 == (uint64_t)this || v5->f0x2b98_8 == 1) {
                    sub_14004f4b0(v8);
                }
            }
            sub_144e2ccb0(((struct s_1402f34d0_38 *)(v8)), 0);
            sub_14059f5e0(this);
            if (this->f0x25a_8 == 1) {
                v8->f0x62c1_8 = v8->f0x62c1_8 & 0xbf;
                this->f0x25a_8 = 0;
            }
        }
    L_b11:
        v3->f0x10_32 = (v3->f0x10_32 & 0xffffefff) | (-(uint32_t)this->f0x256_8 & 0x1000);
        v4 = v1->f0x9c_32;
    }
    v9 = sub_144fa1860(v4) + 3672;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xcf;
    this->f0x258_8 = 0;
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
