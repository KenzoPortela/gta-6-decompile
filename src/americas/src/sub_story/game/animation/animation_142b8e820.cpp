#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/animation/animation_1424b7470.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/animation/animation_1424c72b0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_14308c7b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6e30.h"
#include "americas/src/sub_story/game/animation/animation_1431a6e60.h"
#include "americas/src/sub_story/game/animation/animation_1431a6ea0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6ee0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6f60.h"
#include "americas/src/sub_story/game/animation/animation_1431a6fd0.h"
#include "americas/src/sub_story/game/animation/animation_1431a71a0.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/control/control_145717c10.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"

void class_146337d60::vf15()
{
    uint64_t v1;
    uint8_t v2;
    struct s_142b8e820_32 *v3;

    v1 = ((uint64_t)(sub_142b8f350(this)));
    if (v1 != 0) {
        sub_142b8f3d0(this, ((void *)(v1)));
    }
    v2 = this->f0x3e4_8;
    if ((v2 & 1) != 0) {
        v3 = (struct s_142b8e820_32 *)this->f0x10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                this->f0x3e4_8 = (v2 & 0xbf) | ((uint8_t)sub_14527f5c0(v3, 1, 0, 1) << 6);
            }
        }
    }
    return;
}

uint64_t sub_142b8e890(struct s_142b8e890_0 *a1)
{
    struct s_140fcd140_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140fcd140_0 *)sub_14549d080(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a1;
        v1 = (struct s_140fcd140_0 *)sub_140fcd140(v1, &local_18);
    }
    return (uint64_t)v1;
}

void sub_142b8e8d0(void *a1, struct s_142b8e8d0_1 *a2, struct s_142b8e8d0_2 *a3)
{
    uint16_t v1, v3, v4;
    uint64_t v2, v8, v9;
    void *v5, *v6;
    uint32_t v7;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a3->f0x8_16;
        v5 = (void *)((v2 << 8) + a2->f0x0_64);
        if (v4 == 0) {
            sub_1424c72b0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v5);
            v3 = a2->f0x8_16;
        } else {
            v6 = (void *)a3->f0x0_64;
            v7 = *(uint32_u *)v5;
            v8 = (uint32_t)v4 << 8;
            v9 = 0;
            while (*(uint32_u *)(((char *)(v6)) + v9) != v7) {
                v9 = v9 + 256;
                if (v8 == v9) {
                    sub_1424c72b0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v5);
                    v3 = a2->f0x8_16;
                    break;
                }
            }
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_142b8e940(struct s_142b8e940_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_32 == 0 || a1->f0x10_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_64 != 0;
    }
    return v1;
}

struct s_142b8e960_16 *sub_142b8e960(struct s_142b8e960_0 *a1, uint128_t a2)
{
    struct s_142b8e960_16 *v1;

    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x76a3e, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a2)), u128(0x3e8000003e800000, 0x3e8000003e800000), a2));
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x2ee60864);
    sub_140dce540(a1);
    a1->f0x2b8_16 = a1->f0x2b8_16 & 0xf7ef;
    v1 = (struct s_142b8e960_16 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 != NULL) {
        v1->f0x44_32 = 0xbf800000;
    }
    return v1;
}

uint64_t sub_142b8e9e0(struct s_142b8e9f0_0 *a1)
{
    return ((uint64_t)(sub_142b8e9f0(a1)));
}

struct s_142b8e960_16 *sub_142b8e9f0(struct s_142b8e9f0_0 *a1)
{
    struct s_142b8e960_16 *v1;

    sub_145717c10(a1);
    v1 = (struct s_142b8e960_16 *)sub_142b8e960(a1, -1.0f);
    a1->f0x2ba_8 = a1->f0x2ba_8 | 2;
    return v1;
}

void sub_142b8ea20(struct s_142b8ea20_0 *a1, struct s_142b8ea20_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    sub_142b8f330(v1, ((struct s_140073030_34 *)(a1->f0x250_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea40(struct s_142b8f2d0_0 *a1, struct s_142b8ea40_1 *a2)
{
    sub_142b8f2d0(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

int32_t sub_142b8ea50(struct s_142b8f2a0_0 *a1, struct s_142b8ea50_1 *a2)
{
    return sub_142b8f2a0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_142b8ea60(struct s_142b8f250_0 *a1, struct s_142b8ea60_1 *a2)
{
    return sub_142b8f250(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

void sub_142b8ea70(struct s_142b8ea70_0 *a1, struct s_142b8ea70_1 *a2)
{
    sub_142b8eac0(((struct s_140001440_32 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea90(struct s_142b8f0a0_0 *a1)
{
    sub_142b8f0a0(a1); return;
}

void sub_142b8eaa0(struct s_142b8eaa0_0 *a1, struct s_142b8eaa0_1 *a2)
{
    sub_142b8ee20(((struct s_140001440_32 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8eac0(struct s_142b8ead0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    sub_142b8ead0(a1, a2, a3); return;
}

void sub_142b8ead0(struct s_142b8ead0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    struct s_142b8ead0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142b8ead0_32 *)sub_140e29510(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14138dc70((uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25)) != 0) {
                sub_14308bea0(((struct s_14308bea0_0 *)(v1)), a2, a3); return;
            }
        }
    }
    return;
}

void sub_142b8eb30(struct s_1424b1650_0 *a1, struct s_142b8eb30_1 *a2, struct s_144d9e2f0_0 *a3)
{
    uint32_t v1, v3, v4, v9, v10, v12, v13;
    struct s_142b8eb30_32 *v2;
    void *v5, *v6;
    struct s_14006e9f0_0 *v7;
    uint64_t v8, v11;
    int32_t v14, v15;
    struct s_142b8eb30_33 *v16;
    struct s_144ec8fa0_0 *v17;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a2->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_14006e9f0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf20();
    if (v7 == NULL) {
        return;
    }
    local_48 = 0xffffffff;
    sub_140092750(&local_40, sub_144d9e2f0(a3, 0x7ed018a7));
    v8 = ((uint64_t)(sub_1403b78b0(((struct s_140088f00_0 *)(local_40)))));
    if (v8 != 0) {
        v9 = *(uint32_u *)v8;
        if (v9 != 0x2cbca648) {
            sub_1400746e0(((struct class_146699e40 *)(v7)), v9, &local_48);
            goto L_b14;
        }
    }
    v10 = a2->f0x114_32;
    if (v10 != 0) {
        v11 = sub_1413dadd0(a2);
        v12 = f32_to_i32_trunc((float)(int64_t)(uint64_t)((v10 - 1) * (uint32_t)v11) / (float)(int64_t)(uint64_t)(uint32_t)sub_1424b1650(a1) + 1.5f);
        v13 = v12 - 1;
        if (__builtin_expect(!!(((v13 < v10) & ((int32_t)v12 > 0)) == 1), 1)) {
            sub_1400746e0(((struct class_146699e40 *)(v7)), *(uint32_u *)(a2->f0x118_64 + ((uint64_t)v13 << 2)), &local_48);
            if (a2->f0x114_32 > v12) {
                local_44 = 0xffffffff;
                sub_1400746e0(((struct class_146699e40 *)(v7)), *(uint32_u *)(a2->f0x118_64 + ((uint64_t)v12 << 2)), &local_44);
                v14 = local_44;
                if (v14 >= 0) {
                    a2->f0x180_32 = v14;
                }
            }
        }
    }
L_b14:
    v15 = local_48;
    if (v15 < 0) {
        return;
    }
    v16 = (struct s_142b8eb30_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
    if (v16 != NULL) {
        v17 = (struct s_144ec8fa0_0 *)v16->f0x170_64;
        if (v17 != NULL) {
            sub_144ec8f40(v17, (uint32_t)v15, 8);
            return;
        }
    }
    sub_14006e9f0(v7, (uint32_t)v15);
    return;
}

void *sub_142b8ed20(struct s_142b8ed20_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_142b8ed20_32 *v3;
    struct s_142b8ed20_33 *v4;
    uint64_t local_18;

    v1 = a1->f0x258_32;
    if (v1 != 0) {
        v2 = (void *)sub_1424b74d0(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_142b8ed20_32 *)sub_140dcedf0(a1);
    if (v3 != NULL) {
        v4 = (struct s_142b8ed20_33 *)sub_140a09d30(((void *)(v3->f0x10_64)), v3->f0x18_16, 0);
        if (v4 != NULL) {
            sub_140a09d40(((struct s_140551590_0 *)(v4)), &local_18);
            v2 = (void *)sub_1424b7470(local_18);
            if (v2 != NULL) {
                return v2;
            }
            v2 = (void *)sub_1424b74d0(v4->f0xc8_32);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void *sub_142b8eda0(struct s_142b8eda0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_142b8eda0_32 *v3;
    struct s_142b8eda0_33 *v4;
    uint64_t local_18;

    v1 = a1->f0x258_32;
    if (v1 != 0) {
        v2 = (void *)sub_1424b75a0(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_142b8eda0_32 *)sub_140dcedf0(a1);
    if (v3 != NULL) {
        v4 = (struct s_142b8eda0_33 *)sub_140a09d30(((void *)(v3->f0x10_64)), v3->f0x18_16, 0);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_140a09d40(((struct s_140551590_0 *)(v4)), &local_18);
            v2 = (void *)sub_1424b7530(local_18);
            if (v2 != NULL) {
                return v2;
            }
            v2 = (void *)sub_1424b75a0(v4->f0xc8_32);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_142b8ee20(struct s_142b8ee20_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142b8ee20_32 *v1;
    uint64_t v2, v7, v10, v19, v20, v28, v29, v32;
    uint32_t v3, v5, v6, v8, v9, v14, v16, v18, v21, v22, v23, v25, v27, v30, v31;
    void *v4, *v12, *v17, *v26;
    struct s_142b8ee20_33 *v11;
    struct s_142b8ee20_34 *v13;
    struct s_142b8ee20_35 *v15;
    struct s_142b8ee20_36 *v24;
    uint8_t local_89;
    uint32_t local_88;
    uint8_t local_84[8];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint128_t local_58;

    if (a2 != 0xcd0331a1) {
        return;
    }
    v1 = (struct s_142b8ee20_32 *)sub_140fe83b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1431a6e30(a3);
    sub_1431a6e60(a3, local_84);
    sub_1431a6ea0(a3, &local_88);
    sub_1431a6ee0(a3, local_7c);
    v3 = v1->f0x154_32;
    v4 = (void *)v1->f0x158_64;
    *(uint32_u *)&local_84[4] = v3;
    local_89 = (uint8_t)sub_14537e320(v3, v4);
    *(ptr_u *)&local_7c[4] = a1;
    if ((uint8_t)v2 == 0) {
        v5 = local_88;
    } else {
        v6 = v1->f0x160_32;
        v5 = local_88;
        if (v6 != 0) {
            v7 = 0;
            v8 = *(uint32_u *)local_7c;
            for (;;) {
                v9 = (uint32_t)sub_144da2350(((void *)(v7)));
                v10 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(v9 / 3) << 3) + 360) + (uint64_t)(v9 % 3) * 40;
                v11 = ((struct s_140036d30_32 *)(*(ptr_u *)v10));
                if (v11 == NULL) goto continue_b30;
                v12 = *(ptr_u *)(v10 + 8);
                if (v12 == NULL) goto continue_b30;
                if (*(uint64_u *)(v10 + 24) == 0) goto continue_b30;
                v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(v10 + 32)));
                if (v13 == NULL || v13->f0x8_32 == 0) goto continue_b30;
                v14 = *(uint32_u *)v12;
                if (((v5 != 0) & (v5 != v14)) != 0) goto continue_b30;
                v15 = (struct s_142b8ee20_35 *)sub_140065fb0(local_89, v14);
                if (v15 == NULL) goto continue_b30;
                if (v8 == 0 || v15->f0x18_32 == v8) {
                    v16 = v15->f0xc_32;
                    if (v16 != 0) {
                        v17 = (void *)v15->f0x10_64;
                        v18 = v11->f0x3c_32;
                        v19 = (uint64_t)v16 * 184;
                        v20 = 0;
                        for (;;) {
                            v21 = *(uint32_u *)(((char *)(v17)) + v20);
                            if (v18 != v21) break;
                            v20 = v20 + 184;
                            if (v19 == v20) goto L_b21;
                        }
                        if (v21 != 0) {
                            v22 = v21;
                            break;
                        }
                        v5 = v14;
                    }
                L_b21:
                    v23 = v15->f0x4_32;
                    if (v23 == 0) goto continue_b30;
                    v24 = (struct s_142b8ee20_36 *)sub_140065fb0(local_89, v23);
                    if (v24 == NULL) goto continue_b30;
                    v25 = v24->f0xc_32;
                    if (v25 == 0) goto continue_b30;
                    v26 = (void *)v24->f0x10_64;
                    v27 = v11->f0x3c_32;
                    v28 = (uint64_t)v25 * 184;
                    v29 = 0;
                    for (;;) {
                        v30 = *(uint32_u *)(((char *)(v26)) + v29);
                        if (v27 != v30) break;
                        v29 = v29 + 184;
                        if (v28 == v29) goto continue_b30;
                    }
                    if (v30 != 0) {
                        v22 = v30;
                        break;
                    }
                    v5 = v14;
                } else {
                    v8 = v8;
                }
            continue_b30:
                v7 = v7 + 1;
                if (v7 == v6) goto L_b33;
            }
            *(uint32_u *)local_84 = v22;
            v5 = v14;
        }
    }
L_b33:
    v31 = *(uint32_u *)local_84;
    if (v31 != 0) {
        if (v5 != 0) {
            sub_141a67930(((struct s_141a678a0_0 *)(local_64)), v5, local_89, v31);
            sub_143997e50(*(uint32_u *)&local_84[4], ((void *)(v1->f0x300_64)), ((struct s_1400715f0_33 *)(local_64)));
            v32 = *(uint64_u *)&local_7c[4];
            local_58 = 0;
            sub_142797ae0(((struct s_14001b020_1 *)(local_70)), ((void *)(v32)), 1, ((struct s_1401807d0_0 *)(local_64)), 2, ((uint64_t)(&local_58)));
        }
    }
    return;
}

void sub_142b8f0a0(struct s_142b8f0a0_0 *a1)
{
    struct s_142b8f0a0_32 *v1;
    int16_t v2;
    uint64_t v3, v7;
    struct s_142b8f0a0_33 *v4;
    uint8_t v5;
    uint32_t v6, v8, v10, v11;
    struct s_142b8f0a0_34 *v9;
    void *v12;
    uint8_t local_48[44];

    v1 = (struct s_142b8f0a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x234_16;
    if (!((uint8_t)((int8_t)v2 < 0) == (uint8_t)(((uint32_t)v2 >> 8) & 1))) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 7);
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(sub_140a88ac0(v1->f0x9c_32, 1) == 0);
    }
    v4 = (struct s_142b8f0a0_33 *)a1->f0x250_64;
    v5 = (uint8_t)v3 ^ 1;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    if (v4 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_140e14650(((void *)(v4->f0x10_64)), v4->f0x18_16);
    }
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[32] = 0xffffffff00000000;
    *(uint32_u *)&local_48[40] = 0;
    *(uint32_u *)&local_48[16] = a1->f0x258_32;
    *(uint64_u *)&local_48[8] = a1->f0x240_64;
    *(uint64_u *)local_48 = v7;
    sub_1424ba400(v1, ((struct s_1416b7410_2 *)(local_48)), v5);
    v8 = a1->f0x290_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            sub_142b8f1c0(v1, ((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), v6);
        }
    }
    return;
}

void sub_142b8f1c0(struct s_142b8f1c0_0 *a1, struct s_142b8f1c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_140fc5030_0 *v2;

    sub_1424baa60(a1, a2, (a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), 0);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0), 0)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140fc5030_0 *)sub_1400f7490(v1);
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_140fc5030(v2, 1, 0, 0);
            v3 = a2->f0x9c_32;
        }
        sub_1457f6890(v3); return;
    }
    if (v2 != NULL) {
        sub_140fc5030(v2, 7, 0, 0); return;
    }
    return;
}

uint64_t sub_142b8f250(struct s_142b8f250_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_142b8f250_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142b8f250_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 != NULL) {
        v2 = sub_1431a6fd0(a2);
        v3 = sub_1431a6f60(a2);
        v1->f0x48_32 = v3;
        v1->f0x4c_8 = v2;
        a1->f0x2bb_8 = a1->f0x2bb_8 | 4;
        v1 = (struct s_142b8f250_32 *)v3;
    }
    return (uint64_t)v1;
}

int32_t sub_142b8f2a0(struct s_142b8f2a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;

    a1->f0x2ba_8 = a1->f0x2ba_8 | 0x10;
    v1 = sub_1431a71a0(a2);
    if ((uint8_t)v1 != 0) {
        a1->f0x2ba_8 = a1->f0x2ba_8 | 0x20;
    }
    return v1;
}

void sub_142b8f2d0(struct s_142b8f2d0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142b8f2d0_32 *v1;
    uint128_t v2;

    if (a2 != 0xe218498a) {
        return;
    }
    if ((a1->f0x2b9_8 & 8) == 0) {
        v1 = (struct s_142b8f2d0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1403bdf80)(a3,   &v2);
            v1->f0x44_32 = v2;
        }
        a1->f0x2bb_8 = a1->f0x2bb_8 | 8;
    }
    return;
}

void sub_142b8f330(uint64_t a1, struct s_14308c7b0_0 *a2, uint32_t a3, struct s_144d9e2f0_0 *a4)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 0)) == 0), 0)) {
        sub_14308c7b0(a2, a3, a4); return;
    }
    return;
}

void *sub_142b8f350(struct class_146337d60 *a1)
{
    void *v1;
    struct s_142b8f350_32 *v2;

    v1 = (void *)a1->f0x320_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x320_64 = (uint64_t)v1;
        v2 = (struct s_142b8f350_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            return v1;
        }
    } else {
        v2 = (struct s_142b8f350_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL || v2->f0x88_64 != 0) {
            return v1;
        }
    }
    v2->f0x88_64 = (uint64_t)v1;
    return v1;
}

void sub_142b8f3d0(struct s_142b8f3d0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1, v2;
    uint64_t v3, v5, v6, v9, v10, v11, v13, v14, v15, v17, v20, v22, v27, v28, v29, v36, v38, v43, v45,
        v46, v48, v49;
    void *v4, *v12, *v23, *v26, *v30, *v32, *v39, *v42, *v52;
    struct s_142b8f3d0_32 *v7;
    int16_t v8, v16, v25, v34, v41;
    struct s_142b8f3d0_33 *v18, *v21;
    uint32_t v19, v24, v31, v33, v40, v44, v47, v50, v51;
    struct s_142b8f3d0_34 *v35, *v37;
    uint128_t local_b8;
    uint8_t local_a8[104];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = ((char *)((void *)a1)) + 816;
    *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    v5 = a1->f0x10_64;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x240_64;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_142b8f3d0_32 *)a1->f0x570_64;
    if (v7 == NULL) {
        return;
    }
    *(uint64_u *)local_a8 = v5;
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[8] = v6;
    *(ptr_u *)&local_a8[40] = a2;
    *(ptr_u *)&local_a8[16] = v7;
    v8 = v7->f0x8_16;
    v9 = (uint32_t)(((uint64_t)v8 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v10 = (uint64_t)&local_b8 - v9;
    if (v8 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v7->f0x0_64;
        v13 = (uint32_t)v8 << 8;
        v14 = 0;
        v11 = 0;
        do {
            v15 = v14 + 256;
            *(uint32_u *)(v10 + (v11 << 2)) = *(uint32_u *)(((char *)(v12)) + v14);
            v11 = v11 + 1;
            v14 = v15;
        } while (v13 != v14);
    }
    v16 = *(uint16_u *)&g_147bdd3f8;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147bdd3f0));
        v19 = *(uint32_u *)(__clobbered_r10 + 432);
        v20 = v16;
        v21 = v18;
        do {
            v22 = v20 >> 1;
            v23 = ((char *)((void *)v21)) + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
            v24 = *(uint32_u *)v23;
            v20 = v24 >= v19 ? v22 : ~v22 + v20;
            v21 = (struct s_142b8f3d0_33 *)(v24 < v19 ? (uint64_t)v23 + 24 : (uint64_t)v21);
        } while ((int64_t)v20 > 0);
        if ((uint64_t)v21 == (uint64_t)v18 + (uint64_t)v16 * 24) {
            v17 = 0;
        } else if (v21->f0x0_32 != v19) {
            v17 = 0;
        } else {
            v25 = v21->f0x10_16;
            if (v25 == 0) {
                v17 = 0;
            } else {
                v26 = (void *)v21->f0x8_64;
                *(ptr_u *)&local_a8[64] = v4;
                *(ptr_u *)&local_a8[56] = a1;
                v27 = (uint64_t)(uint32_t)v11 << 2;
                v28 = ((uint32_t)v25 << 4) + (uint64_t)v26;
                *(uint64_u *)&local_a8[88] = v28;
                v29 = 0;
                v30 = NULL;
                v31 = 0;
                v32 = NULL;
                do {
                    v33 = *(uint32_u *)v26;
                    if (v33 == 0) goto continue_b42;
                    v34 = *(uint16_u *)&g_147bdd410;
                    if (v34 == 0) goto continue_b42;
                    v35 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147bdd408));
                    *(ptr_u *)&local_a8[80] = v26;
                    *(uint32_u *)&local_a8[100] = v29;
                    v36 = v34;
                    v37 = v35;
                    do {
                        v38 = v36 >> 1;
                        v39 = ((char *)((void *)v37)) + ((v38 + (v36 & 0xfffffffffffffffe)) << 3);
                        v40 = *(uint32_u *)v39;
                        v36 = v40 >= v33 ? v38 : ~v38 + v36;
                        v37 = (struct s_142b8f3d0_34 *)(v40 < v33 ? (uint64_t)v39 + 24 : (uint64_t)v37);
                    } while ((int64_t)v36 > 0);
                    if ((uint64_t)v37 == (uint64_t)v35 + (uint64_t)v34 * 24) {
                        v26 = *(ptr_u *)&local_a8[80];
                        v28 = *(uint64_u *)&local_a8[88];
                        v29 = *(uint32_u *)&local_a8[100];
                    } else {
                        v28 = *(uint64_u *)&local_a8[88];
                        v26 = *(ptr_u *)&local_a8[80];
                        v29 = *(uint32_u *)&local_a8[100];
                        if (v37->f0x0_32 != v33) goto continue_b42;
                        v41 = v37->f0x10_16;
                        if (v41 == 0) goto continue_b42;
                        v42 = (void *)v37->f0x8_64;
                        v43 = ((uint32_t)v41 << 8) + (uint64_t)v42;
                        *(uint64_u *)&local_a8[72] = v43;
                        do {
                            if ((uint32_t)v11 != 0) {
                                v44 = *(uint32_u *)v42;
                                v45 = 0;
                                do {
                                    if (*(uint32_u *)(v10 + v45) == v44) goto continue_b39;
                                    v45 = v45 + 4;
                                } while (v27 != v45);
                            }
                            v46 = (uint32_t)v29;
                            if ((uint32_t)v29 != 0) {
                                v47 = *(uint32_u *)v42;
                                v48 = v46 << 2;
                                v49 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v30)) + v49) == v47) {
                                        v43 = *(uint64_u *)&local_a8[72];
                                        goto continue_b39;
                                    }
                                    v49 = v49 + 4;
                                } while (v48 != v49);
                            }
                            if ((uint32_t)v29 == v31) {
                                v50 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                *(uint32_u *)&local_a8[100] = v29;
                                v32 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                                if (*(uint32_u *)&local_a8[100] != 0) {
                                    memcpy(v32, v30, v46 << 2);
                                }
                                if (v30 != NULL) {
                                    sub_144d9c130(((uint64_t)(v30)));
                                }
                                *(ptr_u *)&local_a8[32] = v32;
                                *(uint32_u *)&local_a8[24] = v50;
                                v29 = *(uint32_u *)&local_a8[28];
                                v46 = v29;
                                v31 = v50;
                                v28 = *(uint64_u *)&local_a8[88];
                                v26 = *(ptr_u *)&local_a8[80];
                            }
                            v51 = (uint32_t)v29 + 1;
                            *(uint32_u *)&local_a8[28] = v51;
                            *(uint32_u *)(((char *)(v32)) + (v46 << 2)) = *(uint32_u *)v42;
                            v29 = v51;
                            v52 = v32;
                            v43 = *(uint64_u *)&local_a8[72];
                            v30 = v32;
                            v32 = v52;
                        continue_b39:
                            v42 = ((char *)(v42)) + 256;
                        } while ((uint64_t)v42 != v43);
                    }
                continue_b42:
                    v26 = ((char *)(v26)) + 16;
                } while ((uint64_t)v26 != v28);
                a1 = ((struct class_146337d60 *)(*(ptr_u *)&local_a8[56]));
                v4 = *(ptr_u *)&local_a8[64];
                v17 = *(uint64_u *)&local_a8[32];
            }
        }
    }
    *(ptr_u *)&local_a8[48] = ((char *)((void *)a1)) + 1400;
    sub_1424c7420(&local_b8, ((struct s_141658450_0 *)(local_a8)));
    *(uint128_t *)v4 = local_b8;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    return;
}
