#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458f1a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/animation/animation_143796080.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14650ca90::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_1458f1a30_32 *v3;
    struct s_1458f1aa0_2 *v4;
    uint32_t v5;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1458f1a30_32 *)sub_140a22d30(v2, v1);
    v4 = (struct s_1458f1aa0_2 *)sub_140a22e50(v2, v1);
    v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1458f1aa0(v3->f0x9c_32, v3->f0xf8_16, v4, this->f0x10_8, this->f0x11_8, this->f0x12_8));
    return v5;
}

uint64_t sub_1458f1aa0(uint32_t a1, uint16_t a2, struct s_1458f1aa0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v8;
    struct s_1458f1aa0_32 *v3;
    uint64_t v4;
    int32_t v5;
    void *v6;
    struct s_1458f1aa0_33 *v7;
    struct s_1458f1aa0_34 *v9;
    struct s_1458f1aa0_35 *v10;
    uint16_t v11, v12;
    uint32_t v13;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1458f1aa0_32 *)sub_144eda700(a1);
    if (v3 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = v3->f0xfaa0_32;
    if ((uint8_t)sub_1409c7c50(v3, (uint32_t)v5) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = (int64_t)v5 * 1744;
    v6 = ((char *)((void *)v3)) + v4;
    if ((*(uint8_t *)(((char *)(v6)) + 0xfaf8) & 4) != 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v7 = ((struct s_1458f1aa0_33 *)(*(ptr_u *)(((char *)(v6)) + 0xfed8)));
    if (v7 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (a4 == 0) {
        if (v2 == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    } else {
        if (v7->f0x30_64 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v8 = v7->f0x7b_8;
        v4 = (v4 & 0xffffffffffffff00) | v8;
        if ((v8 & 1) != 0 || v2 == 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    if (v1 == 0 && (v7->f0xba_8 & 2) != 0) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (a3 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v9 = (struct s_1458f1aa0_34 *)sub_144eda700(a3->f0x9c_32);
    if (v9 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (v9->f0x118_8 != 1 || v9->f0x114_8 != 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v10 = (struct s_1458f1aa0_35 *)v9->f0xf8_64;
    if (v10 == NULL || (v10->f0xba_8 & 2) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v11 = *(uint16_u *)(((char *)(v6)) + 0xfb7a);
    v12 = v9->f0x11c_16;
    if (((v1 ^ 1) | (v11 == v12)) == 0) {
        v13 = (uint32_t)a2 << 4;
        v4 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 == ((uint32_t)v12 & 0xfffffff0));
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if (v11 == v12) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
