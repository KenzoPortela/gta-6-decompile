#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f11f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

uint64_t sub_1454f11f0(struct s_1454f11f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v9;
    void *v2;
    uint64_t v3, v5, v6, v7, v10;
    struct s_1454f11f0_0 *v8;

    if ((uint8_t)sub_140006170(a1->f0xc8_32) == 0) {
        v1 = a1->f0x2c_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x30_64;
        v3 = v1;
        while (*(uint32_u *)(v2 + 24) != a2) {
            if (v3 == 1) {
                return 0;
            }
            v2 = v2 + 136;
            v3 = v3 - 1;
        }
    } else {
        v4 = a1->f0x144_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = v4;
        v6 = 0;
        for (;;) {
            if (v6 != (uint32_t)v5 - 1) {
                v7 = VCALL(a1, 1)(a1);
                v8 = *(ptr_u *)(a1->f0x148_64 + (uint64_t)*(uint16_u *)(v7 + (v6 << 1)) * 24 + 24);
            } else {
                v8 = a1;
            }
            v9 = v8->f0x2c_32;
            if (v9 == 0) goto continue_1454f1241;
            v2 = (void *)v8->f0x30_64;
            v10 = v9;
            do {
                if (*(uint32_u *)(v2 + 24) == a2) goto break_b15;
                v2 = v2 + 136;
                v10 = v10 - 1;
            } while (v10 != 0);
        continue_1454f1241:
            v5 = a1->f0x144_32;
            v6 = v6 + 1;
            if (v6 >= v5) {
                return 0;
            }
        }
    }
break_b15:
    if (*(int32_u *)(v2 + 108) < 0) {
        v2 = *(ptr_u *)(sub_143345820(v2) + 8);
    }
    return (uint64_t)v2;
}
