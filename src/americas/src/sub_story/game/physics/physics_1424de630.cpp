#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424de630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/vfx/vfx_142094400.h"
#include "americas/src/sub_story/game/network/network_142095400.h"
#include "americas/src/sub_story/game/physics/physics_1424e29a0.h"
#include "americas/src/sub_story/game/audio/audio_143d3e9a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/stats/stats_145db0340.h"

uint64_t class_1461f7650::vf76(void *a2, uint128_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    struct s_1424de630_32 *v1;
    void *v2, *v21;
    uint32_t v3, v5, v7, v10, v18, v20;
    struct s_1424de630_35 *v4;
    struct s_1424de630_36 *v6;
    struct s_1424de630_37 *v8;
    uint64_t v9;
    struct s_1424de630_33 *v11;
    struct s_1424de630_34 *v12;
    v256_t v13;
    uint8_t v14, v15;
    uint128_t v16, v17;
    struct s_142094400_0 *v19;
    struct s_143d3e9a0_0 *v22;
    struct s_145db0340_0 *v23;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1424de630_32 *)sub_144eb3780(this->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 64;
        if (a8 == 0) {
            v3 = 0;
            for (;;) {
                if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
                v4 = (struct s_1424de630_35 *)sub_144db6390(v2, v3);
                if (v4 == NULL) goto continue_b16;
                v5 = v4->f0x9c_32;
                v6 = (struct s_1424de630_36 *)sub_1450f21c0(v5);
                if (v6 == NULL || (int32_t)(v6->f0x4ac_32 << 28) < 536870913) {
                    v7 = v5;
                } else {
                    local_c0 = (uint64_t)v6;
                    *(ptr_u *)local_b8 = &local_c0;
                    *(ptr_u *)&local_b8[8] = (void *)sub_1424e29a0;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
                    v7 = v4->f0x9c_32;
                }
                v8 = (struct s_1424de630_37 *)sub_144fa1860(v7);
                if (v8 != NULL) {
                    v8->f0xe68_8 = v8->f0xe68_8 | 8;
                }
            continue_b16:
                v3 = v3 + 1;
            }
        } else {
            v9 = v1->f0x8_64;
            v10 = 0;
            for (;;) {
                if (v10 >= (uint32_t)sub_144db6280(v9)) break;
                v11 = (struct s_1424de630_33 *)sub_144db6390(v2, v10);
                if (v11 == NULL) goto continue_1424de6ba;
                v12 = (struct s_1424de630_34 *)sub_144fa1860(v11->f0x9c_32);
                if (v12 != NULL) {
                    v12->f0xe68_8 = v12->f0xe68_8 | 8;
                }
            continue_1424de6ba:
                v10 = v10 + 1;
            }
        }
    }
    v13 = *(v256_u *)(((char *)((void *)this)) + 64);
    v14 = a7;
    v15 = a5;
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)this)) + 80);
    *(v256_u *)local_b8 = v13;
    v16 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    local_68 = *(uint128_t *)a2;
    sub_141a57190(this, &local_68, a3, v15, v14);
    v18 = this->f0x9c_32;
    v19 = (struct s_142094400_0 *)sub_14518cf60(v18);
    if (v19 == NULL) {
        v20 = v18;
    } else {
        sub_142094400(v19, ((struct s_1401ec2b0_35 *)(local_b8)));
        v20 = this->f0x9c_32;
    }
    if (v14 != 0) {
        v21 = (void *)sub_144f516d0(v20);
        if (v21 != NULL) {
            sub_142095400(v21);
            v20 = this->f0x9c_32;
        }
    }
    v22 = (struct s_143d3e9a0_0 *)sub_145504340(v20);
    if (v22 != NULL) {
        sub_143d3e9a0(v22, a3, (__clobbered_r8 & 0xffffffffffffff00) | a11);
        v20 = this->f0x9c_32;
    }
    v23 = (struct s_145db0340_0 *)sub_144eb34d0(v20);
    if (v23 != NULL) {
        local_78 = *(uint128_t *)a2;
        v23 = (struct s_145db0340_0 *)sub_145db0340(v23, &local_78);
    }
    return (uint64_t)v23;
}
