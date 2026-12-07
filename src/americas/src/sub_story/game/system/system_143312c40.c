#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312c40.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143312c40(struct s_143312c40_0 *a1, struct s_143312c40_1 *a2)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    int32_t v6;

    v1 = a1->f0x28_16;
    if (v1 != 0 && a2->f0x10_16 == a1->f0x30_16) {
        v2 = a2->f0x12_8;
        if (v1 > (uint16_t)v2) {
            v3 = (void *)a1->f0x20_64;
            if (*(uint8_t *)(v3 + v2) == 0) {
                v4 = v2;
                *(uint8_t *)(v3 + v4) = 1;
                sub_1409620b0((void *)a1 + 16, 1); return;
            }
        }
        return;
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v6 = a2->f0x14_32;
    v3 = (void *)sub_144d9c140(1, (int64_t)v6);
    a1->f0x2a_16 = v6;
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x28_16 = v6;
    v7 = (uint64_t)(uint32_t)v6 & 0xffff;
    if (v7 != 0) {
        memset(v3, 0, v7);
    }
    a1->f0x30_16 = a2->f0x10_16;
    v4 = a2->f0x12_8;
    *(uint8_t *)(v3 + v4) = 1;
    sub_1409620b0((void *)a1 + 16, 1); return;
}
