#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1447837c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"

uint64_t class_146677360::vf7()
{
    return sub_1447837d0(this, this->f0x64_8, this->f0x60_32);
}

uint64_t sub_1447837d0(struct class_146677360 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t r13;
    int32_t v1, v9, v14, v21, v27, v40;
    uint64_t v2, v3, v4, v8, v10, v12, v15, v16, v19, v20, v22, v23, v28, v41;
    uint32_t v5;
    struct s_1447837d0_33 *v6;
    uint8_t v7, v25, v26, v30, v31, v32, v34, v35, v36, v37, v39;
    uint128_t v11;
    void *v13;
    struct s_1447837d0_34 *v17, *v18, *v24;
    int64_t v29;
    struct class_146677360 *v33, *v38;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = *(uint32_u *)(a1->f0x8_64 + 24);
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        return (uint32_t)v1;
    }
    v3 = *(uint64_u *)&g_149fe5f78;
    v4 = *(uint64_u *)&g_149fe64f0;
    v5 = 0;
    v6 = (struct s_1447837d0_33 *)((v1 < 0 ? v4 : v3) + v2);
    for (;;) {
        *(ptr_u *)local_78 = a1;
        *(uint8_t *)&local_78[8] = a2;
        *(uint8_t *)&local_78[9] = 1;
        v7 = (a3 >> (v5 & 0x1f)) & 1;
        *(uint8_t *)&local_78[10] = v7;
        *(uint8_t *)&local_78[11] = 0;
        v8 = (r13 & 0xffffffffffffff00) | v7;
        v9 = v6->f0x20_32;
        v10 = (uint64_t)(uint32_t)v9 & 0x7fffffff;
        if (v10 == 0) {
            v11 = 0x3f800000;
        } else {
            v12 = v9 < 0 ? v4 : v3;
            if (v6->f0x14_8 == 17) {
                v11 = 0x3f800000;
            } else {
                v13 = (void *)(v12 + v10);
                v14 = *(uint32_u *)(((char *)(v13)) + 24);
                v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
                if (v15 == 0) {
                    v16 = 0;
                    v17 = (struct s_1447837d0_34 *)(uint64_t)(uint32_t)v14;
                    v11 = VCALL(v13, 19)(v13, v16, v3, v17,   &v4);
                } else {
                    v18 = (struct s_1447837d0_34 *)((v14 < 0 ? v4 : v3) + v15);
                    if ((void *)v18 == v6) {
                        v19 = 0;
                        v11 = VCALL(v13, 19)(v13, v19, v3, v18,   &v4);
                    } else {
                        v20 = 0;
                        for (;;) {
                            v21 = v18->f0x1c_32;
                            v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
                            if (v22 == 0) break;
                            v20 = (uint32_t)v20 + 1;
                            v18 = (struct s_1447837d0_34 *)((v21 < 0 ? v4 : v3) + v22);
                            if ((void *)v18 == v6) {
                                v11 = VCALL(v13, 19)(v13, v20, v3, v18,   &v4);
                                goto L_b12;
                            }
                        }
                        v23 = 0;
                        v24 = (struct s_1447837d0_34 *)(uint64_t)(uint32_t)v21;
                        v11 = VCALL(v13, 19)(v13, v23, v3, v24,   &v4);
                    }
                }
            }
        }
    L_b12:
        v25 = v6->f0x14_8;
        v26 = v25;
        if (v25 != 17) {
            v27 = v6->f0x18_32;
            v28 = (uint64_t)(uint32_t)v27 & 0x7fffffff;
            if (v28 != 0) {
                sub_144772160(((struct s_144772040_0 *)(local_78)), ((struct s_14003aff0_32 *)(v28 + *(uint64_u *)(v27 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78))), v11, 0);
                v26 = v6->f0x14_8;
                v8 = (r13 & 0xffffffffffffff00) | *(uint8_t *)&local_78[10];
            }
            if (v26 != 4) {
                if (v26 != 13) {
                    if (v26 != 12) {
                        r13 = v8;
                        v29 = v26;
                        goto L_b28;
                    }
                    v30 = *(uint8_t *)&local_78[9];
                    if (v30 == 0) {
                        v11 = 0;
                    }
                    if (v6->f0xd4_8 != 0) {
                        v11 = 0;
                    }
                    v31 = *(uint8_t *)&local_78[11];
                    v32 = *(uint8_t *)&local_78[8];
                    v33 = ((struct class_146677360 *)(*(ptr_u *)local_78));
                    v34 = (uint8_t)v8 & 1;
                    local_90 = v30;
                    local_88 = v34;
                    local_80 = v31;
                    local_98 = v32;
                    r13 = (v8 & 0xffffffffffffff00) | v34;
                    v29 = ((struct class_14668b380 *)((struct class_14668b380 *)v33))->vf5(v6, v11, 0, local_98, local_90, local_88, local_80);
                    goto L_b28;
                }
            }
            v35 = *(uint8_t *)&local_78[9];
            if (v35 == 0) {
                v11 = 0;
            }
            v36 = *(uint8_t *)&local_78[11];
            v37 = *(uint8_t *)&local_78[8];
            v38 = ((struct class_146677360 *)(*(ptr_u *)local_78));
            v39 = (uint8_t)v8 & 1;
            local_90 = v35;
            local_88 = v39;
            local_80 = v36;
            local_98 = v37;
            r13 = (v8 & 0xffffffffffffff00) | v39;
            v29 = ((struct class_14668b380 *)((struct class_14668b380 *)v38))->vf5(v6, v11, 0, local_98, local_90, local_88, local_80);
        } else {
            v29 = sub_144772160(((struct s_144772040_0 *)(local_78)), ((struct s_14003aff0_32 *)(v6->f0x48_64)), 1.0f, 1);
            r13 = v8;
        }
    L_b28:
        v40 = v6->f0x1c_32;
        v41 = (uint64_t)(uint32_t)v40 & 0x7fffffff;
        if (v41 == 0) break;
        v3 = *(uint64_u *)&g_149fe5f78;
        v4 = *(uint64_u *)&g_149fe64f0;
        v5 = v5 + 1;
        v6 = (struct s_1447837d0_33 *)((v40 < 0 ? v4 : v3) + v41);
    }
    return v29;
}
