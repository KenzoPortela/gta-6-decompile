#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1850.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"

int8_t class_1463ce850__vf34(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v9;
    struct s_141ad1850_32 *v3;
    struct class_1463ce850 *v4;
    uint32_t v5;
    uint16_t v6;
    struct s_141ad1850_33 *v7;
    int16_t v8;

    v1 = sub_140b2a3a0(a2);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9b1b48;
    if (((uint32_t (*)(FD_ANYARGS))v4->vt->vf32)(v4, v3)   == 1 && (v5 = v3->f0x155_8, (((v5 & 0xfffffffe) != 2) & (v5 - 11 > 5)) == 0)) {
        v6 = (uint16_t)sub_140193d70(v3, a2, 1);
        if (v6 != 0xffff) {
            v7 = (struct s_141ad1850_33 *)v3->f0x1a8_64;
            v8 = *(uint16_u *)(v7->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
            if (v8 != -1) {
                v9 = (int64_t)v8 * 112;
                return *(uint32_u *)(v7->f0x20_64 + v9 + 8) == 0xa4f43033;
            }
        }
    }
    return 0;
}
