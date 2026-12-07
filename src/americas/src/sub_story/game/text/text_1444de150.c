#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444de150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"

void sub_1444de150(void *a1, struct s_1444de150_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v11;
    struct s_141bd6660_1 *v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint128_t v7;
    struct s_1444de150_32 *v8;
    struct s_1444de150_33 *v9;
    void *v10;
    struct class_14666aed0 *v12;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v3 = (struct s_141bd6660_1 *)sub_140d35050(local_58);
        if (v3 == NULL) {
            v4 = 0xffffffff;
            v5 = 0;
        } else {
            v6 = a3 + 1;
            v4 = (uint8_t)sub_1450e1860(v3, v6) != 0 ? v6 : 0xffffffff;
            v5 = 1;
        }
    }
    v7 = *(uint128_u *)a1;
    if (v7 != 0) {
        *(uint64_u *)local_58 = v7;
        *(uint64_u *)&local_58[8] = (uint64_t)(v7 >> 64);
        if ((uint64_t)v7 != 0) {
            v8 = (struct s_1444de150_32 *)sub_14526e340(local_58);
            if (v8 != NULL) {
                v9 = (struct s_1444de150_33 *)sub_144dd7540(v8->f0x9c_32);
                if (v9 == NULL) {
                    return;
                }
                if ((v9->f0x10_8 & 0x20) == 0) {
                    return;
                }
                v10 = (void *)v9->f0x898_64;
                if (v10 == NULL || v10 != v3) {
                    return;
                }
                if (((v5 ^ 1) | (v4 == -1)) == 0) {
                    v11 = sub_1408e7f90(v8);
                    if ((uint8_t)sub_14147a020(v3, v4, (uint32_t)v11) == 0) {
                        v4 = 0xffffffff;
                    }
                }
            }
        }
    }
    if (v5 != 0) {
        v12 = (struct class_14666aed0 *)sub_14576f4c0(v3, v4);
        local_48 = *(uint128_u *)a1;
        sub_141a5f680(&local_48, v12, 176, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}
