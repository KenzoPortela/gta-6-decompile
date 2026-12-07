#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dad9a0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_1416e7160.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14583e800.h"

int8_t sub_143dad9a0(struct s_143dadbc0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[40];

    local_50 = a2;
    sub_144f1fb10(a1);
    if (a2 == 0) {
        sub_1457d1ec0(&g_146cb4b08, 1, 305, 0xc1d76a12);
    } else {
        sub_144dac8f0(local_48, &local_50, 36);
        v1 = (void *)strchr(local_48, 32);
        if (v1 != NULL) {
            *(uint8_t *)v1 = 0;
            local_54 = 0;
            v2 = v1 + 1;
            if ((uint32_t)strcmp(sub_1416e7160(1), local_48) == 0) {
                local_60 = 0;
                v3 = sub_1412da520(v2, "%I64X %u", &local_60, &local_54);
                if ((uint32_t)v3 != 2) {
                    v3 = sub_1412da520(v2, "%I64X", &local_60);
                    if ((uint32_t)v3 != 1) {
                        local_68 = a2;
                        local_70 = 8;
                        local_78 = 0xe721cf01;
                        v4 = (uint64_t)&g_146cb4b08;
                        v5 = 4;
                        v6 = 329;
                        sub_1402675a0(v4, v5, __noarg, v6, local_78, local_70);
                        return 0;
                    }
                }
                sub_14583e800(a1, local_60);
            } else {
                if ((uint32_t)strcmp(sub_1416e7160(3), local_48) != 0) {
                    local_68 = (uint64_t)local_48;
                    local_70 = 8;
                    local_78 = 0xb526c444;
                    v4 = (uint64_t)&g_146cb4b08;
                    v5 = 4;
                    v6 = 372;
                    sub_1402675a0(v4, v5, __noarg, v6, local_78, local_70);
                    return 0;
                }
                local_60 = 0;
                v3 = sub_1412da520(v2, "%I64d %u", &local_60, &local_54);
                if ((uint32_t)v3 != 2) {
                    v3 = sub_1412da520(v2, "%I64d", &local_60);
                    if ((uint32_t)v3 != 1) {
                        local_68 = a2;
                        local_70 = 8;
                        local_78 = 0x16e2243a;
                        v4 = (uint64_t)&g_146cb4b08;
                        v5 = 4;
                        v6 = 362;
                        sub_1402675a0(v4, v5, __noarg, v6, local_78, local_70);
                        return 0;
                    }
                }
                sub_143dadbc0(a1, local_60);
            }
            return 1;
        }
        local_68 = a2;
        local_70 = 8;
        local_78 = 0xcc092463;
        v4 = (uint64_t)&g_146cb4b08;
        v5 = 4;
        v6 = 313;
        sub_1402675a0(v4, v5, __noarg, v6, local_78, local_70);
    }
    return 0;
}

void sub_143dadbc0(struct s_143dadbc0_0 *a1, uint64_t a2)
{
    sub_144f1fb10(a1);
    a1->f0x8_8 = 3;
    a1->f0x0_64 = a2;
    return;
}
