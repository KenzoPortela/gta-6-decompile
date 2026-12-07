#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763e30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "americas/src/sub_story/game/stats/stats_145763f60.h"
#include "americas/src/sub_story/game/stats/stats_145763f80.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"

struct class_14654d6e0 *class_14654d6e0::ctor(uint64_t a2)
{
    uint32_t v1;

    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor(6, 0, 0);
    this->vt = ((struct class_14654d6e0_vtbl *)((void *)&g_14654d6e0));
    this->f0x2138_64 = (uint64_t)"pH";
    sub_145763f60(((struct s_1400f9050_43 *)(((char *)((void *)this)) + 0x2778)));
    sub_145763f60(((struct s_1400f9050_43 *)(((char *)((void *)this)) + 0x2790)));
    sub_145763f60(((struct s_1400f9050_43 *)(((char *)((void *)this)) + 0x27a8)));
    sub_140091b50(((char *)((void *)this)) + 0x27c0);
    *(v256_u *)(((char *)((void *)this)) + 0x27d0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x27f0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2810) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2830) = v256(0, 0, 0, 0);
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x2850)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x2868)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x2880)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x2898)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x28b0)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x28c8)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x28e0)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 0x28f8)));
    this->f0x2910_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2918) = 0;
    sub_145763f80(((struct s_141191ba0_0 *)(((char *)((void *)this)) + 0x2928)));
    this->f0x2940_32 = 0;
    this->f0x2948_64 = 0;
    this->f0x2950_8 = 0;
    v1 = atomic_add32((uint64_t)&g_149891cb8, 1);
    return this;
}
