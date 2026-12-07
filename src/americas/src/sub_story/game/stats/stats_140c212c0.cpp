#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140c212c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"

int32_t class_146398d60::vf14()
{
    return this->sub_140c21310();
}

struct class_14659e650 *class_146505a00__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc3d8));
}

struct class_14659e650 *class_14650a610__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcc00));
}

struct class_14659e650 *class_1466e14f0__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd25c8));
}

struct class_14659e650 *class_146509520__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc47d0));
}

int32_t class_146398d60::sub_140c21310()
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    struct s_144fc59d0_0 *v3;
    uint64_t v4, v7;
    struct s_1451e81a0_0 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x2c20_8 & 0x10) != 0) {
        return v1;
    }
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = ((struct s_140324ed0_0 *)(((char *)((void *)this)) + 112));
        v4 = (uint64_t)v2 << 4;
        do {
            if ((uint8_t)sub_144fc59d0(v3) == 0) {
                return 0;
            }
            v3 = ((struct s_140324ed0_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v5 = this->f0x3c_32;
    if (v5 != 0) {
        v6 = ((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 64));
        v7 = (uint64_t)v5 << 1;
        do {
            if ((uint8_t)sub_1451e7ff0(v6) == 0) {
                return 0;
            }
            v6 = ((struct s_1404dfad0_0 *)(((char *)((void *)v6)) + 2));
            v7 = v7 - 2;
        } while (v7 != 0);
    }
    this->f0x2c20_8 = this->f0x2c20_8 | 0x10;
    return v1;
}
