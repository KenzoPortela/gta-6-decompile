#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141502d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"

void sub_141502d10(uint8_t a1, struct s_141502d10_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_141502d50(a1, *(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}

void sub_141502d50(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v5;
    struct s_1406b9940_0 *v4;

    if (a2 > 0xfffffffd) {
        return;
    }
    v1 = *(uint64_u *)sub_141b56030(a1) + (uint64_t)a2 * 48;
    v2 = (void *)(v1 + 20);
    v3 = *(uint8_t *)v2;
    if (v3 != 1) {
        if (v3 != 4) {
            if (v3 != 3) {
                return;
            }
            if (*(uint64_u *)(v1 + 32) != 0) {
                v4 = (struct s_1406b9940_0 *)(v1 + 40);
                if ((uint8_t)sub_1455347e0(v4) != 0) {
                    v5 = *(uint8_t *)v2;
                    if ((uint32_t)((uint64_t)v5 - 3) <= 1) goto L_b7;
                    if (v5 != 1) {
                        return;
                    }
                    goto L_b9;
                }
            }
            sub_1406b9940(v1 + 40);
            *(uint8_t *)v2 = 0;
            *(uint64_u *)v1 = 0;
            *(uint32_u *)(v1 + 8) = 0;
            *(uint16_u *)(v1 + 16) = 0xffff;
            return;
        }
    L_b7:
        *(uint32_u *)(v1 + 24) = *(uint32_u *)&g_14a9437ac;
        *(uint8_t *)v2 = 5;
        return;
    }
    v4 = (struct s_1406b9940_0 *)(v1 + 40);
L_b9:
    sub_1406b9940(v4);
    *(uint8_t *)v2 = 0;
    return;
}
