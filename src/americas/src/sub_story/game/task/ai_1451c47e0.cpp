#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c8a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/network/network_140301bb0.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164fa60.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_142424010.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_14411ed30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

uint64_t class_1461d25b0__vf2(struct class_1461d25b0 *self)
{
    uint64_t v1, v3, v6, v20, v22, v24, v31, v40;
    struct s_1451c47e0_33 *v2;
    void *v4;
    int32_t v5, v7, v9, v12, v13, v26, v28, v29, v32, v36, v37, v39;
    bool v8, v10, v15, v19, v30, v33, v35, v38, v42;
    int64_t v11, v14, v16, v17, v18, v25, v34, v41;
    struct s_1451c4c10_1 *v21;
    struct s_1451c4c10_1 *v23;
    uint8_t v27;
    uint64_t local_48;

    v1 = self->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        self->f0x98_8 = self->f0x98_8 + 1;
    } else {
        v5 = self->f0x78_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if (__builtin_expect(!!((v5 & 0x10000ff) == 0), 1)) {
                v7 = atomic_cas32((uint64_t)&self->f0x78_32, v5, v5 | 0x1000000);
                v8 = v5 == v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = atomic_cas32((uint64_t)&self->f0x78_32, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = self->f0x88_64;
                v12 = ((uint32_t)self->f0x88_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = self->f0x88_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&self->f0x88_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = self->f0x88_64;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 136, 1, &local_48) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&self->f0x88_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
                v5 = v6;
            }
        }
        self->f0x98_8 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        self->f0x90_64 = v20;
    }
    v21 = (struct s_1451c4c10_1 *)self->f0x68_64;
    if (v21 != NULL) {
        v22 = (uint64_t)self->vt->vf37;
        if (__builtin_expect(!!(v22 == (uint64_t)class_14662cc90__vf37), 0)) {
            class_14662cc90__vf37((struct class_14662cc90 *)self, v21, 0);
        } else if (v22 != (uint64_t)class_1465aa040__vf37) {
            if (v22 != (uint64_t)class_1461d7d20__vf37) {
                ((fn_t)v22)(self, v21, 0);
            } else {
                class_1461d7d20__vf37((struct class_1461d7d20 *)self, v21);
            }
        } else {
            class_1465aa040__vf37((struct class_1465aa040 *)self, v21);
        }
    }
    v23 = (struct s_1451c4c10_1 *)self->f0x70_64;
    if (v23 != NULL) {
        v24 = (uint64_t)self->vt->vf37;
        if (__builtin_expect(!!(v24 == (uint64_t)class_14662cc90__vf37), 0)) {
            class_14662cc90__vf37((struct class_14662cc90 *)self, v23, 1);
        } else if (v24 != (uint64_t)class_1465aa040__vf37) {
            if (v24 != (uint64_t)class_1461d7d20__vf37) {
                ((fn_t)v24)(self, v23, 1);
            } else {
                class_1461d7d20__vf37((struct class_1461d7d20 *)self, v23);
            }
        } else {
            class_1465aa040__vf37((struct class_1465aa040 *)self, v23);
        }
    }
    v25 = sub_1451c5170(self);
    if ((uint8_t)v25 != 0) {
        v26 = *(uint32_u *)&g_14ab5d010;
        self->f0xa0_32 = v26;
        v25 = v26;
    }
    v27 = self->f0x98_8;
    self->f0x98_8 = v27 - 1;
    if (__builtin_expect(!!(v27 != 1), 1)) {
        return v25;
    }
    self->f0x90_64 = 0xffffffffffffffff;
    v28 = self->f0x78_32;
    for (;;) {
        v29 = atomic_cas32((uint64_t)&self->f0x78_32, v28, v28 & 0xfeffffff);
        v30 = v28 == v29;
        v25 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        if (v28 != v29) {
            v28 = v25;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(((uint32_t)v25 & 0xff0000) != 0), 0)) {
        v31 = (uint32_t)v25 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v31 & 0xff0000) == 0) {
                return v25;
            }
            v32 = atomic_cas32((uint64_t)&self->f0x78_32, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
            v33 = (uint32_t)v31 == v32;
            v25 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
            if (__builtin_expect(!!((uint32_t)v31 != v32), 1)) {
                v31 = v25;
            } else {
                v25 = self->f0x88_64;
                for (;;) {
                    local_48 = v25;
                    for (;;) {
                        if (v25 > -1) {
                            v34 = atomic_cas64((uint64_t)&self->f0x88_64, (uint64_t)v25, (uint64_t)(v25 + 4294967296));
                            v35 = v25 == v34;
                            v25 = v35 ? v25 : v34;
                            if (local_48 == (uint64_t)v25) goto break_b62;
                            break;
                        }
                        v25 = sub_1400062d0(((char *)((void *)self)) + 136, 1, &local_48);
                        if ((uint8_t)v25 != 0) goto break_b62;
                        v25 = local_48;
                    }
                }
            }
        break_b62:
            if (v33) {
                return v25;
            }
        }
    }
    if (((uint32_t)v25 & 0xff00) == 0) {
        return v25;
    }
    v36 = self->f0x78_32;
    for (;;) {
        v37 = atomic_cas32((uint64_t)&self->f0x78_32, v36, v36 & 0xffff00ff);
        v38 = v36 == v37;
        v25 = v38 ? (uint64_t)v36 : (uint64_t)v37;
        if (v36 != v37) {
            v36 = v25;
        } else {
            break;
        }
    }
    v39 = ((uint32_t)v25 >> 8) & 0xff;
    if (v39 == 0) {
        return v25;
    }
    v25 = self->f0x80_64;
    v40 = (uint64_t)v39 << 32;
    local_48 = v25;
    for (;;) {
        if (__builtin_expect(!!(v25 < 0), 0)) {
            v25 = sub_1400062d0(((char *)((void *)self)) + 128, v39, &local_48);
            if ((uint8_t)v25 != 0) break;
            v25 = local_48;
        } else {
            v41 = atomic_cas64((uint64_t)&self->f0x80_64, (uint64_t)v25, v25 + v40);
            v42 = v25 == v41;
            v25 = v42 ? v25 : v41;
            if (local_48 == (uint64_t)v25) break;
            local_48 = v25;
        }
    }
    return v25;
}

uint64_t class_1461d7d20__vf37(struct class_1461d7d20 *self, struct s_1451c4c10_1 *a2)
{
    uint32_t v1, v3;
    struct s_1451c4c10_33 *v2;
    uint64_t v4;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)self))->vf37(a2);
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(self->f0x40_64))) + 156);
    v2 = (struct s_1451c4c10_33 *)sub_1450d9470(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!(v2->f0x30_8 != 2), 1)) {
            a2->f0xaf8_64 = 0;
            v3 = 0xffffffff;
        } else {
            v2 = (struct s_1451c4c10_33 *)sub_14506c3d0(v2->f0x9c_32);
            if (v2 == NULL) {
                a2->f0xaf8_64 = 0;
                v3 = 0xffffffff;
            } else {
                v2 = (struct s_1451c4c10_33 *)VCALL(v2, 20)(v2, 0);
                a2->f0xaf8_64 = (uint64_t)v2;
                if (v2 == NULL) {
                    v3 = 0xffffffff;
                } else {
                    v3 = *(int16_u *)(((char *)((void *)v2)) + 844);
                }
            }
        }
    } else {
        a2->f0xaf8_64 = 0;
        v3 = 0xffffffff;
    }
    if (v3 == self->f0xa8_32) {
        return (uint64_t)v2;
    }
    if ((int32_t)v3 < 0) {
        v2 = (struct s_1451c4c10_33 *)sub_1452cdbc0(a2, 0, 0xffffffff, -1.0f);
    } else {
        v4 = sub_145292680(v3);
        v2 = (struct s_1451c4c10_33 *)sub_14025c8a0(a2, (uint32_t)v4);
    }
    self->f0xa8_32 = v3;
    return (uint64_t)v2;
}

uint64_t class_1465aa040__vf37(struct class_1465aa040 *self, struct s_1451c4cd0_1 *a2)
{
    struct s_1451c4cd0_32 *v1;
    uint32_t v2, v4;
    struct s_1451c4cd0_33 *v3;
    struct s_1451c4cd0_34 *v5;
    struct s_1451c4cd0_35 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)self))->vf37(a2);
    a2->f0xaf8_64 = 0;
    v1 = (struct s_1451c4cd0_32 *)sub_144dd26c0(((struct class_1465fb480 *)(self->f0x40_64)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1451c4cd0_33 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = v2;
    } else {
        v5 = (struct s_1451c4cd0_34 *)v3->f0x898_64;
        if (((v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            v6 = (struct s_1451c4cd0_35 *)sub_14506c3d0(v5->f0x9c_32);
            if (v6 == NULL) {
                v4 = v2;
            } else if ((uint8_t)sub_1453f62a0(v6->f0x120_8) != 0) {
                v4 = v2;
            } else {
                sub_144ec37c0(&local_48);
                local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v7 = v_fsub32x4(local_48, local_58);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= 400.0f) {
                    a2->f0xaf8_64 = VCALL(v6, 20)(v6, 1);
                }
                v4 = v1->f0x9c_32;
            }
        } else {
            v4 = v2;
        }
    }
    sub_1451c4ec0(self, v4, a2);
    sub_1451c4e10(self, v1->f0x9c_32, a2);
    sub_1451c5060(self, v1->f0x9c_32, a2);
    return sub_1451c4f80(self, v1->f0xe8_32, a2);
}

void sub_1451c4e10(struct class_1465aa040 *a1, uint32_t a2, struct s_1451c4e10_2 *a3)
{
    int16_t v1;
    int32_t v2, v3;

    if ((a3->f0xbda_8 & 2) != 0) {
        if ((uint8_t)sub_144da28f0(a2) == 0) {
            v1 = a3->f0x34c_16;
            v2 = a1->f0xac_32;
            if (v2 < 0) {
                if (v1 > -1) {
                    return;
                }
                sub_14025c8a0(a3, 0xbb38e59d);
                a1->f0xac_32 = (int16_t)a3->f0x34c_16;
                return;
            }
            if (v2 == v1) {
                return;
            }
            a1->f0xac_32 = 0xffffffff;
            return;
        }
    }
    v3 = a1->f0xac_32;
    if (v3 <= -1) {
        return;
    }
    if (v3 != (int16_t)a3->f0x34c_16) {
        a1->f0xac_32 = 0xffffffff;
        return;
    }
    sub_1452cdbc0(a3, 0, 0xffffffff, -1.0f);
    a1->f0xac_32 = 0xffffffff;
    return;
}

void sub_1451c4ec0(struct class_1465aa040 *a1, uint32_t a2, struct s_1451c4ec0_2 *a3)
{
    uint16_t v1;
    int32_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2) != 0), 1)) {
        v1 = a3->f0x34c_16;
        v2 = a1->f0xa8_32;
        if (v2 < 0) {
            if (v1 > -1) {
                a3->f0xb7c_32 = *(uint32_u *)(g_1499f7858 + ((uint64_t)*(uint8_t *)&g_1499f7864 << 2));
                return;
            }
            sub_14025c8a0(a3, 0xc5fa40ac);
            v3 = (int16_t)a3->f0x34c_16;
        } else {
            if (v2 == v1) {
                a3->f0xb7c_32 = *(uint32_u *)(g_1499f7858 + ((uint64_t)*(uint8_t *)&g_1499f7864 << 2));
                return;
            }
            v3 = 0xffffffff;
        }
        a1->f0xa8_32 = v3;
        a3->f0xb7c_32 = *(uint32_u *)(g_1499f7858 + ((uint64_t)*(uint8_t *)&g_1499f7864 << 2));
        return;
    }
    v4 = a1->f0xa8_32;
    if (v4 > -1) {
        if (v4 == (int16_t)a3->f0x34c_16) {
            sub_1452cdbc0(a3, 0, 0xffffffff, -1.0f);
        }
        a1->f0xa8_32 = 0xffffffff;
    }
    return;
}

uint64_t sub_1451c4f80(struct class_1465aa040 *a1, uint32_t a2, struct s_1451c4f80_2 *a3)
{
    uint32_t v1, v4;
    int16_t v2;
    int32_t v3, v5;
    uint64_t v6;

    if (__builtin_expect(!!((((a2 & 0x380000) != 0x180000) & ((a2 & 0x3c0000) != 0x100000)) == 0 && *(uint8_t *)&g_149e40e38 != 0 && (a3->f0xbda_8 & 2) == 0), 0)) {
        v1 = a3->f0xbc8_32;
        if (v1 != 0) {
            v2 = a3->f0x34c_16;
            v3 = a1->f0xb0_32;
            if (v3 < 0) {
                if (v2 > -1) {
                    return (uint64_t)a1;
                }
                sub_14025c8a0(a3, v1);
                v4 = (int16_t)a3->f0x34c_16;
                a1->f0xb0_32 = v4;
                return v4;
            }
            if (v3 == v2) {
                return (uint64_t)a1;
            }
            a1->f0xb0_32 = 0xffffffff;
            return (uint64_t)a1;
        }
    }
    v5 = a1->f0xb0_32;
    if (__builtin_expect(!!(v5 <= -1), 1)) {
        return (uint32_t)v5;
    }
    if (v5 != (int16_t)a3->f0x34c_16) {
        v6 = (uint32_t)v5;
    } else {
        v6 = sub_1452cdbc0(a3, 0, 0xffffffff, -1.0f);
    }
    a1->f0xb0_32 = 0xffffffff;
    return v6;
}

void sub_1451c5060(struct class_1465aa040 *a1, uint32_t a2, struct s_1451c5060_2 *a3)
{
    uint64_t v1, v9;
    struct s_1451c5060_32 *v2;
    struct s_1451c5060_33 *v3;
    void *v4, *v5;
    uint16_t v6, v7;
    int32_t v8, v10;

    v1 = sub_144eb3780(a2);
    if (v1 != 0) {
        v2 = (struct s_1451c5060_32 *)sub_144eb37f0(((void *)(v1 + 64)));
        if (v2 != NULL) {
            v3 = (struct s_1451c5060_33 *)sub_144dd30d0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (void *)v3->f0x60_64;
                if (v4 != NULL) {
                    if (VCALL(v4, 20)(v4, 0)   != 0) {
                        v5 = (void *)v3->f0x60_64;
                        v6 = *(uint16_u *)(VCALL(v5, 20)(v5, 0)   + 844);
                        v7 = a3->f0x34c_16;
                        v8 = a1->f0xb4_32;
                        if (v8 < 0) {
                            if (v7 > -1) {
                                return;
                            }
                            if (v6 <= -1) {
                                return;
                            }
                        } else {
                            if (v8 != v7 || v8 == v6) {
                                if (v8 == v7) {
                                    return;
                                }
                                a1->f0xb4_32 = 0xffffffff;
                                return;
                            }
                            if (v6 < 0) {
                                sub_1452cdbc0(a3, 0, 0xffffffff, -1.0f);
                                a1->f0xb4_32 = 0xffffffff;
                                return;
                            }
                        }
                        v9 = sub_145292680((uint32_t)v6);
                        sub_14025c8a0(a3, (uint32_t)v9);
                        a1->f0xb4_32 = v6;
                        return;
                    }
                }
            }
        }
    }
    v10 = a1->f0xb4_32;
    if (v10 <= -1) {
        return;
    }
    if (v10 != (int16_t)a3->f0x34c_16) {
        a1->f0xb4_32 = 0xffffffff;
        return;
    }
    sub_1452cdbc0(a3, 0, 0xffffffff, -1.0f);
    a1->f0xb4_32 = 0xffffffff;
    return;
}

int32_t sub_1451c5170(struct class_1461d25b0 *a1)
{
    uint64_t v1, v3, v7, v21, v25, v27, v29, v38, v41, v44;
    struct s_1451c5170_33 *v2, *v28;
    uint32_t v4, v5, v8, v11, v12, v22, v26, v30, v31, v32, v33, v35, v36, v42;
    bool v6, v9, v14, v18, v34, v40, v43, v45, v48;
    int64_t v10, v13, v15, v16, v17, v37, v39, v46, v47;
    struct s_1451c5170_34 *v19;
    uint16_t v20, v24;
    struct s_1451c5170_35 *v23;
    uint64_t local_40;

    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_142692000_41 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = a1->f0x78_32;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) {
                    v1 = (uint64_t)&a1->f0x80_64;
                    break;
                }
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = a1->f0x80_64;
                v11 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = a1->f0x80_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = a1->f0x80_64;
                do {
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, &local_40) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = (struct s_1451c5170_34 *)a1->f0x68_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x34c_16;
        if (v20 > -1) {
            v21 = sub_145292680((uint32_t)v20);
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v21 != v19->f0xbc8_32) goto L_b30;
            v22 = 2;
        } else {
            v22 = 1;
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((int16_t)v19->f0x374_16 > -1 || (int16_t)v19->f0x39c_16 > -1 || (int16_t)v19->f0x3c4_16 > -1 || (int16_t)v19->f0x3ec_16 > -1 || (int16_t)v19->f0x414_16 > -1 || (int16_t)v19->f0x43c_16 > -1 || v19->f0x448_32 > v22) goto L_b30;
    }
    v23 = (struct s_1451c5170_35 *)a1->f0x70_64;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v1 = 0;
    } else {
        v24 = v23->f0x34c_16;
        if (v24 > -1) {
            v25 = sub_145292680((uint32_t)v24);
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v25 != v23->f0xbc8_32) goto L_b30;
            v26 = 2;
        } else {
            v26 = 1;
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((int16_t)v23->f0x374_16 <= -1 && (int16_t)v23->f0x39c_16 <= -1 && (int16_t)v23->f0x3c4_16 <= -1 && (int16_t)v23->f0x3ec_16 <= -1 && (int16_t)v23->f0x414_16 <= -1 && (int16_t)v23->f0x43c_16 <= -1 && v23->f0x448_32 <= v26), 0)) {
            v1 = 0;
        }
    }
L_b30:
    v27 = a1->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v28 = ((struct s_142692000_41 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v28->f0x1440_8 = 1;
        v29 = sub_1400063f0();
        v28->f0x1438_64 = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return v1;
    }
    v30 = atomic_add32((uint64_t)&a1->f0x78_32, 0xffffffff);
    v31 = v30 - 1;
    if ((uint8_t)v31 != 0) {
        return v1;
    }
    if ((v31 & 0xff0000) == 0) {
        if ((v31 & 0xff00) == 0) {
            return v1;
        }
        v32 = a1->f0x78_32;
        for (;;) {
            v33 = atomic_cas32((uint64_t)&a1->f0x78_32, v32, v32 & 0xffff00ff);
            v34 = v32 == v33;
            v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            if (v32 != v33) {
                v32 = v35;
            } else {
                break;
            }
        }
        v36 = (v35 >> 8) & 0xff;
        if (v36 == 0) {
            return v1;
        }
        v37 = a1->f0x80_64;
        v38 = (uint64_t)v36 << 32;
        local_40 = v37;
        for (;;) {
            if (v37 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 128, v36, &local_40) != 0) break;
                v37 = local_40;
            } else {
                v39 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v37, v37 + v38);
                v40 = v37 == v39;
                v37 = v40 ? v37 : v39;
                if (local_40 == (uint64_t)v37) break;
                local_40 = v37;
            }
        }
    } else {
        v41 = v31;
        do {
            if (((uint32_t)v41 & 0xff0000) == 0) {
                return v1;
            }
            v42 = atomic_cas32((uint64_t)&a1->f0x78_32, (uint32_t)v41, (uint32_t)(v41 - 0x10000));
            v43 = (uint32_t)v41 == v42;
            v44 = v43 ? (uint64_t)(uint32_t)v41 : (uint64_t)v42;
            v45 = (uint32_t)v41 != v42;
            if (v45) {
                v41 = v44;
            } else {
                v46 = a1->f0x88_64;
                for (;;) {
                    local_40 = v46;
                    for (;;) {
                        if (v46 > -1) {
                            v47 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v46, (uint64_t)(v46 + 4294967296));
                            v48 = v46 == v47;
                            v46 = v48 ? v46 : v47;
                            if (local_40 == (uint64_t)v46) goto break_b47;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 136, 1, &local_40) != 0) goto break_b47;
                        v46 = local_40;
                    }
                }
            }
        break_b47:;
        } while (v45);
    }
    return v1;
}

int32_t class_14662cc90__vf37(struct class_14662cc90 *self, struct s_1451c5590_1 *a2, uint32_t a3)
{
    uint64_t r15;
    struct s_1451c5590_32 *v1;
    struct s_1451c5590_33 *v2;
    void *v3, *v21, *v58, *v62, *v63;
    uint32_t v4, v84;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v57, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v83;
    struct s_1451c5590_36 *v8;
    struct s_140301c00_0 *v9;
    int32_t v20;
    uint64_t v41, v55, v82, v86;
    float v42, v56;
    struct s_1451c5590_34 *v81;
    bool v85;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[60];
    uint128_t local_98;
    uint128_t local_88;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)self))->vf37(a2);
    v1 = (struct s_1451c5590_32 *)self->f0x40_64;
    v2 = (struct s_1451c5590_33 *)v1->f0xb0_64;
    if (__builtin_expect(!!(a3 == 1), 0)) {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL || *(uint64_u *)&g_14ab760c8 != 0) {
            v4 = 200;
        } else {
            local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_168, &local_88);
            local_178 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_178, &local_98);
            v5 = v_fsub32x4(local_98, local_88);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (__builtin_expect(!!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
                v8 = (struct s_1451c5590_36 *)sub_144fd45c0(v2);
                if (v8 == NULL) {
                    v4 = 200;
                } else {
                    v4 = v8->f0x3d7_8 != 0 ? (uint32_t)10 : 200;
                }
            } else {
                v4 = 200;
            }
        }
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 12) < 3), 0)) {
            v9 = (struct s_140301c00_0 *)v2->f0x20_64;
            v10 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 64);
            v12 = v_fmul32x4(v_fadd32x4(v11, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = v_fmuladd32x4(v_fsub32x4(v11, v10), u128(0x3e8000003e800000, 0x3e8000003e800000), v12);
            v14 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = (uint32_t)v12;
            v17 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14)));
            v18 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
            v19 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v2)) + 96), v17);
            *(uint128_t *)local_198 = v19;
        } else {
            v20 = (uint32_t)sub_140301c00(((struct class_1463e5de0 *)(v2->f0x20_64)));
            if (v20 < 0) {
                v21 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 32);
                v22 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)(v21)) + 64), *(uint128_u *)(((char *)(v21)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v23 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v25 = (uint32_t)v22;
                v26 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23)));
                v27 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                v28 = v_fmuladd32x4(v27, *(uint128_u *)(((char *)((void *)v2)) + 96), v26);
                *(uint128_t *)local_198 = v28;
            } else {
                VCALL(v2, 27)(v2, (uint32_t)v20, local_d8);
                v29 = *(uint32_u *)&local_d8[48];
                v30 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v31 = *(uint32_u *)&local_d8[52];
                v32 = *(uint32_u *)&local_d8[56];
                v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v30)));
                v35 = v_shuffle32x4(v34, v30, 0, 1, 2, 7);
                v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v35));
                v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30), 0, 1, 2, 7);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
                *(uint128_t *)local_198 = v40;
            }
        }
    } else {
        local_188 = 0;
        sub_144eb3fe0(v2, &local_188, local_e8);
        v41 = (r15 & 0xffffffffffffff00) | v2->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)(v41 - 9) < 3), 0)) {
            *(uint128_t *)local_198 = local_188;
            if (__builtin_expect(!!((uint8_t)sub_1403dbab0(v2->f0x9c_32) == 0), 0)) {
                v42 = *(float_u *)&local_198[8];
            } else {
                v43 = v1->f0x128_32;
                v44 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v45 = v1->f0x12c_32;
                v46 = v1->f0x130_32;
                v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v48 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v44)));
                v49 = v_shuffle32x4(v48, v44, 0, 1, 2, 7);
                v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v49));
                v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v44), 0, 1, 2, 7);
                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                *(uint128_t *)local_198 = v54;
                v42 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
            }
            *(float_u *)&local_198[8] = v42 + 0.5f;
            v4 = 200;
        } else {
            v55 = *(uint64_u *)(v2->f0x0_64 + 528);
            if (v55 != (uint64_t)class_1462e68f0__vf66) {
                v56 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v55))(v2));
                v41 = (r15 & 0xffffffffffffff00) | v2->f0xfa_8;
            } else {
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v2,   &v57);
                v56 = as_f32((uint32_t)v57);
            }
            if (__builtin_expect(!!((uint8_t)v41 == 1 && v56 >= *(float_u *)(g_149e2ee4c + ((uint64_t)*(uint8_t *)&g_149e2ee58 << 2))), 0)) {
                sub_144ec37c0(&local_f8);
                v58 = ((char *)((void *)v2)) + 112;
                v59 = *(uint128_t *)v58;
                v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v61 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v60, v60, 1, 3), v_fneg32x4(v59)), local_f8);
                v62 = ((char *)((void *)v2)) + 64;
                v63 = ((char *)((void *)v2)) + 80;
                v64 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)v62), 0, 0, 1, 2, 7);
                v65 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)v63), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(0, v65, 0, 2, 4, 6), v_shuffle32x4(0, v65, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                class_1462e6510__vf70((struct class_1462e6510 *)v2, local_d8);
                v73 = v_fsub32x4(*(uint128_t *)&local_d8[16], *(uint128_u *)local_d8);
                *(uint128_t *)local_198 = 0;
                v74 = v_shuffle64x2(v73, v73, 1, 2);
                local_148 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v73);
                local_138 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68), 0x3f800000), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)), insert128(v74, as_u32(as_f32((uint32_t)v74) * 0.5f), 0, 32), 0, 1, 4, 3);
                sub_144feda30(&local_138, &local_148, local_198, local_108, ((uint64_t)(local_118)));
                v75 = *(uint128_t *)v58;
                v76 = *(uint32_u *)&local_198[4];
                v77 = *(uint32_u *)&local_198[8];
                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v79 = *(uint32_u *)local_198;
                v80 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)v63, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v62, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v75))));
                local_158 = v75;
                sub_144dc3790(&local_158, &local_128);
                *(uint128_t *)local_198 = v_shuffle32x4(v80, local_128, 0, 1, 6, 3);
                v4 = 200;
            } else {
                *(uint128_t *)local_198 = local_188;
                v4 = 200;
            }
        }
    }
    v81 = (struct s_1451c5590_34 *)sub_144ec03b0(v1);
    if (v81 != NULL) {
        v82 = v81->f0x1c_64;
        v83 = v81->f0x18_32;
        *(uint128_t *)local_198 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v83, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7), v83, 0, 1, 2, 4), *(uint128_u *)local_198);
    }
    sub_1451c5ee0(a2, local_198);
    a2->f0xb50_32 = (uint32_t)sub_1451c6080(((struct class_1465fb480 *)(self->f0x40_64)), a2, v1->f0x33c_32);
    if (__builtin_expect(!!(v1->f0x33c_32 == 0), 0)) {
        sub_144dece10(local_d8, v2);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_d8, *(uint16_u *)&local_d8[2]) != 0) {
            a2->f0xbd8_8 = a2->f0xbd8_8 & 0xfe;
        } else if ((uint8_t)sub_144e24610(v2->f0x9c_32, 15) != 0) {
            a2->f0xbd8_8 = a2->f0xbd8_8 | 1;
        } else {
            a2->f0xbd8_8 = a2->f0xbd8_8 & 0xfe;
        }
    }
    v84 = v1->f0x33c_32 - 1;
    if (__builtin_expect(!!(v84 < 2), 0)) {
        v85 = (uint8_t)sub_140301bc0(v2, local_d8) != 0;
        v86 = *(uint8_t *)(v85 ? (uint64_t)&g_149e2edd8 : (uint64_t)&g_149e2edc8);
        sub_140301bb0(a2, *(uint32_u *)((v85 ? (uint64_t)&g_149e2edcc : (uint64_t)&g_149e2edbc) + (v86 << 2)));
    } else {
        v86 = v84;
    }
    a2->f0xbbc_32 = v4;
    a2->f0xbd9_8 = a2->f0xbd9_8 | 1;
    return v86;
}

uint64_t class_1461d25b0::vf37(struct s_140221bf0_33 *a2)
{
    struct s_1451c5cd0_33 *v1;
    struct s_1451c5cd0_32 *v2;
    int64_t v3, v9, v10;
    struct s_144dd9c90_0 *v4;
    struct s_142424010_0 *v5;
    v256_t v6;
    uint128_t v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_1451c5cd0_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v1 != NULL) {
        sub_1451c5f00(this, &local_78);
        if (__builtin_expect(!!(v1->f0x30_8 == 4), 0)) {
            v2 = (struct s_1451c5cd0_32 *)this->f0x40_64;
            v3 = *(uint64_u *)(v2->f0x0_64 + 352);
            if (__builtin_expect(!!(v3 != (uint64_t)sub_14504c120), 0)) {
                v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v2, sub_14504c120);
            } else {
                v4 = ((struct class_146629d10 *)(((char *)((void *)v2)) + 304));
            }
            v5 = (struct s_142424010_0 *)sub_144dd9c70(v4, 0x9828b01f);
            if (v5 != NULL) {
                sub_142424010(v5, &local_78);
            }
        }
        v6 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)local_58 = v6;
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = local_78;
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        sub_1451c5e90(a2, &local_68, local_58);
    }
    v9 = (uint64_t)this->vt->vf38;
    if (__builtin_expect(!!(v9 != (uint64_t)class_1461d25b0__vf38), 0)) {
        if (__builtin_expect(!!(v9 != (uint64_t)class_14662cc90__vf38), 0)) {
            v10 = ((fn_t)v9)(this);
        } else {
            v10 = class_14662cc90__vf38((struct class_14662cc90 *)this);
        }
    } else {
        v10 = class_1461d25b0__vf38(this);
    }
    sub_1451c5e20(a2, (uint16_t)v10, 4000, 0.5f);
    return v10;
}

void sub_1451c5e20(struct s_1451c5e20_0 *a1, uint16_t a2, uint16_t a3, float a4)
{
    float v1;

    v1 = a4 * 100.0f;
    a1->f0xbd0_16 = a2;
    a1->f0xbd2_16 = a3;
    a1->f0xb8c_f32 = v1 * v1;
    return;
}

int32_t class_1461d25b0__vf38(struct class_1461d25b0 *self)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_1461d2590 + ((int64_t)(int32_t)sub_144e7c6e0(((void *)(self->f0x40_64))) << 2));
    return v1;
}

int32_t class_14662cc90__vf38(struct class_14662cc90 *self)
{
    return (*(uint8_t *)(self->f0x40_64 + 288) & 1) != 0 ? (uint32_t)200 : 500;
}

void sub_1451c5e90(struct s_1451c5e90_0 *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_1451c5ee0(a1, &local_28);
    v1 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 1952) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 1920) = v1;
    a1->f0xbd8_8 = a1->f0xbd8_8 | 0x80;
    return;
}

void sub_1451c5ee0(struct s_1451c5ee0_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1984) = *(uint128_t *)a2;
    a1->f0xbd8_8 = a1->f0xbd8_8 | 0x40;
    return;
}

struct s_1451c5f00_16 *sub_1451c5f00(struct class_1461d25b0 *a1, void *a2)
{
    struct s_1451c5f00_33 *v1;
    struct s_1451c5f00_32 *v2;
    uint64_t v3;
    struct s_1451c5f00_34 *v4;
    struct s_1451c5f00_35 *v5;
    uint128_t v6, v8, v9, v10, v11;
    struct s_1451c5f00_16 *v7;

    v1 = (struct s_1451c5f00_33 *)sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v2 = (struct s_1451c5f00_32 *)a1->f0x40_64;
        v3 = *(uint64_u *)(v2->f0x0_64 + 200);
        if (__builtin_expect(!!(v3 == (uint64_t)class_1465fb190__vf25), 1)) {
            return ((struct s_14002eb40_35 *)(class_1465fb190__vf25((struct class_1465fb190 *)v2, a2)));
        }
        if (v3 != (uint64_t)class_1465fb670__vf25) {
            return ((struct s_14002eb40_35 *)(((fn_t)v3)(v2, a2)));
        }
        return ((struct s_14002eb40_35 *)(class_1465fb670__vf25((struct class_1465fb670 *)v2, a2)));
    }
    v4 = (struct s_1451c5f00_34 *)v1->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = (struct s_1451c5f00_35 *)sub_144e7de50(v1, 0xffffffff);
        if (v5 != NULL && (v5->f0x4_32 & 0x30000) == 0x10000) {
            v6 = *(uint128_t *)(((char *)((void *)v4)) + 128);
            v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            v8 = v7->f0x54_32;
            v9 = v7->f0x58_32;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v7->f0x50_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 112), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))));
            return v7;
        }
    }
    v2 = (struct s_1451c5f00_32 *)a1->f0x40_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 200);
    if (v3 == (uint64_t)class_1465fb190__vf25) {
        return ((struct s_14002eb40_35 *)(class_1465fb190__vf25((struct class_1465fb190 *)v2, a2)));
    }
    if (v3 != (uint64_t)class_1465fb670__vf25) {
        return ((struct s_14002eb40_35 *)(((fn_t)v3)(v2, a2)));
    }
    return ((struct s_14002eb40_35 *)(class_1465fb670__vf25((struct class_1465fb670 *)v2, a2)));
}

void *class_1465fb190__vf25(struct class_1465fb190 *self, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_28;

    v1 = (uint64_t)self->vt->vf39;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451105f0), 0)) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = self->f0xb0_64;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        v3 = (uint64_t)self->vt->vf39;
        if (__builtin_expect(!!(v3 != (uint64_t)sub_1451105f0), 0)) {
            v4 = ((fn_t)v3)(self);
        } else {
            v4 = self->f0xb0_64;
        }
        local_28 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}

float sub_1451c6080(struct s_1451c6080_0 *a1, struct s_1451c6080_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    float v2, v3, v5;
    uint128_t v6;

    if (__builtin_expect(!!(a3 != 2), 1)) {
        return 0.0f;
    }
    if ((uint8_t)sub_1450c5b80(0, 0) != 0 && a1 != NULL) {
        if ((a1->f0x680_8 & 8) != 0) {
            v1 = 0;
        } else {
            v2 = a2->f0xb40_f32 - a2->f0xb50_f32;
            v3 = f32_min_x86(*(float_u *)(g_149e2eddc + ((uint64_t)*(uint8_t *)&g_149e2ede8 << 2)), v2);
            v4 = -(int32_t)(v2 < 0.0f);
            if (!(*(float_u *)(g_149e2edec + ((uint64_t)*(uint8_t *)&g_149e2edf8 << 2)) > 0.0f)) {
                v5 = 0.0f;
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_14025a430)(a2, 1,   &v6);
                v5 = f32_min_x86(as_f32((uint32_t)v6) / *(float_u *)(g_149e2edec + ((uint64_t)*(uint8_t *)&g_149e2edf8 << 2)), 1.0f);
            }
            v1 = as_u32(v5 * as_f32(~v4 & as_u32(v3)));
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}
