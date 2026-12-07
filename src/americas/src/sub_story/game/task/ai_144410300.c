#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144410300.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"

int32_t class_14660e450__vf4(uint64_t a1, struct s_144410300_1 *a2)
{
    uint64_t rsi;
    void *v1, *v6, *v7;
    struct s_144410300_32 *v2;
    uint64_t v3, v8;
    uint32_t v4;
    struct s_144410300_33 *v5;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144410300_32 *)sub_14055a9a0(v1 + 8);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 16)   == 0) {
        return 0;
    }
    v3 = sub_142de9640(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = *(ptr_u *)v1;
    if (v5 != NULL) {
        v6 = (void *)sub_140504440(v5->f0x0_64, v5->f0x8_32, 0xd07889e3);
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            v8 = VTCALL(v7, 23)(v6, v7, 0xd07889e3);
            if ((int32_t)sub_142deb060(v2) >= (int32_t)v8) {
                return v4;
            }
        }
    }
    return 0;
}
