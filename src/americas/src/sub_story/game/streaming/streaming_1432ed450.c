#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed450.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"

int32_t sub_1432ed450(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_1432ed450_32 *v2;
    struct s_1432ed450_33 *v4;
    struct s_1432ed450_34 *v5;
    uint32_t v6;

    if (a1 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1432ed450_32 *)sub_140081790(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1432ed450_33 *)v2->f0x28_64;
        if (v4 == NULL || v4->f0x118_16 == 0) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)v4->f0x110_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(v5->f0x10_64 + 28);
            }
        }
    }
    if (a2 == 3) {
        if ((uint32_t)v3 > 12) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = 4572;
    } else {
        if (a2 != 2) {
            if (a2 != 1) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == 2);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint32_t)v3 > 17) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = 0x20600;
    }
    v1 = v6 >> ((uint8_t)v3 & 0x1f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
