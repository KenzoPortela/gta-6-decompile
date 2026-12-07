#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0c6f0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141d0c6f0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_188[56];
    uint64_t local_150;
    uint8_t local_148[272];

    local_150 = (uint64_t)a2;
    v1 = strlen(a2);
    if (v1 > 256) {
        sub_1402675a0(&g_146c699c8, 4, __noarg, 2176, 0xa6f775b3, 0);
        v2 = sub_1457d1ec0(&g_146c699c8, 1, 2176, 0x3cfcb8ed);
    } else {
        sub_144dac8f0(local_148, &local_150, 257);
        v3 = strlen(local_148);
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (uint64_t)local_188 + v4 + 64;
                if (*(uint8_t *)v5 == 92) {
                    *(uint8_t *)v5 = 47;
                }
                v4 = v4 + 1;
            } while (v3 != v4);
            v6 = *(uint64_u *)tolower;
            v7 = 0;
            do {
                v8 = (uint64_t)local_188 + v7 + 64;
                *(uint8_t *)v8 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v6))((uint32_t)*(int8_t *)v8);
                v7 = v7 + 1;
            } while (v3 != v7);
        }
        v9 = strlen(local_148);
        v2 = sub_143dcd190(a1, local_148, (uint32_t)v9, a3, a4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 < 257) & (uint8_t)v2);
}
