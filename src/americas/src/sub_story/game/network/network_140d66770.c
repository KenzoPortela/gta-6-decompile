#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t sub_140d66770(uint64_t a1, uint32_t a2, struct s_140d66770_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v10, v11;
    uint32_t v2, v5, v13;
    struct s_140d66770_32 *v3;
    bool v6;
    struct s_140d66770_33 *v7;
    int32_t v8;
    void *v9, *v12;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 48) != 2) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_1452efd70(v2) != 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + 32);
    if (v3 != NULL && (v3->f0x417_8 & 2) != 0) {
        return 0;
    }
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_144e238f0(a3->f0x9c_32);
    }
    v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (a4 != 0) {
        if (a4 == 2 || a4 == 8) {
            return v5;
        }
        return ((uint64_t)a3 & 0xffffffffffffff00) | ((a4 == 3) & (uint8_t)v4);
    }
    v6 = a2 == 2;
    if (v6) {
        return v5;
    }
    if (a2 == 8) {
        return v5;
    }
    if (a2 != 11) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 == 3));
    }
    v7 = (struct s_140d66770_33 *)sub_144f1bf10(v2);
    if (v7 == NULL) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 == 3));
    }
    v8 = v7->f0x24_32;
    if (v8 < 1) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 == 3));
    }
    v9 = (void *)v7->f0x30_64;
    v10 = ((int64_t)v8 << 6) + ((int64_t)v8 << 7);
    v11 = 0;
    do {
        if (v9 == NULL) goto continue_140d66853;
        v12 = v9 + v11;
        if ((*(uint32_u *)(v12 + 96) & 0xfffffffe) == 4) goto continue_140d66853;
        v13 = *(uint32_u *)(v12 + 64);
        if (v13 == 2 || v13 == 8) {
            return v5;
        }
        if (((uint8_t)v4 & (v13 == 3)) != 0) {
            return v5;
        }
    continue_140d66853:
        v11 = v11 + 192;
    } while (v10 != v11);
    if (v6) {
        return v5;
    }
    if (a2 == 8) {
        return v5;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 == 3));
}
