#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc2c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"

void sub_141adc2c0(struct s_141adc2c0_0 *a1, uint32_t a2, struct s_141adc2c0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    void *v3;
    uint8_t local_58[36];

    a1->f0x54_32 = a2;
    v1 = (uint32_t)sub_144f244d0((uint8_t)a2);
    *(uint64_u *)local_58 = 0x4264616552757043;
    *(uint64_u *)&local_58[8] = 0x65646168536b6361;
    *(uint64_u *)&local_58[15] = 0x72756f7365527265;
    *(uint64_u *)&local_58[23] = 0x7265666675426563;
    *(uint32_u *)&local_58[31] = 0x5d305b20;
    *(uint8_t *)&local_58[35] = 0;
    v2 = 0;
    do {
        v3 = (void *)a1 + (v2 << 3);
        v4 = *(uint64_u *)v3;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = ((fn_t)v6)(local_58, 0, v4);
        } else {
            v7 = ((fn_t)v6)(v5, local_58, 0, v4);
        }
        *(uint64_u *)v3 = v7;
        *(uint8_t *)&local_58[33] = *(uint8_t *)&local_58[33] + 1;
        v2 = v2 + 1;
    } while (v1 != v2);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        memset((void *)a1 + ((uint64_t)v1 << 3), 0, (uint64_t)(16 - (v1 << 3)) + 8);
    }
    sub_141adc380(a1);
    return;
}

void sub_141adc380(struct s_141adc380_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f244d0((uint8_t)a1->f0x54_32);
    a1->f0x4c_32 = v1 - 1;
    a1->f0x50_32 = 0;
    memset((void *)a1 + 64, 0, (uint32_t)(v1 << 2)); return;
}
