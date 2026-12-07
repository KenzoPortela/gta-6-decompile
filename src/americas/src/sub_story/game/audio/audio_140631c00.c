#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140631c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140631d80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_1450705a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

void sub_140631c00(struct s_140631c00_0 *a1)
{
    uint64_t rbp;
    void *v1, *v8;
    uint64_t v2, v9, v11, v12;
    struct s_140631c00_32 *v3;
    uint32_t v4, v6, v7;
    struct s_140631c00_33 *v5;
    uint128_t v10, v13;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    if (a1->f0x28_16 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
        v4 = v3->f0x20_32;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b9;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = v6 * v5->f0x8_32;
        if ((uint8_t)sub_1450705a0(v3->f0x28_32, v3->f0x91_8) == 0) {
            if ((uint8_t)sub_1452b2cb0(*(uint32_u *)(v8 + v9 + 156)) == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                ((void (*)(FD_ANYARGS))sub_140631d80)(v3, a1->f0x8_64,   &v10);
                rbp = (uint32_t)(v_fcmp_ole32x4(v10, 0) | v_fcmp_ole32x4(0x3f800000, v10));
            }
            v11 = sub_140631d60(v3->f0x74_32);
            if (((uint8_t)rbp & 1) != 0) {
                if ((uint8_t)v11 != 0) goto continue_b9;
            }
        }
        v12 = sub_144f20050(*(uint32_u *)(v8 + v9 + 156));
        if (v12 != 0) {
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v12 + 24, 0, 2,   &v13);
            v3->f0x50_32 = v13;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < a1->f0x28_16);
    sub_144d9dab0(v1); return;
}

int8_t sub_140631d60(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) < 5000;
    return v1;
}
