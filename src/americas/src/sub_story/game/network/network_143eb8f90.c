#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/task/ai_1413df810.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389470.h"

int32_t sub_143eb8f90(void *a1, struct s_143eb8f90_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2;
    struct s_143eb8f90_32 *v3;
    struct s_143eb8f90_33 *v4;
    struct s_1412e8b80_0 *v5;
    struct s_143eb8f90_34 *v6;
    struct s_143eb8f90_35 *v7;
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_140369730(a2) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_u *)a1;
        if (v2 == 0) {
            v1 = 0;
        } else {
            *(uint64_u *)local_98 = v2;
            *(uint64_u *)&local_98[8] = (uint64_t)(v2 >> 64);
            if ((uint64_t)v2 == 0) {
                v1 = 0;
            } else {
                v3 = (struct s_143eb8f90_32 *)sub_14526e340(local_98);
                if (v3 == NULL) {
                    v1 = 0;
                } else {
                    *(v256_u *)local_48 = v256(0, 0, 0, 0);
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    *(uint64_u *)local_78 = a2->f0x0_64;
                    *(uint32_u *)&local_78[8] = a2->f0x8_32;
                    if ((uint8_t)sub_1419e4e60(v3, local_78, (uint8_t)(2 - a3), 0, local_68, local_48) == 0) {
                        return 0;
                    }
                    v4 = (struct s_143eb8f90_33 *)sub_140cdd440(v3->f0x9c_32);
                    if (v4 == NULL) {
                        return 1;
                    }
                    v5 = (struct s_1412e8b80_0 *)sub_1413df910(v4->f0x48_32);
                    if (v5 == NULL) {
                        return 1;
                    }
                    sub_1412e8ba0(v5, local_98);
                    if ((uint8_t)sub_145389470(local_98, a2) == 0) {
                        return 1;
                    }
                    if ((a2->f0x8_8 & 0xe) != 2) {
                        v6 = (struct s_143eb8f90_34 *)sub_14012d970(v4->f0x48_32);
                        if (v6 == NULL) {
                            v1 = 1;
                        } else {
                            v7 = (struct s_143eb8f90_35 *)v6->f0x50_64;
                            if (v7->f0x0_32 == 0) {
                                v1 = 1;
                            } else {
                                sub_1428556b0(v7, a2->f0x0_32, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                v1 = 1;
                            }
                        }
                    } else {
                        *(uint32_u *)&local_88[8] = a2->f0x8_32;
                        *(uint64_u *)local_88 = a2->f0x0_64;
                        sub_1412e8b80(v5, local_88);
                        v1 = 1;
                    }
                }
            }
        }
    }
    return v1;
}
