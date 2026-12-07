#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429c60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_1406f9080.h"
#include "americas/src/sub_story/game/audio/audio_142429c10.h"

int32_t sub_142429c60(struct s_142429c60_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v5;
    uint8_t v2, v6, v7;
    bool v8;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x80_32;
    v2 = a1->f0x84_8;
    v3 = a5;
    v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v1 != a2);
    v5 = a1->f0x85_8 != 0 ? (uint32_t)a4 : (uint32_t)a3;
    if ((((uint8_t)v5 ^ 1) | v2) != 0) {
        if (((v2 ^ 1) | (uint8_t)v5) == 0) {
            sub_142429c10(&local_40, v3, 1);
            v6 = v1 == local_40;
            goto L_b7;
        }
        v7 = 0;
    } else {
        sub_142429c10(&local_3c, v3, 0);
        v7 = v1 == local_3c;
    }
    if (v2 != 0 || v7 != 0) {
        v6 = 0;
    L_b7:
        if (v2 != 1 || v6 != 0) {
            return v4;
        }
    }
    v8 = v1 == a2;
    if ((((uint8_t)sub_1406f9080(a1) ^ 1) | v8) != 0) {
        return v4;
    }
    a1->f0x18_32 = a2;
    a1->f0x1c_8 = (uint8_t)v5 < 2 ? v5 : 2;
    return 0;
}
