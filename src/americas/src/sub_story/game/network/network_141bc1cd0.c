#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145407060.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4c0.h"

uint64_t sub_141bc1cd0(void *a1, struct s_141bc1cd0_1 *a2)
{
    uint32_t v1, v4, v6, v8;
    struct s_141bc1cd0_32 *v2;
    struct s_141bc1cd0_33 *v3;
    void *v5;
    struct s_141bc1cd0_34 *v7;
    struct s_141bc1cd0_35 *v9;
    struct s_141bc1cd0_37 *v10;
    struct s_141bc1cd0_38 *v11;
    struct s_141bc1cd0_39 *v12;
    uint64_t v13;
    uint8_t local_40[16];

    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e59120(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141bc1cd0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    sub_144f92f10(local_40, a2);
    v3 = (struct s_141bc1cd0_33 *)sub_145042180(local_40);
    if (v3 != NULL) {
        v4 = v3->f0xc_32;
        v5 = (void *)v3->f0x10_64;
        if (sub_144f92f40(v4, v5, v3->f0x1c_32) != (uint64_t)a2) {
            sub_1450422a0(local_40);
            return 0;
        }
        v6 = 0;
        while (v4 != v6) {
            v7 = (struct s_141bc1cd0_34 *)sub_144f92f40(v4, v5, v6);
            if (v7 == NULL) {
                sub_1450422a0(local_40);
                return 0;
            }
            if ((uint8_t)sub_144e72540(v7->f0x9c_32) != 0) {
                sub_1450422a0(local_40);
                return 0;
            }
            v8 = v6 + 1;
            v6 = v8;
        }
        v9 = (struct s_141bc1cd0_35 *)sub_144f3ea40(v2->f0x650_64, 223);
        if (v9 != NULL && (v9->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            sub_1450422a0(local_40);
            return 0;
        }
    }
    sub_1450422a0(local_40);
    v10 = *(ptr_u *)(v2->f0x660_64 + 32);
    if (v10 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 47))(v10)   == 0) {
        return 0;
    }
    if ((v10->f0xd0_32 & 0x7ff) != 240) {
        return 0;
    }
    if ((uint8_t)sub_145407060(a2) != 0) {
        return 0;
    }
    v11 = (struct s_141bc1cd0_38 *)sub_144dd7540(a2->f0x9c_32);
    if (v11 != NULL) {
        if (v11->f0x898_64 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b04f0(v11) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141bc1f10(a2) != 0) {
        return 0;
    }
    v12 = (struct s_141bc1cd0_39 *)sub_144f3ea40(v2->f0x650_64, 123);
    if (v12 != NULL) {
        if (!(1.0f > v12->f0xd4_f32)) {
            if ((uint8_t)sub_1458ab4c0(v12->f0xd0_32, v12->f0x6d0_32) == 0) {
                if ((uint32_t)sub_144e92640((void *)v2 + 288, 478) == -1) {
                    if ((uint8_t)sub_141529330(v12->f0x20_64, v12->f0x68_32) == 0 && v10->f0x200_64 != 0) {
                        v13 = VCALL(a1, 25)(a1, a2);
                        return v13;
                    }
                }
            }
        }
    }
    return 0;
}

int8_t sub_141bc1f10(struct s_144fc0880_0 *a1)
{
    bool v1;

    v1 = sub_144fc0880(a1) != 0;
    return v1;
}
