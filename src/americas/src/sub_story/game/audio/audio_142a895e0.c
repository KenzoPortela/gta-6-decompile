#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a895e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *sub_142a895e0(void *a1, void *a2, void *a3)
{
    uint64_t r9;
    uint64_t v1, v4, v5;
    uint8_t v2;
    struct s_14056eb30_0 *v3;
    uint8_t local_148[32];
    uint8_t local_128;
    uint8_t local_127[23];
    uint64_t local_110;
    uint8_t local_108[256];

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 35) {
            r9 = (r9 & 0xffffffffffffff00) | 122;
            goto continue_b4;
        }
        if (v2 == 0) {
            *(uint8_t *)(local_148 + v1 + 64) = 0;
            if (a3 == NULL) {
                v3 = (struct s_14056eb30_0 *)sub_140643cd0();
                v4 = (uint64_t)local_108;
                v5 = (uint64_t)&g_14678d1bb;
            } else {
                local_110 = (uint64_t)a3 + 1;
                local_128 = 122;
                sub_144dac8f0(local_127, &local_110, 15);
                v3 = (struct s_14056eb30_0 *)sub_140643cd0();
                v4 = (uint64_t)local_108;
                v5 = (uint64_t)&local_128;
            }
            sub_14056eb30(v3, a1, v4, v5);
            return a1;
        }
        r9 = v2;
    continue_b4:
        *(uint8_t *)(local_148 + v1 + 64) = r9;
        v1 = v1 + 1;
    }
}
