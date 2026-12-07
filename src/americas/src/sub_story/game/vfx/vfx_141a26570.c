#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141a26570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1405756b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_141a26570(struct class_1461f7f70 *a1)
{
    uint32_t v1, v2, v6;
    struct s_141a26570_32 *v3;
    struct s_1400746e0_0 *v4;
    struct s_144e25a70_0 *v5;
    uint64_t v7;
    void *v8;
    uint32_t local_14;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        a1->f0xb8_16 = (uint16_t)sub_141a26610(a1, v1);
    }
    v2 = a1->f0x38_32;
    if (v2 != 0) {
        a1->f0xba_16 = (uint16_t)sub_141a26610(a1, v2);
    }
    local_14 = 0xffffffff;
    v3 = (struct s_141a26570_32 *)a1->f0x10_64;
    v4 = (struct s_1400746e0_0 *)VCALL(v3, 21)(v3);
    if ((uint8_t)sub_1400746e0(v4, a1->f0x34_32, &local_14) == 0) {
        return;
    }
    v5 = (struct s_144e25a70_0 *)sub_144e258f0(a1->f0x10_64);
    if (v5 != NULL) {
        v6 = local_14;
        if (v6 != -1) {
            v7 = sub_144e25a70(v5, v6);
            if (*(uint8_t *)(v7 + 341) == 3) {
                v8 = (void *)(v7 + 444);
                *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
            }
        }
    }
    return;
}

int32_t sub_141a26610(struct class_1461f7f70 *a1, uint32_t a2)
{
    struct s_144e25a70_0 *rax;
    struct s_141a26610_32 *v1, *v2;
    uint32_t v3;
    struct s_144e25cf0_0 *v4;
    uint32_t local_14;

    v1 = (struct s_141a26610_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)rax & 0xffffffffffff0000) | 0xffff;
    }
    rax = (struct s_144e25a70_0 *)VCALL(v1, 81)(v1);
    if ((uint8_t)(uint64_t)rax != 0) {
        v2 = (struct s_141a26610_32 *)a1->f0x10_64;
        rax = (struct s_144e25a70_0 *)sub_1400746e0(VCALL(v2, 21)(v2), a2, &local_14);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_144e25a70_0 *)sub_144e258f0(a1->f0x10_64);
            if (rax != NULL) {
                v3 = local_14;
                v4 = (struct s_144e25cf0_0 *)sub_144e25a70(rax, v3);
                return sub_144e25cf0(v4, v3);
            }
        }
    }
    return ((uint64_t)rax & 0xffffffffffff0000) | 0xffff;
}
