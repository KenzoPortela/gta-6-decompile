#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/renderer/renderer_142351940.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/network/network_1423c25a0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0bc0.h"

int8_t class_1461bc9d0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142351b70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bc9d0__vf2(uint64_t a1, void *a2)
{
    sub_142351b70(a2);
    return a2;
}

int32_t sub_1423519d0(void)
{
    return 808;
}

int32_t class_1461bc9d0::vf7(struct s_140003730_35 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_3c[28];

    v1 = a2->f0x18_32;
    if (__builtin_expect(!!((uint8_t)sub_142351b20(v1) == 0), 0)) {
        v2 = 0;
    } else {
        sub_142309db0(((struct s_14014ede0_33 *)(local_3c)), v1);
        if ((uint8_t)((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf7(((struct s_140003730_35 *)(local_3c)), (uint64_t)(0))   == 0) {
            v2 = 0;
        } else {
            v3 = sub_142351b50(v1);
            v2 = (uint32_t)sub_1428bbcf0((uint32_t)v3);
        }
    }
    return v2;
}

int32_t class_1461bc9d0::vf8()
{
    uint64_t v1;

    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf8();
    sub_142397330(((struct s_142397270_0 *)(((char *)((void *)this)) + 128)));
    return v1;
}

void *class_1461bc9d0__vf30(uint64_t a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, "saveload_scene",   &v1);
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t class_1461b30b0__vf31(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a718 : 0;
}

void sub_142351ac0(struct s_142351ac0_0 *a1, struct s_142351ac0_1 *a2)
{
    uint8_t local_1c[4];

    sub_1423c25a0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        sub_142397690(((struct s_142397270_0 *)(((char *)((void *)a1)) + 128)), a2);
    } else if ((uint8_t)sub_145229600(a1->f0x22_8) != 0) {
        sub_1422fd260(a1, 0);
    }
    return;
}

int8_t sub_142351b20(int32_t a1)
{
    if (a1 > 548541014) {
        if (a1 == 548541015 || a1 == 837451790) {
            return 1;
        }
    } else if (a1 == -937958648 || a1 == -479867165) {
        return 1;
    }
    return 0;
}

int8_t sub_142351b50(uint32_t a1)
{
    return (a1 != 0x20b21257) & (a1 != 0xc817e308);
}

void sub_142351b70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862348;
    return;
}
