#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14092ebc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e950.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"

uint64_t sub_14092ebc0(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_14092ebc0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    int32_t v8;

    sub_144ec6720();
    v1 = *(ptr_u *)a1;
    if (v1->f0x138_64 == 0) {
        v2 = 0;
    } else {
        for (;;) {
            if ((uint8_t)sub_1454f50f0(sub_14541e950(v1->f0x140_32)) != 0) break;
            if (*(uint8_t *)(v1->f0x138_64 + 28) != 0) {
                v2 = 0;
                sub_144ec6670();
                return v2;
            }
            if (*(uint8_t *)&g_149dc6e20 == 1) {
                v2 = 0;
                sub_144ec6670();
                return v2;
            }
        }
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        v5 = v1->f0x10_64;
        v2 = v3 + a3 <= v4 ? a3 : v4 - v3;
        if (v5 != -1) {
            v6 = (void *)v1->f0x28_64;
            VCALL(v6, 15)(v6, v5, v3, 0);
            for (;;) {
                v7 = (void *)v1->f0x28_64;
                v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7, v1->f0x10_64, a2, (uint32_t)v2);
                if (v8 != 0) break;
                Sleep(5);
            }
            v1->f0x0_64 = v1->f0x0_64 + v8;
        }
        sub_144d9dab0(sub_14541e950(v1->f0x140_32));
    }
    sub_144ec6670();
    return v2;
}
