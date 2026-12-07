#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8bd50.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/audio/audio_141dd8e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8bd50(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141f8bd50_32 *v5;

    v1 = *(ptr_u *)&g_14764b578;
    v2 = (uint64_t)a1 * 8199;
    v3 = (void *)sub_144d9c140(1, v2);
    v4 = (uint64_t)a2 * 8199;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_8 = 255;
                v5->f0x5_16 = 0;
                v5->f0x1_32 = 0xaaaaaaaa;
                memset((void *)v5 + 7, 0, 8192);
            }
            v5 = (void *)v5 + 8199;
            v6 = v6 - 8199;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764b588 = a1;
    *(ptr_u *)&g_14764b578 = v3;
    return;
}
