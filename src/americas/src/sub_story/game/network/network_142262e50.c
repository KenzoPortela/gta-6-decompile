#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262e50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/network/network_141dee6c0.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"

int32_t sub_142262e50(struct s_142262e50_0 *a1)
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_141dee6c0_0 *v3;
    int8_t v6;
    bool v7;
    uint64_t v8;
    uint32_t local_1c;

    v1 = a1->f0x54_32;
    v2 = ~v1;
    if ((v2 & 0x3fffff) == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_148fdce30;
    sub_1423d9ee0(v3, v1);
    a1->f0x54_32 = 0x3fffff;
    sub_1406b9940((void *)a1 + 52);
    v4 = ~a1->f0x50_32;
    if ((v4 & 0x3fffff) != 0) {
        v5 = v4;
    } else {
        v6 = a1->f0x4f_8;
        v7 = v6 < 0;
        if ((v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a1->f0x48_16) != 0) {
            v8 = a1->f0x40_64;
            ((void (*)(FD_ANYARGS))sub_14599a510)(v3, &local_1c, v7 ? (uint64_t)&a1->f0x40_64 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb));
            v9 = local_1c;
            a1->f0x50_32 = v9;
            v5 = v9;
        } else {
            v5 = (uint8_t)v6;
        }
    }
    a1->f0x58_8 = 0;
    return v5;
}
