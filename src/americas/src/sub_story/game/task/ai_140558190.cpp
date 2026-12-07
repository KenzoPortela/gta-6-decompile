#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140558190(struct s_140558190_0 *a1)
{
    void *v1;

    sub_1405582b0(a1);
    v1 = (void *)a1->f0x17a0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1); return;
}

uint64_t class_14647b528::vf0()
{
    void *v1;
    uint64_t v2;
    uint8_t local_76f8[30448];

    __chkstk();
    this->f0x3c_8 = 1;
    sub_144ecf9a0(this->f0x14_32, ((void *)(this->f0x18_64)));
    sub_144ecfad0(((struct s_144ecfa30_0 *)(local_76f8)), ((struct s_14020ed90_0 *)(((char *)((void *)this)) + 16)));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1);
    }
    v2 = sub_144ecfa30(((struct s_144ecfa30_0 *)(local_76f8)));
    this->f0x3c_8 = 0;
    return v2;
}

uint64_t class_146480a10::vf7()
{
    uint64_t v1;

    v1 = this->f0x70_64;
    if ((this->f0x68_64 | v1) == 0) {
        sub_14055a6c0(this, 0);
        v1 = this->f0x70_64;
    }
    if (v1 != 0) {
        this->vt->vf8(this);
    }
    return this->vt->vf9(this);
}

int8_t class_14647bb40::vf5()
{
    sub_145302640(this);
    return 1;
}

void class_146481d30__vf9(struct class_146481d30 *self)
{
    class_146480a10__vf9((struct class_146480a10 *)self);
    sub_145301fc0(((struct class_146481ad0 *)(self)), ((struct s_1400095e0_32 *)(self->f0x98_64 + 104))); return;
}

void sub_1405582b0(struct s_1405582b0_0 *a1)
{
    uint64_t v1;
    struct s_1410f1f60_0 *v2;
    uint8_t local_30[32];

    if (a1->f0x17a0_64 == 0) {
        v1 = a1->f0x8_64;
        v2 = (struct s_1410f1f60_0 *)sub_1436847d0(((struct s_143684530_0 *)(*(uint64_u *)&g_14a952388)), 0x9090e9ad);
        a1->f0x17a0_64 = (uint64_t)v2;
        if (v2 != NULL) {
            *(uint128_u *)&local_30[16] = 0;
            *(uint32_u *)local_30 = 0x9090e9ad;
            *(uint64_u *)&local_30[8] = v1 & 0xfffffffffffffff0;
            sub_1410f1f60(v2, ((struct s_140057970_32 *)(local_30)));
        }
    }
    return;
}
