#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/peds/peds_14380f180.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdbb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0800.h"

int32_t sub_143d3b650(struct s_143d3b670_0 *a1)
{
    sub_1454cdbb0(a1);
    return sub_143d3b670(a1);
}

int32_t sub_143d3b670(struct s_143d3b670_0 *a1)
{
    uint32_t v1, v5;
    struct s_143d3b670_32 *v2;
    uint64_t v3;
    struct s_1454d0800_1 *v4;

    v1 = a1->f0xbc_32;
    v2 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    if (v1 == 0) {
        v3 = (uint32_t)(int16_t)v2->f0x3c8_16;
    } else {
        v3 = (uint32_t)sub_14380f180(v1);
    }
    v4 = (struct s_1454d0800_1 *)sub_145289d30(v3);
    if (v4 == NULL) {
        v4 = (struct s_1454d0800_1 *)&g_1492e1238;
    }
    a1->f0x58_64 = (uint64_t)v4;
    sub_1454d0800((void *)a1 + 16, v4);
    v5 = v2->f0x68_32;
    a1->f0x64_32 = v5;
    a1->f0x60_8 = 0;
    return v5;
}
