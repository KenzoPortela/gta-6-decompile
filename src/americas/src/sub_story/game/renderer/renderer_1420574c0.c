#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420574c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_14650c440__vf5(uint64_t a1, struct s_1420574c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v8;
    uint64_t v3;
    struct s_1420574c0_33 *v4;
    void *v5;
    bool v6;
    struct s_1420574c0_35 *v7;

    v1 = a2->f0x8_8;
    v2 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, v1) + 156);
    v3 = sub_144f47580(v2, v1, 0);
    if ((uint8_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 2;
    }
    v4 = (struct s_1420574c0_33 *)sub_144f474e0(v2, v1);
    if ((uint8_t)(uint64_t)v4 == 0) {
    L_b18:
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1420574c0_33 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(v2) + 1616));
    if (v4 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)v4->f0x128_64;
    v6 = v5 == NULL;
    if (!v6 && (*(uint8_t *)(v5 + 126) & 0x20) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    }
    v7 = (struct s_1420574c0_35 *)v4->f0x5f0_64;
    if (v7 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1420574c0_33 *)v4->f0x10_64;
    if (v4 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1420574c0_33 *)sub_1413c4ae0(v7->f0x39_8, (uint8_t)v7->f0x678_32, v4->f0x9c_32);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (!v6 && (*(uint8_t *)(v5 + 176) & 0x20) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    }
    v4 = (struct s_1420574c0_33 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1420574c0_33 *)v4->f0x88_64;
    if (v4 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1420574c0_33 *)v4->f0x20_64;
    if (v4 != NULL) {
        v4 = (struct s_1420574c0_33 *)v4->f0x28_64;
        if (v4 == NULL) goto L_b18;
        if (v4->f0x118_16 != 0) {
            v4 = *(ptr_u *)v4->f0x110_64;
            if (v4 != NULL) {
                v8 = *(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe;
                v4 = (struct s_1420574c0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | 2);
                if (v8 == 2) goto L_b18;
                return (uint64_t)v4;
            }
        }
        return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
