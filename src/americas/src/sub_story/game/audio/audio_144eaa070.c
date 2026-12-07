#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/audio/audio_141fccb90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"

void sub_144eaa070(struct s_144eaa070_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint8_t v3;
    struct s_144eaa110_0 *v4;
    struct s_144eaa140_0 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x150_8 & 2) != 0) {
        sub_140064630(v1, (a2 & 0xffffffffffffff00) | 1, 0);
        a2 = (uint32_t)a2;
    }
    v2 = v1 + 48;
    if (*(uint8_t *)v2 == 3) {
        sub_1400643a0(a1, a2);
    } else {
        sub_140064010(a1, a2);
    }
    v3 = *(uint8_t *)v2;
    if (v3 != 4) {
        if (v3 == 3) {
            v4 = (struct s_144eaa110_0 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
            if (v4 != NULL) {
                sub_144eaa110(v4); return;
            }
        }
    } else {
        v5 = (struct s_144eaa140_0 *)sub_144dd11e0(*(uint32_u *)(v1 + 156));
        if (v5 != NULL) {
            sub_144eaa140(v5, a1); return;
        }
    }
    return;
}

void sub_144eaa110(struct s_144eaa110_0 *a1)
{
    if ((a1->f0x16e_8 & 0x40) != 0) {
        return;
    }
    sub_144e2c700(a1, sub_144ecfea0(a1)); return;
}

void sub_144eaa140(struct s_144eaa140_0 *a1, struct s_144eaa140_1 *a2)
{
    void *v1, *v16, *v17;
    uint64_t v2, v6, v8, v10, v13, v24, v30, v35, v36;
    struct s_144eaa140_32 *v3, *v18;
    struct s_144eaa140_36 *v4;
    float v5, v7, v12, v15;
    struct s_144eaa140_41 *v9;
    struct s_144eaa140_44 *v11;
    struct s_144eaa140_45 *v14;
    struct s_144eaa140_33 *v19;
    uint32_t v20, v25, v27, v28, v31, v33, v34;
    struct s_144eaa140_34 *v21;
    struct s_144eaa140_35 *v22;
    struct s_144eaa140_37 *v23;
    struct s_144eaa140_38 *v26;
    struct s_144eaa140_39 *v29;
    struct s_144eaa140_40 *v32;
    uint8_t local_150[9];
    uint8_t local_138[9];
    uint8_t local_120[22];
    uint8_t local_108[144];

    v1 = (void *)a2->f0x10_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != NULL) {
        if (*(uint8_t *)(v1 + 48) == 2) {
            v3 = *(ptr_u *)(v2 + 56);
            if (v3 != NULL && (uint8_t)(*(uint8_t *)(v1 + 250) - 12) <= 2) {
                v4 = (struct s_144eaa140_36 *)sub_1453f8b90(a1);
                if (v4 != NULL) {
                    v5 = v4->f0x120_f32;
                    if (v5 >= 0.0f) {
                        sub_1454526b0(local_138, v3, 0);
                        v6 = *(uint64_u *)local_138;
                        *(uint64_u *)local_120 = 0;
                        *(uint8_t *)&local_120[8] = 255;
                        *(uint32_u *)&local_120[12] = 0xffffffff;
                        *(uint8_t *)&local_120[16] = 0;
                        *(uint16_u *)&local_120[20] = 0;
                        if (v6 != 0 || *(uint8_t *)&local_138[8] != 255) {
                            v7 = as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
                            do {
                                sub_1402d2930(local_150, local_138);
                                sub_145022ec0(local_150);
                                v8 = sub_145022ec0(local_150);
                                if (v8 == 0) {
                                    v9 = (struct s_144eaa140_41 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v9 = (struct s_144eaa140_41 *)(v8 + 16);
                                }
                                if (v9->f0x8c_8 != 0) goto continue_b35;
                                v10 = sub_145022ec0(local_150);
                                if (v10 == 0) {
                                    v11 = (struct s_144eaa140_44 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v11 = (struct s_144eaa140_44 *)(v10 + 16);
                                }
                                v12 = f32_max_x86(v7, v11->f0x80_f32);
                                v13 = sub_145022ec0(local_150);
                                if (v13 == 0) {
                                    v14 = (struct s_144eaa140_45 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v14 = (struct s_144eaa140_45 *)(v13 + 16);
                                }
                                v15 = f32_min_x86(v5, v14->f0x84_f32);
                                sub_14536c280(local_108);
                                sub_1406a2820(local_108, v12, v15, 0.0f);
                                sub_14536cad0(local_150, local_108);
                            continue_b35:
                                sub_1406a2840(local_150);
                                *(uint8_t *)&local_138[8] = *(uint8_t *)&local_138[8] + 1;
                                sub_145452990(local_138);
                            } while (*(uint64_u *)local_138 != 0 || *(uint8_t *)&local_138[8] != 255);
                        }
                        sub_1406a2840(local_120);
                        sub_1406a2840(local_138);
                    }
                }
            }
        }
    }
    v16 = (void *)(v2 + 156);
    v17 = (void *)(v2 + 56);
    v18 = *(ptr_u *)v17;
    v19 = (struct s_144eaa140_33 *)sub_144eaa530(*(uint32_u *)v16);
    if (v19 == NULL || a2->f0x14c_8 != 1 || v18 == NULL) {
        return;
    }
    if ((a2->f0x150_32 & 1) == 0 || v18->f0x10_32 == 0) {
        return;
    }
    v20 = v19->f0x9c_32;
    v21 = (struct s_144eaa140_34 *)sub_144f3a1d0(v20);
    v22 = (struct s_144eaa140_35 *)sub_1450e1520(v20);
    if (((v22 == NULL) | (v21 == NULL)) == 0) {
        v23 = (struct s_144eaa140_37 *)v22->f0x88_64;
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x18_32;
            if (v25 == 0x1ffff) {
                v24 = 0;
            } else {
                v26 = *(ptr_u *)&g_14abbe2e8;
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) != 0) {
                    v24 = 0;
                } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                    v24 = 0;
                } else {
                    v24 = v27 * v26->f0x8_32 + v26->f0x0_64;
                }
            }
        }
        if (v24 != v2) {
            v29 = (struct s_144eaa140_39 *)v22->f0xb0_64;
            if (v29 == NULL) {
                v30 = 0;
            } else {
                v31 = v29->f0x18_32;
                if (v31 == 0x1ffff) {
                    v30 = 0;
                } else {
                    v32 = *(ptr_u *)&g_14abbe2e8;
                    v33 = v31 & 0x1ffff;
                    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                    if ((~v34 & v32->f0x30_32) != 0) {
                        v30 = 0;
                    } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                        v30 = 0;
                    } else {
                        v30 = v33 * v32->f0x8_32 + v32->f0x0_64;
                    }
                }
            }
            if (v30 != v2) {
                v35 = 0x230000;
                goto L_b9;
            }
            if ((uint8_t)sub_1405fdc00(v21->f0x1420_64) == 0) {
                v35 = 0x230000;
                goto L_b9;
            }
        }
        if (sub_144eda820(v20) == 0) {
            v35 = 0x230000;
        } else {
            v36 = sub_145268800(v19);
            v35 = (uint8_t)v36 != 0 ? (uint64_t)0x4232000 : 0x230000;
            sub_1454355a0(v18, (uint8_t)v36);
        }
    } else {
        v35 = 0x230000;
    }
L_b9:
    if ((v18->f0x19_8 & 0x10) == 0) {
        v18->f0x100_64 = v35;
    }
    sub_141fccb90(*(uint64_u *)v17, *(uint32_u *)v16);
    return;
}
