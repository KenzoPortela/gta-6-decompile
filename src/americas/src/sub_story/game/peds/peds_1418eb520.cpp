#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b02da0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/network/network_1414791e0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/network/network_145537b00.h"

void sub_1418eb520(struct class_146655fc0 *a1, struct s_1418eb520_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1418eb520_33 *v3;
    uint32_t v4, v9, v10;
    void *v5;
    struct s_144da54f0_0 *v6;
    struct class_14669aff0 *v7;
    struct s_1418eb520_34 *v8;
    uint64_t local_50;

    sub_140210740(((struct class_146657060 *)(VCALL(a2, 62)(a2))), ((struct class_146657060 *)(((char *)((void *)a1)) + 584)), ((void *)(&g_1466594ac)), ((void *)(&g_1466594a8)));
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x298_64)), 0xf9ab15bb);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x298_64)), 0x8f43c03f, a3);
    if (a1->f0x5de_8 == 0) {
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x10_64)));
        if (v1 != 0) {
            v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
            if (v2 != 255) {
                v3 = ((struct class_146560330 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
                if (v3 != NULL) {
                    if ((uint8_t)sub_144ffb390(v3, 0, 0x655615b7) != 0) {
                        if ((uint32_t)sub_144fb2690(v3, 0, 0x655615b7) != 0) {
                            if ((uint8_t)sub_144ffb390(v3, 0, 0x29f10d1f) != 0) {
                                sub_140b0b460(v3, 0, 0x29f10d1f);
                            }
                            if ((uint8_t)sub_144ffb390(v3, 0, 0x29f10d1f) == 0) {
                                sub_140bb3980(v3, 0x29f10d1f, 1, 1, 0, 0);
                                v4 = v3->f0x20_32;
                                v5 = (void *)v3->f0x28_64;
                                v6 = (struct s_144da54f0_0 *)sub_144eb0a10(v4, v5, 0x29f10d1f, 0);
                                if (v6 != NULL) {
                                    sub_144da54f0(v6, ((struct s_140034e90_1 *)(sub_144eb0a10(v4, v5, 0x655615b7, 0))), 0, ((uint64_t)(&g_14abbebc8)));
                                    if ((uint8_t)sub_144ffb390(v3, 0, 0x85f0b99c) != 0) {
                                        if ((uint32_t)sub_144fb2690(v3, 0, 0x85f0b99c) != 0) {
                                            sub_145537b00(v6, ((struct s_140034e90_1 *)(sub_144eb0a10(v3->f0x20_32, ((void *)(v3->f0x28_64)), 0x85f0b99c, 0))));
                                        }
                                    }
                                    sub_1402f0770(((struct class_14633aab0 *)(a1->f0x298_64)), 0x29f10d1f, v6);
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) != 0) {
                        if ((uint32_t)sub_144fb2690(v3, 1, 0x655615b7) != 0) {
                            v7 = (struct class_14669aff0 *)sub_1401379f0(80);
                            if (v7 == NULL) {
                                sub_140433170(&local_50);
                            } else {
                                ((struct class_146209118 *)((struct class_146209118 *)v7))->ctor_14();
                                v7->f0x10_32 = 1;
                                v7->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
                                sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + 24)), 1);
                                v7->f0x48_16 = 0;
                                sub_1400f2130(&local_50, v7);
                            }
                            v8 = (struct s_1418eb520_34 *)local_50;
                            if (v8 != NULL) {
                                sub_144fb2170(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + 24)), ((struct s_144fb2170_1 *)(((char *)(sub_140b02da0(v3->f0x30_32, ((void *)(v3->f0x38_64))))) + 24)));
                                sub_1418eb880(((struct class_14633aab0 *)(a1->f0x298_64)), 0x5ab527df, v8);
                                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                                if (v9 == 1) {
                                    VCALL(v8, 0)(v8, 1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xd0_32 > 0x1ffffff) {
        v10 = *(uint32_u *)(a1->f0x10_64 + 156);
        if ((uint8_t)sub_144ed9fc0(v10) != 0) {
            if ((uint8_t)sub_1418eb8a0(*(uint64_u *)(((char *)(sub_1450f21c0(v10))) + 8)) != 0) {
                a3 = 0;
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x298_64)), 0x3d684a28, a3);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), a2, 0); return;
            }
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x298_64)), 0x3d684a28, a3);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), a2, 0); return;
}

void *class_146651560::sub_1418eb870()
{
    return ((char *)((void *)this)) + 1216;
}

void sub_1418eb880(struct s_1418eb880_0 *a1, uint32_t a2, struct s_145296550_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

int32_t sub_1418eb8a0(uint64_t a1)
{
    struct class_1462e6510 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1462e6510 *)(a1 & 0xfffffffffffffff0);
    v2 = (void *)class_1462e6510__vf36(v1);
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        v3 = sub_1414791e0(v2);
        v1 = (struct class_1462e6510 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)v3);
}
