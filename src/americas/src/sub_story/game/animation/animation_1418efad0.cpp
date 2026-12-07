#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_14093e000.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/audio/audio_1411dd060.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

struct class_146337d60 *class_146337d60::ctor()
{
    void *v1, *v5;
    uint128_t v2, v3;
    uint64_t v4, v6, v7;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146337d60_vtbl *)((void *)&g_146337d60));
    sub_1410eae20(((struct s_14004f730_32 *)(((char *)((void *)this)) + 560)));
    v1 = ((char *)((void *)this)) + 664;
    *(uint128_u *)v1 = 0;
    this->f0x2a5_64 = 0;
    this->f0x2ad_16 = 1;
    this->f0x2b0_64 = 0;
    sub_14093e000(((struct s_14093e000_0 *)(v1)));
    this->f0x2b8_32 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 704)))->ctor();
    this->f0x320_64 = 0;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)this)) + 816) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 832)));
    sub_1418efd60(((struct s_140821290_33 *)(((char *)((void *)this)) + 1000)));
    v5 = ((char *)((void *)this)) + 1352;
    *(uint128_u *)v5 = 0;
    this->f0x558_8 = (this->f0x558_8 & 0xfc) + 1;
    sub_140dcedd0(((struct s_140dce920_1 *)(v5)));
    this->f0x55c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    this->f0x570_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1416) = v256(0, 0, 0, 0);
    sub_1411dd060(((struct s_1411dd010_0 *)(((char *)((void *)this)) + 1400)), 0);
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1448)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1472)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1496)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1520)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1544)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1568)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1592)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1616)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1640)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1664)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1688)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1712)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1736)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1760)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1784)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1808)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1832)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1856)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1880)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1904)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x14b;
    if ((*(uint8_t *)&g_14a955039 & 8) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955038, 2048);
    }
    if ((*(uint8_t *)&g_14a9550b9 & 8) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550b8, 2048);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
