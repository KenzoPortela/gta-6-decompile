#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f657a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_1400e8890.h"
#include "americas/src/sub_story/game/system/system_1400e8960.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d8a0.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f65910.h"

void sub_144f657a0(void)
{
    struct s_144f657a0_32 *v1;
    void *v2, *v4, *v8;
    struct s_144f657a0_33 *v3;
    uint64_t v5, v6;
    struct s_144f657a0_34 *v7;

    sub_140004b40(&g_1479f6d80);
    v1 = *(ptr_u *)&g_1479f6d70;
    v2 = (void *)v1->f0x10_64;
    VCALL(v2, 72)(v2, v1);
    for (;;) {
        v3 = *(ptr_u *)&g_1479f6d70;
        v4 = (void *)v3->f0x10_64;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 608);
        if (v5 != (uint64_t)sub_144f65820) {
            v6 = ((fn_t)v5)(v4, v3);
        } else {
            v6 = sub_144f65820(__noarg, v3);
        }
        if ((uint8_t)v6 != 0) {
            v7 = *(ptr_u *)&g_1479f6d70;
            v8 = (void *)v7->f0x10_64;
            VCALL(v8, 73)(v8, v7);
            sub_144d9dab0(&g_1479f6d80); return;
        }
        pause();
    }
}

int32_t sub_144f65820(uint64_t a1, struct s_144f65820_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5, v6, v7;

    if (a2->f0x78_8 != 1) {
        v1 = 0;
    } else {
        if (a2->f0x64_32 != 0) {
            v2 = (void *)a2->f0x30_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0)   == 0) {
                return 0;
            }
        }
        v3 = a2->f0x6c_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x70_64;
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            do {
                sub_144f65910(*(uint32_u *)(v4 + v6), 0);
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        a2->f0x6c_32 = 0;
        v7 = a2->f0x20_64;
        if (v7 != a2->f0x28_64) {
            do {
                sub_144f658c0(*(uint32_u *)v7);
                v7 = v7 + 4;
            } while (v7 != a2->f0x28_64);
            a2->f0x28_64 = a2->f0x20_64;
        }
        a2->f0x64_32 = 0;
        v1 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_144f658c0(uint32_t a1)
{
    uint32_t v1, v2;

    sub_140004b40(&g_1471bfad8);
    if (a1 >= 0x200000) {
        v1 = a1 & 0x1fffff;
        v2 = a1 >> 21;
        do {
            sub_1400e8890(v1);
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_144d9dab0(&g_1471bfad8); return;
}
