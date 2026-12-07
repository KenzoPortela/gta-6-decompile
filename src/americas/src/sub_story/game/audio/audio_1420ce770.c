#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

int8_t sub_1420ce770(struct s_1420ce770_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    int32_t v2, v3, v4;
    int64_t v5;
    uint8_t local_458[32];
    uint8_t local_438[988];

    v1 = sub_140b8fe70(a1->f0x4_32, 5);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        if (__builtin_expect(!!((uint32_t)v1 != 2), 0)) {
            *(uint32_u *)a2 = 0;
            return 0;
        }
        a1->f0x0_8 = 0;
        a1->f0x4_32 = 0;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        *(uint32_u *)local_438 = 0x1ffff;
        *(uint64_u *)&local_438[16] = 0xffffffffffff;
        *(uint32_u *)&local_438[24] = 0;
        *(uint64_u *)&local_438[80] = 0xffffffffffff;
        *(uint32_u *)&local_438[88] = 0;
        *(uint64_u *)&local_438[144] = 0xffffffffffff;
        *(uint32_u *)&local_438[152] = 0;
        *(uint64_u *)&local_438[208] = 0xffffffffffff;
        *(uint32_u *)&local_438[216] = 0;
        *(uint64_u *)&local_438[272] = 0xffffffffffff;
        *(uint32_u *)&local_438[280] = 0;
        *(uint64_u *)&local_438[336] = 0xffffffffffff;
        *(uint32_u *)&local_438[344] = 0;
        *(uint64_u *)&local_438[400] = 0xffffffffffff;
        *(uint32_u *)&local_438[408] = 0;
        *(uint64_u *)&local_438[464] = 0xffffffffffff;
        *(uint32_u *)&local_438[472] = 0;
        *(uint64_u *)&local_438[528] = 0xffffffffffff;
        *(uint32_u *)&local_438[536] = 0;
        *(uint64_u *)&local_438[592] = 0xffffffffffff;
        *(uint32_u *)&local_438[600] = 0;
        *(uint64_u *)&local_438[656] = 0xffffffffffff;
        *(uint32_u *)&local_438[664] = 0;
        *(uint64_u *)&local_438[720] = 0xffffffffffff;
        *(uint32_u *)&local_438[728] = 0;
        *(uint64_u *)&local_438[784] = 0xffffffffffff;
        *(uint32_u *)&local_438[792] = 0;
        *(uint64_u *)&local_438[848] = 0xffffffffffff;
        *(uint32_u *)&local_438[856] = 0;
        *(uint64_u *)&local_438[912] = 0xffffffffffff;
        *(uint32_u *)&local_438[920] = 0;
        *(uint64_u *)&local_438[976] = 0xffffffffffff;
        *(uint32_u *)&local_438[984] = 0;
        v1 = sub_140b8fe80(a1->f0x4_32, local_438);
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
            v2 = a5;
            v3 = *(uint32_u *)&local_438[4];
            v4 = v3 < v2 ? v3 : v2;
            *(uint32_u *)a3 = v4;
            if (v4 < 1) {
                v1 = (uint32_t)v4;
                return 1;
            }
            v1 = 0;
            v5 = 0;
            for (;;) {
                v5 = v5 + 1;
                *(uint128_t *)(a4 + v1) = *(uint128_t *)(local_458 + (v1 << 2) + 64);
                v1 = v1 + 16;
                if (v5 >= *(int32_u *)a3) {
                    return 1;
                }
            }
        }
    }
    *(uint32_u *)a2 = 2;
    return 1;
}
