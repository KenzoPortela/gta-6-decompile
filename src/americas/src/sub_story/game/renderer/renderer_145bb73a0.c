#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb73a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_145bb73a0(struct s_145bb73a0_0 *a1, void *a2, struct s_145bb73a0_2 *a3, void *a4)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v8;
    void *v5;
    uint8_t local_6a8[72];
    uint8_t local_660[273];
    uint8_t local_548[256];
    uint8_t local_448[1032];

    v1 = a1->f0xc04_32;
    *(ptr_u *)&local_6a8[64] = a4;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        if (a1->f0xc0c_8 == 1) {
            if ((uint64_t)v2 == a1->f0xc08_32) goto continue_b8;
        }
        sub_14128ba10(a1, local_548, 256, a2, &g_14678d1bb, (uint32_t)v2);
        if (v2 != 0) {
            *(uint64_u *)&local_6a8[56] = v2;
            v3 = (uint64_t)local_448;
            for (;;) {
                if ((uint32_t)_stricmp(local_548, v3) == 0) goto continue_b8;
                v3 = v3 + 256;
                v4 = *(uint64_u *)&local_6a8[56];
                *(uint64_u *)&local_6a8[56] = v4 - 1;
                if (v4 == 1) break;
            }
        }
        v5 = (void *)sub_140968480(local_548, 1);
        if (v5 != NULL) {
            v6 = VCALL(v5, 36)(v5, local_548, local_660);
            if (v6 != -1) {
                *(uint64_u *)&local_6a8[56] = v6;
                do {
                    if (*(uint8_t *)local_660 == 46 && (*(uint8_t *)&local_660[272] & 0x10) != 0) continue;
                    v7 = a3->f0x0_64;
                    v8 = a3->f0x8_64;
                    if (v7 == 0) {
                        ((fn_t)v8)(local_660, *(uint64_u *)&local_6a8[64]);
                    } else {
                        ((fn_t)v8)(v7, local_660, *(uint64_u *)&local_6a8[64]);
                    }
                } while (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 37))(v5, *(uint64_u *)&local_6a8[56], local_660)   != 0);
                VCALL(v5, 38)(v5, *(uint64_u *)&local_6a8[56]);
            }
        }
        sub_145352510(local_6a8 + (v2 << 8) + 608, local_548, 1024);
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0xc04_32);
    return;
}
