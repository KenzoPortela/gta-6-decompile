#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/streaming/streaming_14370a300.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t class_1464ff8f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145bb6090_1 *v1;
    struct s_145bb6090_0 *v2;

    v1 = (struct s_145bb6090_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145bb6090_0 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            return sub_145bb6090(v2, v1);
        }
    }
    return 0;
}

int32_t sub_145bb6090(struct s_145bb6090_0 *a1, struct s_145bb6090_1 *a2)
{
    uint64_t rdi;
    struct s_145bb6090_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_145bb6090_33 *v3;
    struct s_145bb6090_34 *v4;
    uint64_t v8;
    struct s_144ffa120_0 *v9;
    struct s_145bb6090_35 *v10;
    struct s_145bb6090_36 *v11;
    uint128_t local_50;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_145bb6090_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140019da0(v1->f0xcc00_32, &local_34);
        v2 = *(uint32_u *)sub_140081740(v1, local_34);
        rdi = ((uint64_t)&local_34 & 0xffffffffffffff00) | 1;
        v3 = (struct s_145bb6090_33 *)sub_1452fb8a0(v2, 1);
        if (v3 != NULL) {
            if ((int32_t)v3->f0xb224_32 >= 3) {
                return rdi;
            }
            if ((uint8_t)sub_1410230d0(v3->f0x2a78_32) != 0) {
                return rdi;
            }
            if ((v3->f0xb242_8 & 0x20) != 0) {
                return rdi;
            }
        }
        sub_140019da0(v1->f0xcc00_32, &local_38);
        if ((uint8_t)sub_140bf2a70(local_38, a1->f0x9c_32, a1) != 0) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            sub_140019da0(v1->f0xcc00_32, &local_3c);
            v7 = local_3c;
            local_50 = 0;
            v8 = sub_141c89f30(v7, a1, v6, 0, 0, __unset(stack_30), __unset(stack_38));
            if ((uint32_t)sub_1409b1490((uint32_t)v8) > 2) {
                return rdi;
            }
        }
    }
    if (a2 != NULL) {
        v9 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_145bb6090_35 *)sub_144ffa120(v9, a1);
            if (v10 != NULL && (v10->f0x20d_8 & 0x28) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    v11 = (struct s_145bb6090_36 *)sub_145234a80(a1, 1, 0);
    if (v11 != NULL) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v11->f0x20_64)), v11->f0x9c_32) != 0) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
