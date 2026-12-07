#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548a480.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"

int32_t sub_14548a480(struct s_14548a480_0 *a1, struct s_14548a480_1 *a2, void *a3, struct s_14548a480_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v8, v9;
    void *v7, *v10;

    v1 = a1->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0 && a1->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return rsi;
        }
        if (a1->f0x58_8 != 0) {
            return rsi;
        }
    } else if (a1->f0x58_8 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x47_8 == 3) {
        return rsi;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (a1->f0x8_64 == v3 && a1->f0x0_64 == v2) {
        rsi = 0;
        return rsi;
    }
    if (a1->f0x18_64 == v3) {
        if (a1->f0x10_64 == v2 && a1->f0x3c_32 == a2->f0x14_32 && v1 == a2->f0x10_32) {
            if ((uint8_t)sub_140bb7980(a4, a1, a1->f0x20_64, a3) == 0) {
                v4 = a1->f0x0_64;
                if (v4 != 0) {
                    v5 = a1->f0x8_64;
                    if (v5 != 0) {
                        v6 = a4->f0x4_32;
                        if (v6 != 0) {
                            v7 = (void *)a4->f0x8_64;
                            v8 = (uint64_t)v6 << 5;
                            v9 = 0;
                            for (;;) {
                                v10 = v7 + v9;
                                if (*(uint64_u *)(v10 + 8) == v5 && *(uint64_u *)v10 == v4) {
                                    return rsi;
                                }
                                v9 = v9 + 32;
                                if (v8 == v9) break;
                            }
                        }
                    }
                }
            }
            *(uint64_u *)a3 = *(uint64_u *)a3 + a1->f0x20_64;
            sub_140bb7880(a4, a1, a1->f0x20_64, 0);
            return rsi;
        }
    }
    if (a1->f0x80_64 != v3 || a1->f0x78_64 != v2 || a1->f0xa4_32 != a2->f0x14_32 || a1->f0xa0_32 != a2->f0x10_32) {
        return rsi;
    }
    sub_142eb6a70(a4, (void *)a1 + 104, a3);
    return rsi;
}
