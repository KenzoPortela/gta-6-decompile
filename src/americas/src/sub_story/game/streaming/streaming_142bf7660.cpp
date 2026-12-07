#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/streaming/streaming_14013f410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031e9f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140784650.h"
#include "americas/src/sub_story/game/animation/animation_1407ce880.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414906f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/system/system_1417ea420.h"
#include "americas/src/sub_story/game/streaming/streaming_142075cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_14253c260.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/renderer/renderer_142750990.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"
#include "americas/src/sub_story/game/task/ai_143af8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_143b0fd70.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/streaming/streaming_14404e6e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb820.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_145454c70.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b1f60.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"

uint64_t class_1462e6510::class_14633e180__vf91_off1(uint32_t a2, void *a3)
{
    struct class_1462e6510 *self = this;
    uint16_t v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v7, v10, v11, v12, v17, v18, v20, v21;
    struct s_14087aa40_0 *v4;
    struct s_142bf7660_32 *v6;
    struct s_142bf7660_35 *v9;
    void *v13, *v14, *v22;
    struct s_14087aa40_0 *v15;
    struct s_142bf7990_16 *v16;
    struct s_142bf7660_34 *v19;

    v1 = self->f0xb0_32;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)self))->vf91();
    if ((self->f0xb1_8 & 8) != 0) {
        v2 = __clobbered_rdx;
    } else {
        v3 = self->f0x9c_32;
        v4 = (struct s_14087aa40_0 *)sub_144e34260(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            sub_14087aa40(v4);
            v5 = self->f0x9c_32;
        }
        v6 = (struct s_142bf7660_32 *)sub_144dd11e0(v5);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v2 = __clobbered_rdx;
        } else {
            v7 = v6->f0x27c_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v2 = v7;
                } else {
                    v10 = v7 >> 22;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v11 >> 17) & 0x3ff) != v10) {
                        v2 = v10;
                    } else {
                        v12 = v9->f0x30_32;
                        if ((v11 & v12) != v12) {
                            v2 = v12;
                        } else {
                            v2 = v9->f0x0_64;
                            if (v2 != 0) {
                                v13 = (void *)(v2 + (uint32_t)v8 * v9->f0x8_32);
                                v14 = ((char *)(v13)) + 177;
                                *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
                                if (*(uint8_t *)(((char *)(v13)) + 48) == 4) {
                                    v15 = (struct s_14087aa40_0 *)sub_144e34260(*(uint32_u *)(((char *)(v13)) + 156));
                                    if (v15 != NULL) {
                                        sub_14087aa40(v15);
                                        v2 = __clobbered_rdx;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                v2 = v7;
            }
        }
    }
    if (!((v1 >> 11) & 1) && (self->f0xb1_8 & 8) != 0) {
        sub_142bf78e0(self, v2);
    }
    v16 = (struct s_142bf7990_16 *)sub_142bf7990(self->f0x9c_32, a2);
    if (a3 == NULL) {
        return (uint64_t)v16;
    }
    if (*(uint8_t *)a3 != 1) {
        return (uint64_t)v16;
    }
    v17 = (self->f0xb4_32 >> 1) & 0x1f;
    if (v17 == 5) {
        return v17;
    }
    if (__builtin_expect(!!(v17 != 3), 0)) {
        v16 = (struct s_142bf7990_16 *)(uint64_t)v17;
    } else {
        v16 = (struct s_142bf7990_16 *)sub_144dd11e0(self->f0x9c_32);
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            return (uint64_t)v16;
        }
        v18 = *(uint32_u *)(((char *)((void *)v16)) + 636);
        v16 = (struct s_142bf7990_16 *)((uint64_t)v18 & 0x1ffff);
        if ((uint64_t)v16 == 0x1ffff) {
            return (uint64_t)v16;
        }
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            return (uint64_t)v16;
        }
        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v16 << 2));
        if (((v20 >> 17) & 0x3ff) != v18 >> 22) {
            return (uint64_t)v16;
        }
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) {
            return (uint64_t)v16;
        }
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) {
            return (uint64_t)v16;
        }
        v16 = (struct s_142bf7990_16 *)(uint64_t)((uint32_t)(uint64_t)v16 * v19->f0x8_32);
        self = ((struct class_1462e6510 *)(((char *)(v22)) + (uint64_t)v16));
        if (*(uint8_t *)(((char *)((void *)self)) + 48) != 4) {
            return (uint64_t)v16;
        }
    }
    if (self->f0xe0_64 != 0) {
        *(uint8_t *)a3 = 0;
    }
    return (uint64_t)v16;
}

int8_t class_1462e6510::class_14633e180__vf108_off1()
{
    return ((this->f0xb4_32 & 0x3e) == 10) & (this->f0xec_8 >> 6);
}

uint64_t sub_142bf7870(struct s_142bf7870_0 *a1)
{
    struct s_145a4ef00_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    v1 = (struct s_145a4ef00_0 *)a1->f0x0_64;
    v3 = a1->f0x40_64;
    v2 = a1->f0x48_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_1438efd10(((struct s_1438ebc40_1 *)(local_18)), v1, &local_48, &local_38, ((uint64_t)(&local_28)), v3, v2, 0x3bf5c28f);
}

void sub_142bf78e0(struct s_142bf78e0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_142bf78e0_32 *v2, *v5;
    void *v3, *v6;
    struct s_14404e6e0_0 *v4;
    struct s_1421be340_0 *v7;

    v1 = sub_1409d3e70(0x295908b8, (a2 & 0xffffffffffffff00) | 1);
    v2 = (struct s_142bf78e0_32 *)a1->f0x80_64;
    if ((uint8_t)v1 == 0) {
        if (v2 == NULL || (int8_t)v2->f0x96_8 >= 0) {
            return;
        }
        v3 = (void *)sub_144e3bfa0(v2);
        v4 = (struct s_14404e6e0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_14999ee54);
        v5 = (struct s_142bf78e0_32 *)a1->f0x80_64;
        if (v4 != NULL) {
            sub_14404e6e0(v4, v5); return;
        }
        v6 = (void *)sub_144e3bfa0(v5);
        v7 = (struct s_1421be340_0 *)sub_144e8f430(v6, *(uint32_u *)&g_1492d79dc);
        if (v7 != NULL) {
            sub_1421be340(v7, ((struct class_1462e6510 *)(a1->f0x80_64))); return;
        }
    } else if (v2 != NULL && v2->f0x30_8 == 4) {
        sub_142bf79b0(v2); return;
    }
    return;
}

struct s_142bf7990_16 *sub_142bf7990(uint32_t a1, uint32_t a2)
{
    struct s_142bf7990_16 *v1;

    v1 = (struct s_142bf7990_16 *)sub_14033dc90(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = a2;
    }
    return v1;
}

void sub_142bf79b0(struct s_142bf79b0_0 *a1)
{
    void *v1;
    struct s_14404e6e0_0 *v2;
    struct s_1421be340_0 *v3;

    if ((int8_t)a1->f0x96_8 >= 0) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14404e6e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ee54);
    if (v2 != NULL) {
        sub_14404e6e0(v2, a1); return;
    }
    v3 = (struct s_1421be340_0 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d79dc);
    if (v3 != NULL) {
        sub_1421be340(v3, a1); return;
    }
    return;
}

uint64_t sub_142bf7a20(struct s_142bf7a20_0 *a1, uint64_t a2)
{
    return sub_142bf7ab0(((struct s_1400016d0_33 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | a1->f0x8_8, 0);
}

void sub_142bf7a40(struct s_142bf7a40_0 *a1, uint32_t a2)
{
    struct s_142bf7a40_33 *v1;
    void *v2;
    uint32_t v3;
    struct s_14374b3b0_0 *v4;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_142bf7a40_33 *)sub_143339ba0(((struct s_1404be590_32 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = v1->f0x4_32;
        v4 = (struct s_14374b3b0_0 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v2)) + 24)), 17);
        if (v4 == NULL) {
            sub_145290d30(a1, v3); return;
        }
        sub_14374b3b0(v4, v3); return;
    }
    return;
}

uint64_t sub_142bf7ab0(struct s_142bf7ab0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r12;
    struct s_142bf7ab0_32 *v1;
    void *v2;
    uint64_t v3, v5, v6, v14, v15, v17, v20, v23, v25, v26, v28, v29, v30, v36, v38, v41, v43, v45, v52,
        v58;
    bool v4, v31;
    int8_t v7, v8, v9, v10, v11, v13, v56;
    int32_t v12, v19, v21, v27, v32, v44, v47, v51;
    struct s_142bf7ab0_33 *v16;
    struct s_142bf7ab0_34 *v18;
    struct s_142bf7ab0_35 *v22, *v35;
    struct s_142bf7ab0_36 *v24;
    struct s_142bf7ab0_37 *v33;
    struct s_142bf7ab0_38 *v34;
    struct s_142bf7ab0_39 *v37, *v42;
    uint128_t v39, v40, v48, v50, v54, v55;
    struct s_142bf7ab0_0 *v46;
    int64_t v49;
    struct s_142bf7ab0_40 *v53;
    struct s_14013f410_0 *v57;
    uint8_t local_10f;
    uint8_t local_10e;
    uint8_t local_10d;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e4[4];
    uint8_t local_e0[52];

    v1 = (struct s_142bf7ab0_32 *)a1->f0x20_64;
    local_10f = a3;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = sub_144e8f430(v2, *(uint32_u *)&g_148fe0fd4);
    v4 = v1 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
    } else {
        v6 = sub_144e8f430(((char *)((void *)v1)) + 16, *(uint32_u *)&g_14999f0e4);
        v5 = v6 != 0 ? v6 - 96 : v6;
    }
    v7 = a1->f0x101_8;
    v8 = (uint8_t)a2 ^ 1;
    a1->f0x101_8 = (v7 & 0x7f) | (uint8_t)((v3 | v5) == 0 ? (uint32_t)(v7 & 0x80) : 128);
    if ((v4 | v8) != 0) {
        if (v4) {
            v9 = 0;
            v10 = 0;
        } else {
            v10 = 0;
            sub_1404a9aa0(v1, local_e0);
            v9 = *(uint32_u *)local_e0 != 0;
        }
    } else {
        v10 = (((uint8_t)a1->f0xb0_32 & 2) == 0) & (uint8_t)(v1->f0x50_32 >> 19);
        sub_1404a9aa0(v1, local_e0);
        v9 = *(uint32_u *)local_e0 != 0;
    }
    v11 = a1->f0x30_8;
    if (v11 == 4 || v11 == 1) {
        v12 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v12 > 23) {
            v13 = 0;
        } else if (lshr32(0x820100, v12) & 1) {
            if ((a1->f0xd2_8 & 2) != 0) {
                v13 = a1->f0xd4_32 != -1;
            } else {
                v13 = 0;
            }
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
    }
    if ((v13 | v8) != 0) {
        v14 = 0;
    } else if (((v9 ^ 1) | ((a1->f0x101_8 & 0x40) >> 6)) != 0) {
        v14 = 0;
    } else {
        v15 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14999eee0)));
        v14 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
    }
    local_10d = a2;
    if ((v10 | (uint8_t)v14) != 1) {
        local_f8 = 0;
        local_10c = 0;
        v16 = NULL;
        v17 = 0;
        local_108 = 0;
        v18 = NULL;
    } else {
        v16 = (struct s_142bf7ab0_33 *)sub_144e258f0(a1);
        sub_1400497c0(v1, local_e0);
        v19 = *(uint32_u *)local_e0;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            local_f8 = 0;
            local_10c = 0;
            v17 = 0;
            local_108 = 0;
            v18 = NULL;
        } else {
            v20 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14999eee0)));
            local_10c = v19;
            if ((uint8_t)v20 == 0) {
                v21 = v1->f0x68_32;
                local_f8 = v21;
                v18 = (struct s_142bf7ab0_34 *)sub_140385050(v19, v21, __noarg, ((void *)(__noarg)));
                if (v18 == NULL) {
                    v17 = (r12 & 0xffffffffffffff00) | 1;
                    local_108 = 0;
                    v18 = NULL;
                } else {
                    v22 = (struct s_142bf7ab0_35 *)v18->f0x48_64;
                    v23 = v22->f0x20_64;
                    v24 = (struct s_142bf7ab0_36 *)(v23 != 1 ? v23 + (uint64_t)v22 + 32 : 0);
                    v25 = (uint64_t)v22->f0x1c_32 & 0x7fffffff;
                    if (v25 != 0) {
                        v26 = (v25 << 3) + (v25 << 6);
                        while (v24->f0x40_32 != 0xbf6a5d60) {
                            if (v26 == 72) goto L_b75;
                            v24 = ((struct s_1400525e0_35 *)(((char *)((void *)v24)) + 72));
                            v26 = v26 - 72;
                        }
                        sub_144debac0(local_e0, ((void *)(sub_144d9e2f0(v24, 0xbf6a5d60))));
                        sub_144debad0(((struct s_140014c20_0 *)(*(uint64_u *)local_e0)), local_e4);
                    }
                L_b75:
                    if (__builtin_expect(!!(v16 == NULL), 0)) {
                        v17 = 0;
                    } else {
                        sub_144f92480(((struct s_140075a70_38 *)(local_e0)));
                        VCALL(v18, 7)(v18, local_e0, 0, &g_14abbebc8);
                        v27 = *(uint32_u *)&local_e0[48];
                        if (v27 == 0) {
                            v17 = 0;
                        } else {
                            local_100 = v14;
                            v28 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3);
                            v29 = 0;
                            for (;;) {
                                v30 = sub_14010a630(v16, *(uint32_u *)(*(uint64_u *)local_e0 + v29));
                                sub_144e25ab0(v16, ((struct s_1402c5990_0 *)(&local_f0)), (uint32_t)v30);
                                if (local_f0 != 0) {
                                    v17 = (v29 & 0xffffffffffffff00) | 1;
                                    break;
                                }
                                v29 = v29 + 12;
                                if (v28 == v29) {
                                    v17 = 0;
                                    break;
                                }
                            }
                            v14 = local_100;
                        }
                        sub_14521d280(((struct s_140b0ad20_0 *)(local_e0)));
                    }
                    local_108 = v17;
                }
            } else {
                local_f8 = 0;
                v17 = 0;
                local_108 = 0;
                v18 = NULL;
            }
        }
    }
    if (v10 != 0) {
        v31 = v18 == NULL;
        if (!v31) {
            v32 = a1->f0x9c_32;
            if ((uint8_t)sub_144f399e0(v32) == 0) {
                sub_140e13ed0(a1);
                if (local_10f == 0) {
                    sub_1401de7d0(a1);
                    if ((uint8_t)sub_14501d380(a1->f0x9c_32) == 0) {
                        sub_1401de7d0(a1);
                    }
                } else {
                    sub_142bf8290(a1);
                    if ((uint8_t)sub_14501d380(a1->f0x9c_32) == 0) {
                        sub_142bf8290(a1);
                    }
                }
            } else if ((uint8_t)sub_14501d380(v32) == 0) {
                if (local_10f != 0) {
                    sub_142bf8290(a1);
                } else {
                    sub_1401de7d0(a1);
                }
            }
        }
        if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
            sub_140ae0b10(a1, (uint8_t)v17);
        } else if (v16 != NULL && (uint8_t)v17 != 0) {
            VCALL(v16, 138)(v16, 0, 0, 0, 0, 0);
        }
        if (!v31) {
            v33 = (struct s_142bf7ab0_37 *)a1->f0x28_64;
            if (v33 != NULL) {
                v34 = (struct s_142bf7ab0_38 *)v33->f0x8_64;
                if (v34 != NULL && (v34->f0x18_64 != 0 || (*(uint8_t *)(a1->f0x20_64 + 81) & 4) != 0)) {
                    v35 = (struct s_142bf7ab0_35 *)v18->f0x48_64;
                    local_100 = v14;
                    v36 = v35->f0x20_64;
                    v37 = (struct s_142bf7ab0_39 *)(v36 != 1 ? v36 + (uint64_t)v35 + 32 : 0);
                    v38 = (uint64_t)v35->f0x1c_32 & 0x7fffffff;
                    if (v38 == 0) {
                        v39 = 0x3f800000;
                        v40 = 0;
                    } else {
                        v41 = (v38 << 3) + (v38 << 6);
                        v42 = v37;
                        v43 = v41;
                        for (;;) {
                            if (v42->f0x40_32 == 0xf9a6a06c) break;
                            if (v43 == 72) {
                                v42 = NULL;
                                break;
                            }
                            v42 = ((struct s_1400525e0_35 *)(((char *)((void *)v42)) + 72));
                            v43 = v43 - 72;
                        }
                        for (;;) {
                            v44 = v37->f0x40_32;
                            if (v44 == 0xecfe7fc4) {
                                local_10e = v42 != NULL;
                                break;
                            }
                            if (__builtin_expect(!!(v41 == 72), 1)) {
                                if (v42 == NULL) {
                                    v39 = 0x3f800000;
                                    v40 = 0;
                                    goto L_b71;
                                }
                                local_10e = 1;
                                v37 = NULL;
                                break;
                            }
                            v37 = ((struct s_1400525e0_35 *)(((char *)((void *)v37)) + 72));
                            v41 = v41 - 72;
                        }
                        if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
                            v45 = 0;
                        } else {
                            v46 = (struct s_142bf7ab0_0 *)((struct s_145454c70_0 * (*)(FD_ANYARGS))sub_145454c70)(a1, 0);
                            v45 = (uint32_t)sub_1455b1f60(((void *)(v46 == NULL ? (uint64_t)a1 : (uint64_t)v46)));
                        }
                        if (local_10e == 0) {
                            v47 = v45;
                            v39 = 0x3f800000;
                        } else {
                            v39 = sub_1402540f0(v42, v45);
                            v47 = v45;
                        }
                        if (v44 != 0xecfe7fc4) {
                            v40 = 0;
                        } else {
                            v40 = sub_140254000(v37, v47);
                        }
                    }
                L_b71:
                    v48 = VCALL(v18, 4)(v18);
                    v49 = *(uint32_u *)&g_14abbef40;
                    v50 = VCALL(v18, 4)(v18);
                    v51 = a1->f0x9c_32;
                    v52 = sub_144f399e0(v51);
                    v14 = local_100;
                    if ((uint8_t)v52 != 0) {
                        v53 = (struct s_142bf7ab0_40 *)sub_1454e2570(v51);
                        sub_143c7fb10(((struct s_1400196d0_0 *)(((char *)((void *)v53)) + 552)), a1, local_10c, local_f8, 0x447a0000, 0xc47a0000, 32, 0x540bb62);
                        if (!((uint8_t)sub_1451f9a70(v1->f0x50_64) == 0)) {
                            sub_140210930(((struct class_14633aab0 *)(v53->f0x278_64)), 0x204169a7, 0);
                            v55 = 0;
                            v39 = 0;
                        } else {
                            v54 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v50)) & insert128(v39, as_u32(f32_fma((float)v49, as_f32((uint32_t)v39) * 0.001f, as_f32((uint32_t)v48) * as_f32((uint32_t)v40)) / as_f32((uint32_t)v50)), 0, 32);
                            v55 = insert128(v54, as_u32(as_f32((uint32_t)v54) - f32_round_floor(as_f32((uint32_t)v54))), 0, 32);
                        }
                        sub_14042fa70(((struct class_14633aab0 *)(v53->f0x278_64)), 0xa27f482b, v55);
                        sub_14042fa70(((struct class_14633aab0 *)(v53->f0x278_64)), 0x7e68c088, v39);
                        if (((v16 == NULL) | ((uint8_t)local_108 ^ 1)) == 0) {
                            if (0.0f > *(float_u *)(v16->f0x1a8_64 + 188) && v16->f0x10_32 != 0) {
                                sub_1454355a0(((struct s_14002cd70_0 *)(v16)), 1);
                            }
                        }
                    }
                }
            }
        }
    }
    v56 = local_10d;
    if ((uint8_t)v14 != 0) {
        if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
            sub_140ae0b10(a1, (uint8_t)v17);
        } else if (v16 != NULL && (uint8_t)v17 != 0) {
            VCALL(v16, 138)(v16, 0, 0, 0, 0, 0);
        }
        if ((uint8_t)sub_144f399e0(a1->f0x9c_32) == 0) {
            sub_140e13ed0(a1);
            if (local_10f == 0) {
                sub_1401de7d0(a1);
            } else {
                sub_142bf8290(a1);
            }
        }
    }
    if (v56 != 0) {
        v57 = (struct s_14013f410_0 *)sub_1405e5f00(a1->f0x9c_32);
        if (v57 != NULL) {
            if ((uint8_t)sub_142075cf0(v57) != 0) {
                if ((uint8_t)sub_144f399e0(a1->f0x9c_32) == 0) {
                    sub_140e13ed0(a1);
                    if (local_10f == 0) {
                        sub_1401de7d0(a1);
                    } else {
                        sub_142bf8290(a1);
                    }
                } else {
                    sub_14013f410(v57);
                }
            }
        }
    }
    v58 = class_1462e6510__vf81((struct class_1462e6510 *)a1);
    if ((uint8_t)v58 != 0) {
        v58 = sub_144f399e0(a1->f0x9c_32);
        if ((uint8_t)v58 == 0) {
            v58 = sub_142750990(a1, ((struct class_146699e40 *)(((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf20())), 0);
        }
    }
    return v58;
}

void sub_142bf8290(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = *(uint32_u *)&g_147c18b88;
    v2 = *(uint32_u *)&g_147c18b8c;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_147c18b8c, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(ptr_u *)(g_147c18b90 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
            break;
        }
        v2 = v5;
    }
    return;
}

void sub_142bf82c0(struct s_142bf82c0_0 *a1)
{
    uint32_t v1, v4;
    struct s_142bf82c0_32 *v2;
    struct s_1417ea6a0_0 *v3;
    struct s_140e13e90_0 *v5;
    struct s_143af8ae0_0 *v6;
    struct s_1403dd960_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142bf82c0_32 *)a1->f0x20_64;
    v3 = (struct s_1417ea6a0_0 *)sub_144e98ba0(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_1417ea6a0(v3, v2);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_140e13e90_0 *)sub_1405e5f00(v4);
    if (v5 != NULL) {
        sub_140e13e90(v5, ((struct s_1401a8fa0_46 *)(v2)));
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_143af8ae0_0 *)sub_144dd11e0(v4);
    if (v6 != NULL) {
        sub_143af8ae0(v6, v2);
        v4 = a1->f0x9c_32;
    }
    v7 = (struct s_1403dd960_0 *)sub_1403ddb40(v4);
    if (v7 == NULL) {
        if ((uint8_t)sub_144fc3a80(v4) == 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 23, 2, 1, 5);
        }
    } else {
        sub_141490970(v7, v2->f0x60_64);
    }
    sub_145071210(a1);
    a1->f0x101_8 = a1->f0x101_8 | 0x20;
    return;
}

uint64_t sub_142bf8390(struct class_1462e6510 *a1)
{
    struct s_141360630_0 *v1;

    v1 = (struct s_141360630_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (v1 != NULL) {
        class_14633e180__vf85_off1(a1);
        class_14633e180__vf84_off1(a1);
        sub_141360630(v1);
        v1 = (struct s_141360630_0 *)((struct class_1462e6510 *)(a1))->vf20();
        if (v1 != NULL) {
            return sub_1412f6b30(((struct class_146699e40 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

void sub_142bf83f0(struct s_142bf83f0_0 *a1)
{
    struct s_141360630_0 *v1;

    v1 = (struct s_141360630_0 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        sub_141360630(v1);
        a1->f0xb0_8 = a1->f0xb0_8 & 0xfd;
    }
    return;
}

void sub_142bf8420(struct s_142bf8430_0 *a1, struct class_146417720 *a2, uint64_t a3, uint64_t a4)
{
    sub_142bf8430(a1, a2, 0, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_142bf8430(struct s_142bf8430_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142bf8430_32 *v2;
    uint64_t v3;
    struct s_142bf8430_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142bf8430_32 *)sub_1450449c0(v1);
    if (v2 == NULL || (a1->f0xb0_32 & 1) != 0) {
        if (a2 == NULL) {
            return;
        }
        VCALL(a2, 0)(a2, 1); return;
    }
    if ((v2->f0x10_8 & 1) != 0 || a1->f0xc2_16 == 10) {
        if (a2 == NULL) {
            return;
        }
        VCALL(a2, 0)(a2, 1); return;
    }
    v3 = ((uint64_t)(sub_1452feab0(v1)));
    if (__builtin_expect(!!(v3 != 0 || (v4 = ((struct s_14003bf10_33 *)(*(uint64_u *)&g_1499aafb8)), v4->f0xc_32 == v4->f0x10_32)), 1)) {
        if ((uint8_t)sub_14501d380(v1) == 0) {
            sub_1401de7d0(a1);
        }
        if (v3 == 0) {
            if (a2 == NULL) {
                return;
            }
            VCALL(a2, 0)(a2, 1); return;
        }
    } else {
        v3 = ((uint64_t)(sub_1452feab0(v1)));
        if (v3 == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x10018, 1, 1, 1, 1, 5);
            v3 = ((uint64_t)(sub_1452feab0(a1->f0x9c_32)));
            if (v3 == 0) {
                if (a2 == NULL) {
                    return;
                }
                VCALL(a2, 0)(a2, 1); return;
            }
        }
        sub_1401de7d0(a1);
    }
    if ((((uint8_t)a4 ^ 1) | (a2 == NULL)) == 0) {
        if ((uint8_t)sub_1412160d0(a1, 1, 1) == 0) {
            VCALL(a2, 0)(a2, 1); return;
        }
    }
    sub_143b0fd70(((void *)(v3)), a2, a3); return;
}

void sub_142bf85a0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142bf85f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142bf85f0(void *a1)
{
    class_1462e68f0__vf52((struct class_1462e68f0 *)*(uint64_u *)a1); return;
}

void sub_142bf8600(uint32_t a1)
{
    (void)(sub_144e62910(a1) == 0);
    return;
}

void *sub_142bf8630(struct s_142bf8630_0 *a1)
{
    uint32_t v1;
    struct s_142bf8630_32 *v2;
    struct s_142bf8630_33 *v3;
    void *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142bf8630_32 *)sub_144eaa5a0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_142bf8630_33 *)sub_144de6230(v1);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = (void *)v2->f0x348_64;
        if (v4 != NULL) {
            if ((uint64_t)v3 == VCALL(v4, 11)(v4)) {
                return (void *)v3;
            }
        }
    }
    return NULL;
}

void sub_142bf8690(struct s_142bf8690_0 *a1)
{
    struct s_142bf8690_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v12, *v13;
    uint64_t v4, v5, v8, v11, v18, v29, v32;
    struct s_142bf8690_33 *v7;
    uint128_t v9, v10, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27, v28, v31;
    v256_t v25, v30;
    uint8_t local_c8[64];

    sub_140150ed0(a1->f0x9c_32);
    a1->f0x100_8 = a1->f0x100_8 & 0xf8;
    a1->f0xa8_64 = 0;
    v1 = (struct s_142bf8690_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                sub_140784650(((struct s_140784650_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    v6 = (void *)sub_144e3bfa0(a1);
    v7 = (struct s_142bf8690_33 *)sub_144e8f430(v6, *(uint32_u *)&g_14925497c);
    if (v7 != NULL) {
        v8 = v7->f0xc_64;
        v9 = v7->f0x8_32;
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v11 = v7->f0x18_64;
        v12 = ((char *)((void *)a1)) + 96;
        v13 = ((char *)((void *)a1)) + 64;
        v14 = *(uint128_t *)v13;
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v16 = *(uint128_t *)v12;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v7->f0x24_64;
        v19 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v10);
        v20 = v7->f0x2c_64;
        v21 = v_shuffle32x4(insert128((uint128_t)v7->f0x14_32, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7);
        v22 = v_shuffle32x4(insert128((uint128_t)v7->f0x20_32, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7);
        v23 = v7->f0x34_32;
        v24 = v_shuffle32x4(v_shuffle32x4(v20, v23, 0, 1, 4, 3), v20, 0, 1, 2, 4);
        v25 = *(v256_u *)v13;
        *(v256_u *)&local_c8[32] = *(v256_u *)v12;
        *(v256_u *)local_c8 = v25;
        *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
        v28 = v_fround_rtz32x4(v_fmul32x4(v27, v24));
        v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v24), v23, 0, 1, 4, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v21, *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v22, *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_c8, 0, 0, 0);
        sub_144fbb820(a1);
        v30 = *(v256_u *)v12;
        *(v256_u *)local_c8 = *(v256_u *)v13;
        *(v256_u *)&local_c8[32] = v30;
        *(uint128_t *)local_c8 = v14;
        v31 = v_fround_rtz32x4(v_fmul32x4(v27, v19));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v15, *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v16, *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_c8, 0, 0, 0);
        sub_145248740(sub_144e3bfa0(a1), 34);
    }
    sub_14509c650(6, ((struct class_1462e6510 *)(a1)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    if ((uint8_t)sub_1409d3e70(0x295908b8, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        sub_142bf79b0(((struct class_1462e6510 *)(a1)));
    }
    sub_140337760(a1);
    a1->f0x102_8 = a1->f0x102_8 & 0x7f;
    a1->f0xcc_32 = 0x3fffff;
    return;
}
