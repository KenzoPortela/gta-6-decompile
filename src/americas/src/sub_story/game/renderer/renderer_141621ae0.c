#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

uint64_t sub_141621ae0(struct s_1409dfd80_0 *a1, void *a2, void *a3, struct s_141621ae0_3 *a4)
{
    struct s_140048c90_0 *v1;
    uint8_t v2, v7;
    struct s_141621ae0_32 *v3;
    uint64_t v4, v6, v10;
    uint32_t v5;
    int32_t v8;
    void *v9;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;

    v1 = (struct s_140048c90_0 *)sub_140643cd0();
    v2 = 1;
    v3 = (struct s_141621ae0_32 *)sub_140048c90(v1, a3, &g_14678d1bb, 1);
    if (v3 == NULL) {
        *(uint128_u *)a4 = 0;
        a4->f0x78_32 = 0;
        a4->f0x7b_32 = 0;
        *(uint64_u *)a2 = 0;
        v4 = 0;
    } else {
        sub_1451d2260(v3, &local_14c, 4);
        sub_140115720(v3, 0);
        v5 = bswap32(local_14c);
        local_14c = v5;
        v4 = strncmp(a3, "memory:", 7);
        if ((uint32_t)v4 != 0) {
            v4 = strncmp(a3, "growbuffer:", 11);
            v2 = (uint32_t)v4 == 0;
        }
        *(uint64_u *)a2 = 0;
        if (v5 == 0x38435352) {
            a4->f0x78_8 = 0;
        } else {
            if (v5 != 0x5053494e) {
                if (v2 == 0) {
                    v3 = (struct s_141621ae0_32 *)sub_141972dc0(v3);
                }
                v6 = sub_14128b870(a3, &local_148);
                sub_1409e00c0(a1, a2, v3, a4);
                if ((uint8_t)v6 != 0) {
                    sub_14128b850();
                }
            } else {
                local_150 = 0;
                local_148 = 0;
                if (v2 != 0) {
                    if ((uint32_t)sub_1412da520(a3, "memory:$%p,%d", &local_148, &local_150)   == 2) {
                        v7 = 0;
                        goto L_b15;
                    }
                }
                sub_144ec6720();
                v8 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v3->f0x0_64, v3->f0x8_64);
                local_150 = v8;
                v9 = (void *)sub_144f97130((int64_t)v8);
                local_148 = (uint64_t)v9;
                sub_1451d2260(v3, v9, (uint32_t)v8);
                sub_144ec6670();
                v7 = 1;
            L_b15:
                sub_1409df9d0(a1, a2, local_148, local_150, a4);
                if (((v7 ^ 1) | (a4->f0x78_8 != 3)) != 0) {
                    if (v7 != 0) {
                        sub_144ec6720();
                        v10 = local_148;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        sub_144ec6670();
                    }
                } else {
                    a4->f0x78_8 = 2;
                }
            }
            v4 = sub_140048b50(v3);
        }
    }
    return v4;
}
