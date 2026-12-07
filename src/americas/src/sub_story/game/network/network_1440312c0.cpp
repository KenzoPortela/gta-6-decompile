#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440312c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/streaming/streaming_144030860.h"

int8_t class_14658ead0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031470(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_14658ead0__vf2(uint64_t a1, void *a2)
{
    sub_144031470(a2);
    return a2;
}

int8_t class_14658ead0::vf9()
{
    struct s_144031310_32 *v1;
    uint8_t v2;

    v1 = (struct s_144031310_32 *)sub_144030e40(this);
    if (this->f0x100_8 != 1) {
        v2 = 1;
    } else if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x28_64 != 0) | (v1->f0x10_64 == 0);
    }
    return v2;
}

__regs_t class_14658ead0::vf10()
{
    struct s_144031350_32 *v1;
    uint128_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v9;
    uint32_t v10;
    uint8_t local_49;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = (struct s_144031350_32 *)((uint64_t (*)(FD_ANYARGS))sub_144030e40)(this,   &v2);
    if (v1 == NULL) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6));
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (v3 != NULL) | (v1->f0x10_64 == 0);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    if (v4 == 0) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6));
    }
    local_49 = 0;
    if (v3 == NULL) {
        v6 = 0xff420245;
    } else {
        v7 = VCALL(v3, 1)(v3);
        v8 = VCALL(v3, 2)(v3);
        v9 = VCALL(v3, 3)(v3);
        VCALL(v3, 4)(v3, local_38);
        v10 = *(uint32_u *)local_38;
        *(uint32_u *)local_48 = 0;
        *(uint16_u *)&local_48[4] = 0xff00;
        *(uint32_u *)local_40 = v10;
        *(uint16_u *)&local_40[4] = *(uint16_u *)&local_38[4];
        ((uint64_t (*)(FD_ANYARGS))sub_140592930)(&local_49, 1, 0, local_48, v7, v8, (uint8_t)v9, local_40,   &v2);
        v6 = (local_49 & 1) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
        v5 = 0xebd19c80;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v6);
    return __regs(  v5,   v2);
}

struct class_14659e650 *class_14658ead0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70c28));
}

void sub_144031470(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70c38;
    return;
}
