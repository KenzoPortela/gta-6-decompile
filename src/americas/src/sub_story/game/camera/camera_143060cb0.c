#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060cb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t sub_143060cb0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_143060cb0_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8;
    struct s_143060cb0_33 *v5;
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = (struct s_143060cb0_32 *)sub_1451cada0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1 + 5136;
    if ((uint8_t)a2 != 0) {
        sub_141a41cd0(v2, 0, 1);
    }
    v3 = a5;
    if (a3 != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_1406d4030(v2) != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_143060cb0_33 *)sub_140087ad0(v2, 0);
        if (v5 == NULL) {
            v4 = 2;
        } else {
            v6 = *(uint32_u *)(v5->f0x0_64 + 156);
            local_58 = *(uint128_u *)((void *)v5 + 8);
            if ((uint8_t)sub_140533930(v6, &local_58) != 0) {
                v4 = 2;
            } else {
                v4 = (uint32_t)(v5->f0x2c_32 != -1) << 1;
            }
        }
    }
    v7 = v1->f0x48_32;
    v1->f0x48_32 = v7 & 0xffffffdf;
    *(uint32_u *)local_40 = 0x1010000;
    *(uint16_u *)&local_40[4] = 0;
    *(uint32_u *)&local_40[8] = v4;
    *(uint32_u *)&local_40[12] = 1;
    sub_140407090(v2, a4, v3, local_40);
    v8 = (v1->f0x48_32 & 0xffffffdf) | (v7 & 0x20);
    v1->f0x48_32 = v8;
    return v8;
}
