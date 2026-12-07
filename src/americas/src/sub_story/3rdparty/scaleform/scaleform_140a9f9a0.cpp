#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/physics/physics_1456a68b0.h"

void sub_140a9f9a0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_140a9fab0_1 *v2;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_140a9fab0_0 *v12;
    uint8_t local_60[20];
    uint8_t local_4c[20];

    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140a9fab0_1 *)sub_140a9fb90(*(uint32_u *)(*(uint64_u *)v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v4 = (void *)(v1 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_1403c1960_37 *)(*(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160)));
    if (v12 != NULL) {
        *(uint64_u *)local_4c = 0;
        *(uint64_u *)&local_4c[8] = 0x8000000000000000;
        *(uint32_u *)&local_4c[16] = 0x3f800000;
        sub_140a9fab0(v12, v2, 0, ((struct s_140003340_34 *)(local_4c)));
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0x8000000000000000;
        *(uint32_u *)&local_60[16] = 0x3f800000;
        sub_140a9fab0(v12, v2, 1, ((struct s_140003340_34 *)(local_60)));
    }
    return;
}

void sub_140a9fab0(struct s_140a9fab0_0 *a1, struct s_140a9fab0_1 *a2, uint8_t a3, struct s_140a9fab0_3 *a4)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[20];

    v1 = a1->f0x18_32;
    *(uint32_u *)&local_28[16] = a4->f0x10_32;
    *(uint128_t *)local_28 = *(uint128_u *)a4;
    sub_144e4df30(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)(a3 == 0 ? v1 : ~v1 & 1) * 48 + 32)), a2->f0x40_32, ((struct s_1400525e0_35 *)(a2)), ((struct s_140003340_34 *)(local_28)));
    v2 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 10)(v2, a2); return;
}

void class_14651e490::vf10(struct s_1400525e0_35 *a2)
{
    struct s_1403b58e0_0 *v1;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf10(a2);
    if (a2->f0x40_32 == 0x11f0c2d9) {
        v1 = (struct s_1403b58e0_0 *)sub_144f664d0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_1403b58e0(v1, a2); return;
        }
    }
    return;
}

void *sub_140a9fb90(uint32_t a1)
{
    void *v1, *v3, *v12;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1451470c0_0 *v11;
    struct s_140a9feb0_0 *v13;
    uint64_t local_18;

    local_18 = 0;
    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) goto L_140a9fc2b;
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v11 != NULL) {
        sub_1451470c0(v11, 0xe2623a6, &local_18);
        v12 = (void *)local_18;
        if (v12 != NULL) {
            return v12;
        }
    }
L_140a9fc2b:
    v13 = (struct s_140a9feb0_0 *)sub_144f124c0(v1, 0);
    if (v13 != NULL) {
        return ((void *)(sub_140a9feb0(v13)));
    }
    return NULL;
}

void class_14650f240::vf10(struct s_1400525e0_35 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23;
    uint8_t v2;
    struct s_140a9fc50_32 *v3;
    void *v11, *v15, *v25;
    uint128_t v12, v16;
    uint64_t v21, v24, v26;
    float v27, v28, v29, v30, v31, v32;
    uint32_t local_54;
    uint8_t local_50[17];

    if (a2->f0x40_32 != 0xf301e135) {
        return;
    }
    v1 = this->f0x134_32 | this->f0x114_32;
    v2 = ((int32_t)this->f0x180_32 > 0) | ((int32_t)this->f0x150_32 > 0);
    if (((v1 != 0) | v2) != 1) {
        return;
    }
    v3 = (struct s_140a9fc50_32 *)sub_144d9e2f0(a2, 0xadcaccd6);
    if (v3 == NULL || v3->f0x4_8 != 12) {
        return;
    }
    v4 = v3->f0x8_32;
    v5 = *(uint32_u *)&g_14abbef44;
    local_54 = v4;
    v6 = this->f0x188_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)this->f0x190_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v4) goto continue_140a9fd52;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) goto break_b14;
                    v21 = v19 & 0xf;
                    *(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + (v21 << 3) + 20) = v5;
                    goto L_b20;
                continue_140a9fd52:
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b14:
    sub_1454d3420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 392)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
    v23 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v24 = v23 >> 4;
        v25 = *(ptr_u *)local_50;
        v26 = v23 & 0xf;
    } else {
        v25 = *(ptr_u *)local_50;
        v26 = v23 & 0xf;
        v24 = v23 >> 4;
        *(uint32_u *)(((char *)(v25)) + v24 * 144 + (v26 << 3) + 16) = v4;
    }
    *(uint32_u *)(((char *)(v25)) + v24 * 144 + (v26 << 3) + 20) = v5;
    if (v1 != 0) {
        sub_1400fb700(this, v4, 1);
    }
    if (v2 != 0) {
        v27 = a2->f0x48_f32;
        v28 = a2->f0x4c_f32;
        v29 = v28 - v27;
        sub_1456a68b0(this, 2, v4, (__clobbered_r9 & 0xffffffffffffff00) | 1, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v27 <= v28), (uint128_t)as_u32(v29 + 1.0f), (uint128_t)as_u32(v29)));
        v21 = __clobbered_r9;
    } else {
        v21 = __clobbered_r9;
    }
L_b20:
    if (v1 != 0) {
        sub_1437d2be0(this, v4);
        v21 = __clobbered_r9;
    }
    if (v2 != 0) {
        v30 = a2->f0x48_f32;
        v31 = a2->f0x4c_f32;
        v32 = v31 - v30;
        sub_1456a68b0(this, 0, v4, (v21 & 0xffffffffffffff00) | 1, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v30 <= v31), (uint128_t)as_u32(v32 + 1.0f), (uint128_t)as_u32(v32)));
    }
    return;
}

uint64_t sub_140a9feb0(struct s_140a9feb0_0 *a1)
{
    float v1, v4;
    uint64_t v2;
    struct s_140a9feb0_32 *v3;
    uint8_t local_50[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_50)), ((char *)((void *)a1)) + (~a1->f0x78_32 & 1) * 48 + 128, 26, 0xe2623a6);
    if (*(uint8_t *)&local_50[33] == 0) {
        v1 = 0.0f;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140a9feb0_32 *)(*(ptr_u *)&local_50[8]));
            if (v3->f0xf_8 != 26) {
                v4 = 1.0f;
            } else {
                v4 = as_f32(v3->f0x20_32);
            }
            if (v4 > v1) {
                v1 = v4;
                v2 = v3->f0x28_64;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_50)));
            if (*(uint8_t *)&local_50[33] == 1) {
                return v2;
            }
        }
    }
    return 0;
}
