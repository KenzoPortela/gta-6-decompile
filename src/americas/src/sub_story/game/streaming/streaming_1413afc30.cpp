#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143162940.h"
#include "americas/src/sub_story/game/physics/physics_143164770.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_1413afc30(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_1413afcb0(((struct s_140007210_32 *)(v1 + 8)));
    return;
}

void sub_1413afcb0(struct s_1413afcb0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1->f0x8_64);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce178;
    v2 = (uint64_t)a1 - 8;
    local_40 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_40;
        }
    }
    local_30 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_30 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_30 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_1411e2f40(*(uint64_u *)&local_28[8], &local_30) == 0) {
        return;
    }
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->vf0();
    v7 = local_40;
    v8 = *(uint64_u *)&g_14abce178;
    local_38 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_38 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_38 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    sub_143164770(*(uint64_u *)&local_28[8], &local_38);
    return;
}
