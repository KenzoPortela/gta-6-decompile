#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427e45f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/audio/audio_1422dddf0.h"
#include "americas/src/sub_story/game/audio/audio_1422ddea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4580.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1462ee6f0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e46f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ee6f0__vf2(uint64_t a1, void *a2)
{
    sub_1427e46f0(a2);
    return a2;
}

uint64_t class_1462ee6f0::vf8()
{
    struct s_1422dddf0_0 *v1;
    uint32_t v2;

    sub_144ec8b40();
    v1 = (struct s_1422dddf0_0 *)sub_14178a960();
    v2 = this->f0x20_32;
    if (v2 == 1) {
        sub_1422ddea0(v1);
    } else if (v2 == 0) {
        sub_1422dddf0(v1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

__regs_t class_1462ee6f0::vf17()
{
    uint128_t v1;
    struct s_1422dddf0_0 *v2;
    uint32_t v3;

    ((void (*)(FD_ANYARGS))sub_144ec8b40)(  &v1);
    v2 = (struct s_1422dddf0_0 *)sub_14178a960();
    if (this->f0x24_8 != 1) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = this->f0x20_32;
    if (v3 == 1) {
        return __tailcall(sub_1422dddf0(v2));
    }
    if (v3 == 0) {
        return __tailcall(sub_1422ddea0(v2));
    }
    return __regs(  (uint64_t)v2,   v1);
}

void sub_1427e46f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469181b0;
    return;
}
