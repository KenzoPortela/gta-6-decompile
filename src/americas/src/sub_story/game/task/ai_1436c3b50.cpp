#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_143693e70.h"
#include "americas/src/sub_story/game/task/ai_1436c3eb0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14649d9c0::vf24(struct s_1400016d0_33 *a2)
{
    struct s_1436c3b50_32 *v1;
    struct s_1436c3b50_33 *v2;
    uint32_t v3, v14;
    uint128_t v4;
    uint64_t v5, v6, v9, v10, v11, v12, v15;
    void *v7, *v16, *v17;
    struct s_1436c3b50_34 *v8;
    bool v13;
    uint8_t local_d8[32];
    uint8_t local_b8[49];
    uint8_t local_78[72];

    v1 = (struct s_1436c3b50_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), v1);
        v2 = (struct s_1436c3b50_33 *)sub_1419cdaa0(2, a2, ((struct s_1401013c0_1 *)(local_78)), 1);
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (v2 == NULL) {
            return v3;
        }
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), 0, ((uint64_t)(sub_1436c3eb0)), 0, 0);
        *(ptr_u *)&local_d8[24] = (void *)sub_140644000;
        v4 = *(uint128_u *)local_d8;
        v5 = *(uint64_u *)&local_d8[16];
        *(uint64_u *)&local_b8[24] = *(uint64_u *)&local_d8[24];
        *(uint64_u *)&local_b8[16] = v5;
        *(uint128_u *)local_b8 = v4;
        *(uint32_u *)&local_b8[32] = 0x1ffff;
        *(uint64_u *)&local_b8[40] = 0;
        *(uint8_t *)&local_b8[48] = 0;
        sub_142ff0170(v2, local_b8);
        v6 = sub_144f3aef0(v1->f0x9c_32);
        if (v6 != 0) {
            v7 = (void *)(v6 + 16);
            sub_145478af0(v7, 247, 0);
            sub_145478af0(v7, 246, *(uint32_u *)&g_14abbef40);
        }
        v2->f0x2230_32 = 0xf7696a19;
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1463b0070 *)((struct class_1463b0070 *)v17))->ctor(8, v2);
                sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v17)));
                return v3;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    return 0;
}
