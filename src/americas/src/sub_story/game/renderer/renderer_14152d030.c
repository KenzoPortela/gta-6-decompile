#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14152d030.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201e0.h"

int32_t sub_14152d030(uint32_t a1)
{
    uint64_t rsi;
    struct s_14152d030_32 *v1;
    uint32_t v2, v3;
    int8_t v4;
    uint64_t v5, v7, v9;
    void *v6;
    struct s_14152d030_33 *v8;

    v1 = (struct s_14152d030_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x644_32;
        v4 = 1;
        if (v3 == 0) {
            v5 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v6 = (void *)v1->f0x648_64;
            if ((uint8_t)sub_1455201e0(v3, v6, 0) == 0) {
                v7 = sub_1455201e0(v3, v6, 1);
                v5 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
            } else {
                v5 = 0;
            }
        }
        v8 = (struct s_14152d030_33 *)v1->f0x660_64;
        if (v8 != NULL) {
            v9 = sub_1450aae20(v8->f0xc4_32);
            v4 = (uint8_t)v9 ^ 1;
        }
        v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v4);
    }
    return v2;
}
