#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d1bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1404d44b0.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/network/network_142089b10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void sub_1452d1bb0(struct s_1452d1bb0_0 *a1)
{
    struct s_1404d44b0_0 *v1;
    struct s_1452d1bb0_32 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1452d1bb0_35 *v5;

    sub_1452d1c40(a1);
    v1 = (struct s_1404d44b0_0 *)a1->f0x968_64;
    if (v1 != NULL) {
        sub_1404d44b0(v1);
    }
    if ((a1->f0xb79_8 & 8) == 0) {
        return;
    }
    v2 = (struct s_1452d1bb0_32 *)sub_1450021b0(a1->f0x688_64);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 != 4) {
        if (v3 != 2) {
            return;
        }
        v4 = v2->f0x9c_32;
    } else {
        if (*(uint8_t *)(sub_144f515e0(v2) + 48) != 2) {
            return;
        }
        v4 = *(uint32_u *)(sub_144f515e0(v2) + 156);
    }
    v5 = (struct s_1452d1bb0_35 *)sub_144db7a10(v4);
    if (v5 != NULL) {
        v5->f0x4d0_8 = v5->f0x4d0_8 | 0x80;
    }
    return;
}

void sub_1452d1c40(struct s_1452d1c40_0 *a1)
{
    float v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v9, v18;
    struct s_1452d1c40_33 *v5;
    struct s_1452d1c40_34 *v6;
    uint8_t v7;
    struct s_1452d1c40_35 *v8;
    void *v10, *v11, *v13, *v17;
    v256_t v12, v14, v15, v16;
    uint8_t local_78[96];

    v1 = a1->f0x788_f32;
    v2 = f32_unordered(v1, -1000000.0f);
    if (!f32_lessgreater(v1, -1000000.0f) && !v2) {
        return;
    }
    v3 = a1->f0x7c8_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(v3 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((v5->f0x154_8 & 1) != 0) {
                v6 = (struct s_1452d1c40_34 *)v5->f0x48_64;
                if (v6 != NULL) {
                    v7 = v6->f0x30_8;
                    if (v7 != 3) {
                        if (v7 == 2) {
                            v8 = *(ptr_u *)&g_14a9b33c0;
                            v9 = v8->f0x10_64 & a1->f0x7c0_64;
                            if (v9 >= v8->f0x18_32) {
                                v9 = 0;
                            }
                            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v8->f0x20_64 + v8->f0x1c_32 * v9 + 64), 2) != 0) {
                                v10 = (void *)a1 + 1920;
                                v11 = (void *)a1 + 1600;
                                v12 = *(v256_u *)v10;
                                v13 = (void *)a1 + 1952;
                                v14 = *(v256_u *)v13;
                                *(v256_u *)&local_78[64] = *(v256_u *)&a1->f0x7c0_64;
                                *(v256_u *)&local_78[32] = v14;
                                *(v256_u *)local_78 = v12;
                                sub_142089b10(v11, a1, local_78, v11);
                                v15 = *(v256_u *)v10;
                                v16 = *(v256_u *)v13;
                                v17 = (void *)a1 + 1760;
                                *(v256_u *)&local_78[64] = *(v256_u *)&a1->f0x7c0_64;
                                *(v256_u *)&local_78[32] = v16;
                                *(v256_u *)local_78 = v15;
                                sub_142089b10(v17, a1, local_78, v17);
                            }
                        }
                    } else if (v5->f0x155_8 == 13 && a1->f0x690_f32 > a1->f0x7d0_f32) {
                        v18 = a1->f0x7c0_64;
                        a1->f0x680_64 = v18;
                        a1->f0x720_64 = v18;
                    }
                }
            }
        }
    }
    *(uint64_u *)((void *)a1 + 1920) = 0;
    *(uint64_u *)((void *)a1 + 1928) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1936) = 0;
    *(uint64_u *)((void *)a1 + 1944) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1952) = 0;
    *(uint64_u *)((void *)a1 + 1960) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1968) = 0;
    *(uint64_u *)((void *)a1 + 1976) = 0x3f800000;
    a1->f0x7c0_64 = 0;
    a1->f0x7c8_64 = 0xffffffff00000000;
    a1->f0x7d0_64 = 0x7f7fffff7f7fffff;
    a1->f0x7d8_16 = 0;
    a1->f0x7da_8 = 0;
    return;
}
