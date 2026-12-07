#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7d1f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14646ece8 *class_14646ece8::ctor()
{
    void *v1, *v4, *v6, *v8;
    struct s_1454ce820_33 *v2;
    uint64_t v3, v5, v7;

    v1 = (void *)this + 40;
    this->vt = (void *)&g_14646ece8;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)((void *)this + 8) = v256(0, 0, 0, 0);
    v3 = 40;
    do {
        v4 = (void *)this + v3;
        *(uint32_u *)v4 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v2->f0x1448_64;
        if (v5 == 0) {
            *(uint32_u *)v4 = 0;
        }
        v3 = v3 + 4;
    } while (v3 != 296);
    *(v256_u *)((void *)this + 264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 72) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v6 = (void *)this + 296;
    v7 = 296;
    do {
        v8 = (void *)this + v7;
        *(uint32_u *)v8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v2->f0x1448_64;
        }
        if (v5 == 0) {
            *(uint32_u *)v8 = 0;
        }
        v7 = v7 + 4;
    } while (v7 != 552);
    *(v256_u *)((void *)this + 520) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 488) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 456) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 424) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 360) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 328) = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    sub_14525fbb0((void *)this + 552);
    sub_14525fbb0((void *)this + 560);
    sub_14525fbb0((void *)this + 568);
    sub_14525fbb0((void *)this + 576);
    sub_14525fbb0((void *)this + 584);
    sub_14525fbb0((void *)this + 592);
    sub_14525fbb0((void *)this + 600);
    sub_14525fbb0((void *)this + 608);
    sub_14525fbb0((void *)this + 616);
    sub_14525fbb0((void *)this + 624);
    sub_14525fbb0((void *)this + 632);
    sub_14525fbb0((void *)this + 640);
    sub_14525fbb0((void *)this + 648);
    sub_14525fbb0((void *)this + 656);
    sub_14525fbb0((void *)this + 664);
    sub_14525fbb0((void *)this + 672);
    *(uint64_u *)((void *)this + 680) = 0x7ff000007ff;
    *(uint64_u *)((void *)this + 688) = 0xffffffffffffffff;
    this->f0x2b8_32 = 0;
    this->f0x2bd_8 = this->f0x2bd_8 & 0xfe;
    return this;
}
