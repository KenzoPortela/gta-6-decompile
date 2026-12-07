#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141999490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/peds/peds_14347f130.h"
#include "americas/src/sub_story/game/peds/peds_14347f1a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

struct s_140003c30_33 *class_14640f810::vf31()
{
    struct s_141999490_32 *v1;
    struct s_141999490_33 *v2;
    struct s_1400b25e0_0 *v3;
    uint32_t v4;
    struct s_141999490_34 *v5;
    struct s_141999490_35 *v6;
    struct s_141999490_36 *v7;
    struct s_141999490_37 *v8;
    uint16_t v9;
    uint64_t v10;
    struct s_141999490_16 *v11;
    uint8_t local_32;
    uint8_t local_31;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 976)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 1000)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 1024)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 1072)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 1096)));
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1552)));
    v1 = (struct s_141999490_32 *)this->f0x10_64;
    v2 = (struct s_141999490_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 != NULL) {
        *(uint64_u *)(((char *)((void *)v2)) + 5920) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 5928) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 5936) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 5944) = 0x7f8000007f800000;
        v2->f0x1740_32 = 0x7f7fffff;
        v2->f0x11_8 = v2->f0x11_8 & 0xef;
    }
    sub_14125c3e0(this, 0, 0, 0, 0);
    v3 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
    if (v3 != NULL) {
        sub_1400b25e0(v3, 0x5f1f63a3);
        sub_1400b25e0(v3, 0x2f31c7ad);
        sub_1400b25e0(v3, 0x4c726be6);
        sub_1400b25e0(v3, 0x6ea70262);
        sub_1402191e0(v3, 0xfecfa9a9);
        sub_1400b25e0(v3, 0x50e5658);
        sub_1400b25e0(v3, 0x14f67d9b);
        sub_1400b25e0(v3, 0xa2e817c2);
        sub_1400b25e0(v3, 0x5319c55a);
        sub_1402191e0(v3, 0x665ff7b);
        sub_1402191e0(v3, 0x6d6a0d2d);
        sub_1402191e0(v3, 0x5ea576df);
        sub_1402191e0(v3, 0xf2cec40b);
        sub_1400b25e0(v3, 0x6618db8f);
        sub_1402191e0(v3, 0xdfff0cc9);
        sub_1402191e0(v3, 0x867e5059);
        sub_1400b25e0(v3, 0x181ba68c);
        sub_1402191e0(v3, 0x1dfbbb00);
        sub_1402191e0(v3, 0xd7b57cc9);
        sub_1400b25e0(v3, 0xcf604d7e);
        sub_1400b25e0(v3, 0xba1e22fa);
        sub_1400b25e0(v3, 0x7264c278);
        sub_1400b25e0(v3, 0xa3382a35);
        sub_1400b25e0(v3, 0x2406af87);
        sub_1400b25e0(v3, 0xfc9bd924);
        sub_1400b25e0(v3, 0xcc1b6554);
        sub_1400b25e0(v3, 0xe8a967b);
        local_31 = 255;
        sub_140ac7480(v3, 0xfc8316cd, ((uint64_t)(sub_14347f130)), v1, ((uint64_t)(&local_31)));
        sub_1402191e0(v3, 0x867e5059);
        sub_1400b25e0(v3, 0xe8a967b);
        sub_1400b25e0(v3, 0x7e22d63f);
        sub_1400b25e0(v3, 0x99cf5933);
        sub_1400b25e0(v3, 0x19e3398c);
        sub_1402191e0(v3, 0xf3c789ec);
        sub_1400b25e0(v3, 0xb7bb323);
        sub_1402191e0(v3, 0xe1de2f18);
        sub_1402191e0(v3, 0x78914577);
        sub_1400b25e0(v3, 0x4e947020);
        local_32 = 255;
        sub_140ac7480(v3, 0x4b9b71a5, ((uint64_t)(sub_14347f1a0)), this, ((uint64_t)(&local_32)));
        sub_1402191e0(v3, 0x3fdbfd6e);
        sub_1402191e0(v3, 0xfe97e653);
        sub_1402191e0(v3, 0x5e5856b0);
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141999490_34 *)sub_140aa1550(v4);
    if (v5 == NULL) {
        if (this->f0x480_32 != 0x1ffff) {
            if ((uint8_t)sub_145449c70(v4) == 0) {
                sub_141307ff0(((char *)((void *)this)) + 1152);
            }
        }
    } else {
        v5->f0xce0_8 = v5->f0xce0_8 | 2;
        v5->f0x10_8 = v5->f0x10_8 & 0xfe;
        *(uint128_t *)(((char *)((void *)v5)) + 3280) = 0;
        v5->f0xcc0_32 = 0xbf800000;
    }
    v6 = (struct s_141999490_35 *)sub_144edb7b0(v1->f0x9c_32);
    if (v6 != NULL) {
        sub_14125d510(v6->f0x1790_64, ((void *)(v6->f0x17a8_64)), 0);
        v6->f0x17e9_8 = v6->f0x17e9_8 & 0xfd;
    }
    v7 = (struct s_141999490_36 *)sub_1451cada0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v7 != NULL && v7->f0x880_32 != 0 && v7->f0x790_32 == 0x4ad1dc4f) {
        sub_14166ac50(((struct s_140886070_0 *)(((char *)((void *)v7)) + 1928)));
    }
    if (this->f0x5a0_64 != 0) {
        v8 = (struct s_141999490_37 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1416)));
        if (v8 != NULL) {
            v9 = this->f0x598_16;
            if (v9 != 0) {
                v10 = 0;
                do {
                    sub_1453b5fd0(v8->f0x1790_32, ((void *)(v8->f0x1798_64)), *(uint32_u *)(this->f0x590_64 + (v10 << 2)), this->f0x5a0_64);
                    v10 = v10 + 1;
                } while (v9 != v10);
            }
        }
    }
    this->f0x598_16 = 0;
    this->f0x5a8_64 = 0;
    sub_141999950(((struct s_140aa1510_0 *)(((char *)((void *)this)) + 1512)));
    v11 = (struct s_141999490_16 *)sub_145311f50(v1->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x10_8 = v11->f0x10_8 & 0xf7;
    }
    return v11;
}

void sub_141999950(struct s_141999950_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_14125dbd0(a1); return;
    }
    return;
}
