#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b1f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/network/network_1417b21a0.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552fca0.h"

struct class_146417250 *class_146417250::deleting_dtor(uint32_t a2)
{
    struct s_1417b1f60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1417b2040(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1417b2040(struct class_146417250 *a1)
{
    sub_1417b20a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    ((struct class_146417250 *)(a1))->vf31();
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 784)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 760)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 736)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 712)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

void sub_1417b20a0(struct s_1417b20a0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = a2;
    if (a1 != NULL) {
        if ((uint8_t)sub_14552fca0(a1->f0x9c_32) != a2) {
            v1 = sub_144e6ea40(a1->f0x9c_32);
            if (v1 != 0) {
                sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xb529ac69, &local_11, 0x8000);
            }
        }
    }
    return;
}

void class_146417250::vf31()
{
    struct s_1417b2100_32 *v1;
    struct s_144e2ccb0_0 *v2;

    sub_1417b21a0(this);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 712)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 736)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 760)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 784)));
    v1 = (struct s_1417b2100_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144e2ccb0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140ac7530(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)), ((uint64_t)(sub_14347f5e0)), this);
            sub_144e2ccb0(v2, 0); return;
        }
    }
    return;
}
