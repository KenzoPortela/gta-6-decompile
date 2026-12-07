#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fb710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa6b0.h"
#include "americas/src/sub_story/game/control/control_1422fb5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"

int8_t class_1461b05a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fb810)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461aa270__vf3(((uint64_t)((struct class_1461aa270 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b05a0__vf4(uint64_t a1, void *a2)
{
    sub_1422fb810(a2);
    return a2;
}

void class_1461b05a0::vf14()
{
    struct s_141b18100_0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_142a2e3d0(v1, 4, ((char *)((void *)this)) + 64);
        }
    }
    sub_1422fa720(((struct class_1461a9ca0 *)(this))); return;
}

uint64_t class_1461b05a0::vf15()
{
    struct s_141b18100_0 *v1;

    sub_1422fa780(((struct class_1461a9ca0 *)(this)));
    v1 = (struct s_141b18100_0 *)this->vt->vf19(this);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_141b18100_0 *)sub_1422fac50(((struct s_140669d40_32 *)(this->f0x30_64)));
        if (v1 != NULL) {
            return sub_141b17e10(v1, 4, ((char *)((void *)this)) + 64);
        }
    }
    return (uint64_t)v1;
}

void sub_1422fb810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a688;
    return;
}
