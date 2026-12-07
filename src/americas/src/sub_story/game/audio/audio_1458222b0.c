#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458222b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/audio/audio_141aa8f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_1442ed780.h"

int8_t sub_1458222b0(struct class_146523ca0 *a1, void *a2)
{
    bool v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (a1->f0x96f_8 & 6) == 0;
    v2 = sub_1458222f0(sub_1458223a0(a1), v1, &local_14);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)a2 = local_14;
    }
    return v2;
}

int8_t sub_1458222f0(void *a1, uint8_t a2, uint64_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_145822330(a1, a2, a3) != 0), 0)) {
        return 1;
    }
    return sub_141aa8f90(a1, &g_1465d2268, a3);
}

int8_t sub_145822330(void *a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1;
    uint8_t local_42;
    uint8_t local_41;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_42 = a2;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = a3;
        *(ptr_u *)&local_40[8] = &local_42;
        local_41 = 0;
        *(ptr_u *)&local_40[16] = &local_41;
        *(ptr_u *)local_28 = local_40;
        *(ptr_u *)&local_28[8] = (void *)sub_1442ed780;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        VCALL(a1, 15)(a1, local_28, sub_140004380, sub_141b7b630);
        v1 = local_41;
    }
    return v1;
}

void *sub_1458223a0(struct class_146523ca0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x950_32;
    if (v1 - 2 <= 1) {
        return sub_1408e6580((uint8_t)sub_141ad1a10(a1) == 0 ? (uint64_t)a1 + 1832 : (uint64_t)a1 + 1904);
    }
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if (v1 != 4) {
            v2 = NULL;
        } else {
            v2 = (void *)a1->f0x938_64;
        }
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x973_8 & 1) << 3) + 2328);
    }
    return v2;
}
