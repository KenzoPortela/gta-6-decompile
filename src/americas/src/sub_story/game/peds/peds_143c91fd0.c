#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91fd0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"

int8_t sub_143c91fd0(struct s_143c91fd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7;
    uint8_t v2;
    uint32_t v4;
    void *v5;

    v1 = sub_1406d3bd0(a1->f0x24_32, 0x461e92af);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_1406d3bd0(a1->f0x30_32, 0x461e92af);
        if ((uint8_t)v3 != 0) {
            v2 = 1;
        } else {
            v4 = a1->f0x44_32;
            v5 = (void *)a1->f0x48_64;
            v6 = sub_140315760(v4, v5, 0xe8046e9f);
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                v7 = sub_1409c4860(v4, v5, 0xe8046e9f);
                v2 = 1;
                if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
                    return v2;
                }
            } else {
                v2 = 1;
            }
        }
    }
    if (a2 == 0xe68a4a98 || a2 == 0x3cbbc60f) {
        return v2;
    }
    return a2 == 0x3d8112a9;
}
