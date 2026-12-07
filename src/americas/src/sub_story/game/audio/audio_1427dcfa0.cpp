#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427dcfa0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_144032dd0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

struct class_146597e50 *sub_1427dcfa0(struct class_146597e50 *a1, uint32_t a2)
{
    sub_1427dd1a0(a1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1462f10c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dd190)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e180__vf1(((uint64_t)((struct class_14658e180 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f10c0__vf2(uint64_t a1, void *a2)
{
    sub_1427dd190(a2);
    return a2;
}

void *sub_1427dd030(uint64_t a1, void *a2)
{
    class_14658e180__vf2(((uint64_t)((struct class_14658e180 *)__noarg)), a2);
    return a2;
}

uint64_t class_1462f10c0::vf8()
{
    uint64_t v1;

    v1 = sub_1459af8c0(((void *)(this->f0x20_64)));
    if (__builtin_expect(!!(this->f0x38_8 == 0), 0)) {
        return this->sub_1427dd150();
    }
    return v1;
}

uint64_t class_1462f10c0::vf10()
{
    sub_1457e55f0(((void *)(this->f0x20_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

uint64_t class_1462f10c0::vf11()
{
    uint64_t v1;

    v1 = sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x20_64)));
    if (this->f0x38_8 != 1) {
        return v1;
    }
    return this->sub_1427dd150();
}

__regs_t sub_1427dd0e0(struct s_1427dd0e0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)a1->f0x20_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

struct class_14659e650 *class_1462f10c0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146919648));
}

int32_t class_1462f10c0::sub_1427dd150()
{
    uint8_t local_28[24];

    sub_144035000(((struct s_14121e480_32 *)(local_28)), ((struct s_14001b020_1 *)(((char *)((void *)this)) + 44)));
    return sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1478aef38)), this->f0x28_32, ((uint64_t)(local_28)));
}

void sub_1427dd190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919658;
    return;
}

void sub_1427dd1a0(struct class_146597e50 *a1)
{
    ((struct class_146597e50 *)(a1))->dtor(); return;
}
