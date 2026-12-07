#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419f92d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141479b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422231a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

struct class_146309280 *class_1463093a0__vf11(uint64_t a1, struct s_141479b90_1 *a2)
{
    struct s_1419f92d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146309280 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fe0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146309280 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146309280 *)(v10))->ctor_2(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146309280 *class_146309280::ctor_2(struct s_141479b90_1 *a2)
{
    uint32_t v1;
    struct s_1419f9370_32 *v2;

    ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->ctor(((struct s_1400b3550_70 *)(a2)));
    this->vt = ((struct class_146309280_vtbl *)((void *)&g_146309280));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    ((struct class_1466fe130 *)((struct class_1466fe130 *)((uint64_t)this + 168)))->ctor(a2);
    sub_142996170(((struct s_142996170_0 *)(((char *)((void *)this)) + 208)), this, 0);
    sub_142996170(((struct s_142996170_0 *)(((char *)((void *)this)) + 248)), this, 1);
    this->f0x120_16 = 0;
    this->f0x123_8 = (this->f0x123_8 & 0xf0) | 8;
    this->f0x124_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x122_8 = 16;
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_1419f9370_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            *(ptr_u *)(((char *)(sub_144f61f30(this->f0x1c_32))) + 888) = this;
        }
    }
    return this;
}
