#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144481650.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_141a044b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e7d90.h"
#include "americas/src/sub_story/game/script/script_143ceb150.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_144481650(uint32_t a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6, v7, v8, v9;
    struct s_1429e7d90_0 *v10;
    struct s_144481650_32 *v11;
    uint64_t v12;
    uint8_t local_b1;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_28[8];

    v1 = *(ptr_u *)&g_149dd7c58;
    local_b0 = a2;
    v2 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)(a1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v2 == -1) {
        return ((uint64_t)(sub_143ceb150(a3)));
    }
    v3 = *(ptr_u *)&g_149dd7c48;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return ((uint64_t)(sub_143ceb150(a3)));
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 == -1) {
        return ((uint64_t)(sub_143ceb150(a3)));
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return ((uint64_t)(sub_143ceb150(a3)));
    }
    v9 = ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | v8;
    ((struct class_146622e20 *)((struct class_146622e20 *)&local_68))->ctor(v9);
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_a4, v9);
    sub_141acdb30(((struct s_14192d3c0_0 *)(local_a0)), &local_b0, a3);
    v10 = (struct s_1429e7d90_0 *)sub_140a54d90();
    v11 = (struct s_144481650_32 *)sub_1429e7d90(v10, ((struct class_146622e20 *)(&local_68)), local_a4, ((struct s_140d95680_0 *)(local_88)), ((uint64_t)(&local_b1)));
    if (local_b1 == 0) {
        v11->f0x3c_32 = v11->f0x3c_32 + 1;
    }
    v12 = *(uint64_u *)&local_a0[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_88)));
    if (*(uint64_u *)local_a0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_a0[8]);
    }
    local_68 = (uint64_t)&g_146622e20;
    ((struct class_146622e20 *)((struct class_146622e20 *)&local_68))->vf5();
    sub_144fefc30(local_28);
    return v12;
}
