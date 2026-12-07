#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_1456c4b10.h"

int32_t sub_1452d8740(struct s_1452d8740_0 *a1, void *a2, int32_t a3)
{
    uint64_t rax;
    int32_t v1;
    int8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_4c;
    uint8_t local_48[24];

    local_4c = 0;
    if (a3 >= 1) {
        v1 = 0;
        for (;;) {
            v2 = *(uint8_t *)(a2 + v1);
            if (__builtin_expect(!!((uint8_t)sub_1452d8870((uint8_t)v2) != 0), 0)) {
                v3 = sub_1456c4b10(a1, (uint8_t)v2);
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1452d8840((uint8_t)v2) != 0), 0)) {
                    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 2) != 0) {
                        sub_1400b8000(local_48, "\\u%.4hX", (uint16_t)sub_14221f7d0(a2, &local_4c));
                        v3 = sub_1404e3840(a1, local_48);
                        v1 = local_4c;
                        goto continue_b7;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1452d8850((uint32_t)v2) != 0), 0)) {
                    sub_1400b8000(local_48, "\\x%hhX", (uint8_t)v2);
                    v3 = sub_1404e3840(a1, local_48);
                } else {
                    v3 = sub_1404e37a0(a1, (uint8_t)v2);
                }
            }
            v4 = local_4c + 1;
            local_4c = v4;
            v1 = v4;
        continue_b7:
            if ((uint8_t)v3 == 0 || v1 >= a3) {
                return v3;
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1452d8840(uint8_t a1)
{
    return a1 > 128;
}

int8_t sub_1452d8850(uint32_t a1)
{
    return ((uint64_t)a1 - 127 < 0xffffffffffffffa1) & (a1 < 128);
}

int8_t sub_1452d8870(int8_t a1)
{
    bool v1;

    v1 = memchr(&g_1462fea49, (uint32_t)a1, 8) != 0;
    return v1;
}
