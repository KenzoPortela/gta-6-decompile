#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1458ef820.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141c08d90.h"
#include "americas/src/sub_story/game/system/system_141c08e10.h"
#include "americas/src/sub_story/game/system/system_141c08ed0.h"
#include "americas/src/sub_story/game/system/system_141c08fc0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_1458ef820(struct s_1458ef820_0 *a1)
{
    uint64_t v1, v3, v4, v7;
    uint16_t v2;
    void *v5, *v6, *v8;

    if (a1->f0x58_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x140_16;
        if (v2 == a1->f0x142_16) {
            sub_141c08fc0((void *)a1 + 312, (uint64_t)v2 + 16, v2);
            v3 = a1->f0x140_16;
        } else {
            v3 = v2;
        }
        v4 = v1 * 208;
        a1->f0x140_16 = v3 + 1;
        v5 = (void *)(((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 4) + a1->f0x138_64);
        sub_1458ef930(v5, a1->f0x50_64 + v4);
        v6 = (void *)a1->f0x50_64;
        if (*(uint16_u *)(v6 + v4 + 112) == 0) goto continue_b6;
        v7 = 0;
        do {
            sub_1458ef940(v5, sub_141c08e10(a1->f0x128_32, a1->f0x130_64, *(uint32_u *)(*(uint64_u *)(v6 + v4 + 104) + (v7 << 2))));
            v6 = (void *)a1->f0x50_64;
            v7 = v7 + 1;
        } while (v7 < *(uint16_u *)(v6 + v4 + 112));
    continue_b6:
        v8 = v6 + v4;
        sub_141c08ed0(v5, *(uint64_u *)(v8 + 120), *(uint16_u *)(v8 + 128));
        v1 = v1 + 1;
    } while (v1 < a1->f0x58_16);
    return;
}

void sub_1458ef930(struct s_1458ef930_0 *a1, uint64_t a2)
{
    a1->f0x20_64 = a2;
    return;
}

void sub_1458ef940(struct s_1458ef940_0 *a1, struct s_141c08d90_0 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_14582c260(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a2;
    ((void (*)(FD_ANYARGS))sub_141c08d90)(a2, *(uint32_u *)a1->f0x20_64, __noarg); return;
}
