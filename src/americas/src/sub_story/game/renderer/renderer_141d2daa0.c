#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2daa0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145db2730.h"

void sub_141d2daa0(struct s_141d2daa0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint8_t stack_arg_0[8];

    local_28 = (uint64_t)a2;
    sub_145db2730(a1);
    if (a2 != NULL) {
        if ((uint32_t)strcmp(a2, "lanoire") != 0) {
            if ((uint8_t)sub_143dcd100((void *)a1 + 24) == 0) {
                sub_1402675a0(&g_146c31ce0, 4, __noarg, 384, 0x18c0026b, 0);
                v1 = (struct s_1457d1ec0_0 *)&g_146c31ce0;
                v2 = 1;
                v3 = 384;
                v4 = 0x17ec2b45;
                sub_1457d1ec0(v1, v2, v3, v4); return;
            }
        }
        a1->f0x6c_8 = 0;
        a1->f0xec_8 = 0;
        sub_144dac8f0(a1, &local_28, 16);
        sub_144dac8f0((void *)a1 + 364, stack_arg_0, 16);
        a1->f0x14_32 = a3;
        a1->f0x10_32 = a4;
        a1->f0x60_64 = (uint64_t)&g_146186eb0;
        a1->f0x68_32 = 140;
        return;
    }
    v1 = (struct s_1457d1ec0_0 *)&g_146c31ce0;
    v2 = 1;
    v3 = 371;
    v4 = 0xa2076449;
    sub_1457d1ec0(v1, v2, v3, v4); return;
}
