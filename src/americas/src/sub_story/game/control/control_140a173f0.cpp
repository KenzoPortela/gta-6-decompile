#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/control/control_14544d2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1456e60f0.h"

void class_14633c020::vf4(struct s_1406947a0_33 *a2)
{
    if (*(uint64_u *)&g_14875f090 == 0) {
        return;
    }
    sub_140a17410(a2, this); return;
}

uint64_t sub_140a17410(struct s_144ffe2e0_0 *a1, struct s_140a178d0_2 *a2)
{
    return sub_140a17420(a1, a2);
}

uint64_t sub_140a17420(struct s_144ffe2e0_0 *a1, struct s_140a178d0_2 *a2)
{
    struct class_146401200 *v1;

    v1 = (struct class_146401200 *)sub_144e96700(((struct s_141035750_0 *)(&g_14875f078)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_146401200 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 1616, 16);
    }
    ((struct class_146401200 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_146401200 *class_146401200::ctor(void *a2, struct class_14633c020 *a3)
{
    uint64_t v1, v2;

    ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146401200_vtbl *)((void *)&g_146401200));
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    this->f0xa0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1e0_32 = 0;
    this->f0x208_32 = 0;
    this->f0x230_32 = 0;
    this->f0x258_32 = 0;
    this->f0x280_32 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2d0_32 = 0;
    this->f0x2f8_32 = 0;
    this->f0x320_32 = 0;
    this->f0x348_32 = 0;
    this->f0x370_32 = 0;
    this->f0x398_32 = 0;
    this->f0x3c0_32 = 0;
    this->f0x3e8_32 = 0;
    this->f0x410_32 = 0;
    this->f0x438_32 = 0;
    this->f0x460_32 = 0;
    this->f0x488_32 = 0;
    this->f0x4b0_32 = 0;
    this->f0x4d8_32 = 0;
    this->f0x500_32 = 0;
    this->f0x528_32 = 0;
    this->f0x550_32 = 0;
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0;
    this->f0x598_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1368) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x5ac_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5b4_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5bc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x5c0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5c4_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 1508) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1516) = 0;
    this->f0x5f4_32 = 0;
    this->f0x600_64 = 127;
    this->f0x5f8_64 = 0xffffffff00000000;
    this->f0x608_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1556) = 0x1ffff000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 1564) = 0x1ffff;
    this->f0x624_64 = 0;
    this->f0x62c_64 = 0xbf800000bf800000;
    this->f0x634_8 = this->f0x634_8 & 0xfc;
    this->f0x638_64 = 0x1ffff0001ffff;
    this->f0x640_8 = 0;
    this->f0x641_8 = this->f0x641_8 & 8;
    this->f0x642_8 = this->f0x642_8 & 0xc0;
    this->f0x644_8 = this->f0x644_8 & 0xf8;
    this->f0x648_8 = this->f0x648_8 & 0xfc;
    this->f0x64c_8 = 0;
    this->f0x128_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    sub_140a177c0(this, *(uint64_u *)a2);
    return this;
}

void sub_140a177c0(struct class_146401200 *a1, uint64_t a2)
{
    a1->f0xa0_64 = a2;
    a1->f0x5a8_32 = a1->f0x5a8_32 & 0xffff907c;
    a1->f0x5dc_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1468) = v256(0, 0, 0, 0);
    sub_140a17830(((struct s_140a17830_0 *)(a1)), 0.0f);
    sub_140a17840(((struct s_1404a7dc0_0 *)(a1)), 1.0f);
    sub_140a17a30(a1);
    sub_140a17850(a1); return;
}

void sub_140a17830(struct s_140a17830_0 *a1, float a2)
{
    a1->f0x5e4_32 = as_u32(a2);
    return;
}

void sub_140a17840(struct s_140a17840_0 *a1, float a2)
{
    a1->f0x5e8_32 = as_u32(a2);
    return;
}

void sub_140a17850(struct s_140a17850_0 *a1)
{
    struct s_140a17850_32 *v1;
    uint64_t v2;

    v1 = (struct s_140a17850_32 *)a1->f0xa0_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_140a178a0(v1->f0x9c_32);
        a1->f0x648_32 = (a1->f0x648_32 & 0xfffffffc) | (uint32_t)v2;
        a1->f0x7c_16 = 2;
    }
    return;
}

int32_t sub_140a178a0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144e59150(a1) + 43);
    return 2 - ((uint32_t)(((v1 & 2) == 0) | v1) & 1);
}

struct class_14633bb60 *class_14633bb60::ctor(void *a2, struct class_14633c020 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bb60_vtbl *)((void *)&g_14633bb60));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_32 = 0;
    this->f0x6c_64 = a3->f0x10_64;
    this->f0x74_16 = 0;
    this->f0x8a_8 = 0;
    sub_140a17940(this);
    return this;
}

void sub_140a17940(struct class_14633bb60 *a1)
{
    uint32_t v1, v5;
    uint16_t v2, v6;
    void *v3, *v4, *v7, *v8;

    a1->f0x86_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 118) = 0;
    v1 = a1->f0x6c_32;
    if (v1 > a1->f0x22_16) {
        v2 = a1->f0x20_16;
        v3 = (void *)a1->f0x18_64;
        v4 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v1 << 3);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v4, v3, (uint32_t)v2 << 3);
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x22_16 = v1;
        a1->f0x18_64 = (uint64_t)v4;
    }
    v5 = a1->f0x70_32;
    if (v5 <= a1->f0x52_16) {
        return;
    }
    v6 = a1->f0x50_16;
    v7 = (void *)a1->f0x48_64;
    v8 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v5 << 3);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        memcpy(v8, v7, (uint32_t)v6 << 3);
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x52_16 = v5;
    a1->f0x48_64 = (uint64_t)v8;
    return;
}

void sub_140a17a30(struct class_146401200 *a1)
{
    struct s_140a17a30_32 *v1;
    uint32_t v2;
    struct s_145247300_0 *v3;
    struct s_140a17a30_33 *v4;
    struct s_140a17a30_34 *v5;
    struct s_140a17a30_35 *v6, *v14, *v20;
    uint8_t v7, v8, v16;
    struct s_140a17a30_36 *v9;
    bool v10;
    void *v11, *v15;
    uint32_t v12, v13, v18, v19;
    uint64_t v17;

    v1 = (struct s_140a17a30_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145247300_0 *)sub_144f12500(v2);
    v4 = (struct s_140a17a30_33 *)sub_144e63d10(v2);
    if (v4 != NULL) {
        v5 = (struct s_140a17a30_34 *)v4->f0x928_64;
    } else {
        v5 = NULL;
    }
    v6 = (struct s_140a17a30_35 *)sub_145247300(v3);
    v7 = a1->f0x64c_8 & 0x87;
    v8 = v7;
    a1->f0x64c_8 = v7;
    v9 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    v10 = (void *)v9 != v6;
    if (v10) {
        v11 = (void *)v6->f0x18_64;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v12 = v6->f0x88_32;
            v13 = 0;
            v14 = v6;
            for (;;) {
                if (v13 < v12) {
                    v14 = (struct s_140a17a30_35 *)v14->f0x80_64;
                    if (v14 != NULL) {
                        v15 = (void *)v14->f0x18_64;
                        v13 = v13 + 1;
                        if (v15 != NULL) break;
                        continue;
                    }
                }
                v15 = (void *)v9->f0x18_64;
                if (v15 != NULL) break;
                v11 = NULL;
                goto L_b6;
            }
        } else {
            v15 = v11;
        }
    } else {
        v15 = (void *)v6->f0x18_64;
        if (v15 == NULL) {
            v11 = NULL;
            goto L_b6;
        }
        v11 = v15;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v15)) + 2) & 4) == 0), 1)) {
        v8 = v7 | 0x40;
        a1->f0x64c_8 = v8;
        goto L_b12;
    }
L_b6:
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v16 = v5->f0xc_8;
        if (__builtin_expect(!!((uint8_t)((((uint64_t)v9 & 0xffffffffffffff00) | v16) - 1) < 2), 1)) {
            v8 = v7 | 8;
            a1->f0x64c_8 = v8;
        } else if (v16 == 4) {
            v17 = ((uint64_t)(sub_144f03110(v1->f0x9c_32)));
            v8 = ((v17 != 0) << 4) + v7 + 16;
            a1->f0x64c_8 = v8;
        }
    } else {
        if (__builtin_expect(!!(v10), 0)) {
            if (v11 != NULL) goto L_b9;
            v18 = v6->f0x88_32;
            v19 = 0;
            v20 = v6;
            for (;;) {
                if (v19 < v18) {
                    v20 = (struct s_140a17a30_35 *)v20->f0x80_64;
                    if (v20 != NULL) {
                        v11 = (void *)v20->f0x18_64;
                        v19 = v19 + 1;
                        if (v11 != NULL) goto L_b9;
                        continue;
                    }
                }
                v11 = (void *)v9->f0x18_64;
                break;
            }
        }
        if (v11 == NULL) {
            v8 = v7 | 8;
            a1->f0x64c_8 = v8;
            goto L_b12;
        }
    L_b9:
        if (*(int8_t *)v11 > -1) {
            v8 = v7 | 0x10;
            a1->f0x64c_8 = v8;
        } else {
            v8 = v7 | 8;
            a1->f0x64c_8 = v8;
        }
    }
L_b12:
    if (__builtin_expect(!!((v8 & 0x30) != 0), 0)) {
        sub_140a19840(a1, v6);
    } else if ((v8 & 0x40) == 0) {
        sub_140a17d30(a1, v6);
    }
    sub_140a17c30(a1, 0);
    sub_140a17c30(a1, 3); return;
}

void sub_140a17c30(struct class_146401200 *a1, uint8_t a2)
{
    void *v1, *v5;
    uint8_t v2;
    struct s_140a17c30_32 *v3;
    struct s_140a17c30_33 *v4;

    if (a2 != 3 && a2 != 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + (a2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
    if (v2 != 30) {
        v3 = ((struct s_140a17c30_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL) {
            v4 = (struct s_140a17c30_33 *)v3->f0x18_64;
            if (v4 != NULL) {
                v5 = ((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24;
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v5)), 0x60d7a738, (a1->f0x64c_8 & 0x78) != 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v5)), 0xb07c768d, (a1->f0x64c_8 & 8) >> 3);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v5)), 0x107b4d98, (a1->f0x64c_8 & 0x10) >> 4);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v5)), 0x9af37655, (a1->f0x64c_8 & 0x20) >> 5);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v5)), 0x57553493, (a1->f0x64c_8 & 0x40) >> 6); return;
            }
        }
    }
    return;
}

void sub_140a17d30(struct class_146401200 *a1, struct s_140a17d30_1 *a2)
{
    struct s_140a17d30_32 *v1;
    struct s_140a17d30_33 *v2, *v6, *v8, *v12, *v15, *v19, *v21, *v25, *v27, *v31, *v34, *v38, *v40, *v44,
        *v46, *v50, *v52, *v58, *v62, *v64, *v68, *v70, *v74, *v76, *v79;
    int32_t v3, v4, v9, v10, v16, v17, v22, v23, v28, v29, v35, v36, v41, v42, v47, v48, v53, v54, v59,
        v60, v65, v66, v71, v72, v77, v78;
    struct s_140a17d30_1 *v5, *v11, *v18, *v24, *v30, *v37, *v43, *v49, *v55, *v61, *v67, *v73;
    struct class_1464019a0 *v7;
    struct class_146401850 *v13;
    bool v14, v33, v57;
    struct class_146401af0 *v20;
    struct class_146401770 *v26;
    struct class_1464015b0 *v32;
    struct class_146401a10 *v39;
    struct class_146401a80 *v45;
    struct class_146401c40 *v51;
    struct class_146401cd0 *v56;
    struct class_146401930 *v63;
    struct class_1464017e0 *v69;
    struct class_146401690 *v75;
    struct class_146401700 *v80;

    v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = a2->f0x88_32;
            v4 = 0;
            v5 = a2;
            for (;;) {
                if (v4 < v3) {
                    v5 = (struct s_140a17d30_1 *)v5->f0x80_64;
                    if (v5 != NULL) {
                        v2 = (struct s_140a17d30_33 *)v5->f0x18_64;
                        v4 = v4 + 1;
                        if (v2 != NULL) break;
                        continue;
                    }
                }
                v2 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v2 != NULL) break;
                goto L_b6;
            }
        }
        if ((v2->f0x0_8 & 0x40) != 0) goto L_b6;
    } else {
        v6 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v6 == NULL || (v6->f0x0_8 & 0x40) != 0) goto L_b6;
    }
    v7 = (struct class_1464019a0 *)sub_144f97130(104);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        a1->f0xd0_64 = 0;
        v7 = NULL;
    } else {
        ((struct class_1464019a0 *)(v7))->ctor(a1);
        a1->f0xd0_64 = (uint64_t)v7;
    }
    sub_14544d2f0(a1, v7, 8);
    sub_14544d2f0(a1, ((void *)(a1->f0xd0_64)), 17);
    v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
L_b6:
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v8 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v8 == NULL) {
            v9 = a2->f0x88_32;
            v10 = 0;
            v11 = a2;
            for (;;) {
                if (v10 < v9) {
                    v11 = (struct s_140a17d30_1 *)v11->f0x80_64;
                    if (v11 != NULL) {
                        v8 = (struct s_140a17d30_33 *)v11->f0x18_64;
                        v10 = v10 + 1;
                        if (v8 != NULL) break;
                        continue;
                    }
                }
                v8 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v8 != NULL) break;
                goto L_b12;
            }
        }
        if ((v8->f0x0_8 & 8) != 0) goto L_b12;
    } else {
        v12 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v12 == NULL || (v12->f0x0_8 & 8) != 0) goto L_b12;
    }
    v13 = (struct class_146401850 *)sub_144f97130(400);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        a1->f0xb8_64 = 0;
        v13 = NULL;
    } else {
        ((struct class_146401850 *)(v13))->ctor(a1);
        a1->f0xb8_64 = (uint64_t)v13;
    }
    sub_14544d2f0(a1, v13, 5);
    sub_14544d2f0(a1, ((void *)(a1->f0xb8_64)), 19);
    sub_14544d2f0(a1, ((void *)(a1->f0xb8_64)), 20);
    v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
L_b12:
    v14 = (void *)v1 != a2;
    if (__builtin_expect(!!(v14), 0)) {
        v15 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            v16 = a2->f0x88_32;
            v17 = 0;
            v18 = a2;
            for (;;) {
                if (v17 < v16) {
                    v18 = (struct s_140a17d30_1 *)v18->f0x80_64;
                    if (v18 != NULL) {
                        v15 = (struct s_140a17d30_33 *)v18->f0x18_64;
                        v17 = v17 + 1;
                        if (v15 != NULL) break;
                        continue;
                    }
                }
                v15 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v15 != NULL) break;
                goto L_b18;
            }
        }
        if ((v15->f0x1_8 & 8) != 0) goto L_b18;
    } else {
        v19 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v19 == NULL || (v19->f0x1_8 & 8) != 0) goto L_b19;
    }
    v20 = (struct class_146401af0 *)sub_144f97130(672);
    if (v20 == NULL) {
        a1->f0xe8_64 = 0;
        v20 = NULL;
    } else {
        ((struct class_146401af0 *)(v20))->ctor(a1);
        a1->f0xe8_64 = (uint64_t)v20;
    }
    sub_14544d2f0(a1, v20, 10);
L_b18:
    if (__builtin_expect(!!(v14), 0)) {
        v21 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v21 == NULL) {
            v22 = a2->f0x88_32;
            v23 = 0;
            v24 = a2;
            for (;;) {
                if (v23 < v22) {
                    v24 = (struct s_140a17d30_1 *)v24->f0x80_64;
                    if (v24 != NULL) {
                        v21 = (struct s_140a17d30_33 *)v24->f0x18_64;
                        v23 = v23 + 1;
                        if (v21 != NULL) break;
                        continue;
                    }
                }
                v21 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v21 != NULL) break;
                goto L_b24;
            }
        }
        if ((v21->f0x0_8 & 4) == 0) goto L_b21;
        goto L_b24;
    }
L_b19:
    v25 = (struct s_140a17d30_33 *)a2->f0x18_64;
    if (v25 != NULL && (v25->f0x0_8 & 4) == 0) {
    L_b21:
        v26 = (struct class_146401770 *)sub_144f97130(352);
        if (__builtin_expect(!!(v26 == NULL), 0)) {
            a1->f0xb0_64 = 0;
            v26 = NULL;
        } else {
            ((struct class_146401770 *)(v26))->ctor(a1);
            a1->f0xb0_64 = (uint64_t)v26;
        }
        sub_14544d2f0(a1, v26, 11);
        sub_14544d2f0(a1, ((void *)(a1->f0xb0_64)), 16);
        sub_14544d2f0(a1, ((void *)(a1->f0xb0_64)), 0);
        v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
    }
L_b24:
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v27 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            v28 = a2->f0x88_32;
            v29 = 0;
            v30 = a2;
            for (;;) {
                if (v29 < v28) {
                    v30 = (struct s_140a17d30_1 *)v30->f0x80_64;
                    if (v30 != NULL) {
                        v27 = (struct s_140a17d30_33 *)v30->f0x18_64;
                        v29 = v29 + 1;
                        if (v27 != NULL) break;
                        continue;
                    }
                }
                v27 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v27 != NULL) break;
                goto L_b30;
            }
        }
        if ((v27->f0x0_8 & 1) != 0) goto L_b30;
    } else {
        v31 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v31 == NULL || (v31->f0x0_8 & 1) != 0) goto L_b30;
    }
    v32 = (struct class_1464015b0 *)sub_144f97130(576);
    if (__builtin_expect(!!(v32 == NULL), 0)) {
        a1->f0xa8_64 = 0;
        v32 = NULL;
    } else {
        ((struct class_1464015b0 *)(v32))->ctor(a1);
        a1->f0xa8_64 = (uint64_t)v32;
    }
    sub_14544d2f0(a1, v32, 1);
    sub_14544d2f0(a1, ((void *)(a1->f0xa8_64)), 0);
    v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
L_b30:
    v33 = (void *)v1 != a2;
    if (__builtin_expect(!!(v33), 0)) {
        v34 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v34 == NULL) {
            v35 = a2->f0x88_32;
            v36 = 0;
            v37 = a2;
            for (;;) {
                if (v36 < v35) {
                    v37 = (struct s_140a17d30_1 *)v37->f0x80_64;
                    if (v37 != NULL) {
                        v34 = (struct s_140a17d30_33 *)v37->f0x18_64;
                        v36 = v36 + 1;
                        if (v34 != NULL) break;
                        continue;
                    }
                }
                v34 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v34 != NULL) break;
                goto L_b36;
            }
        }
        if ((v34->f0x1_8 & 2) != 0) goto L_b36;
    } else {
        v38 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v38 == NULL || (v38->f0x1_8 & 2) != 0) goto L_b37;
    }
    v39 = (struct class_146401a10 *)sub_144f97130(832);
    if (v39 == NULL) {
        a1->f0xc0_64 = 0;
        v39 = NULL;
    } else {
        ((struct class_146401a10 *)(v39))->ctor(a1);
        a1->f0xc0_64 = (uint64_t)v39;
    }
    sub_14544d2f0(a1, v39, 6);
L_b36:
    if (__builtin_expect(!!(v33), 0)) {
        v40 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v40 == NULL) {
            v41 = a2->f0x88_32;
            v42 = 0;
            v43 = a2;
            for (;;) {
                if (v42 < v41) {
                    v43 = (struct s_140a17d30_1 *)v43->f0x80_64;
                    if (v43 != NULL) {
                        v40 = (struct s_140a17d30_33 *)v43->f0x18_64;
                        v42 = v42 + 1;
                        if (v40 != NULL) break;
                        continue;
                    }
                }
                v40 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v40 != NULL) break;
                goto L_b42;
            }
        }
        if ((v40->f0x1_8 & 4) == 0) goto L_b39;
        goto L_b42;
    }
L_b37:
    v44 = (struct s_140a17d30_33 *)a2->f0x18_64;
    if (v44 != NULL && (v44->f0x1_8 & 4) == 0) {
    L_b39:
        v45 = (struct class_146401a80 *)sub_144f97130(72);
        if (__builtin_expect(!!(v45 == NULL), 0)) {
            a1->f0xf0_64 = 0;
            v45 = NULL;
        } else {
            ((struct class_146401a80 *)(v45))->ctor(a1);
            a1->f0xf0_64 = (uint64_t)v45;
        }
        sub_14544d2f0(a1, v45, 4);
    L_b42:
        if (v33) {
            v46 = (struct s_140a17d30_33 *)a2->f0x18_64;
            if (__builtin_expect(!!(v46 == NULL), 0)) {
                v47 = a2->f0x88_32;
                v48 = 0;
                v49 = a2;
                for (;;) {
                    if (v48 < v47) {
                        v49 = (struct s_140a17d30_1 *)v49->f0x80_64;
                        if (v49 != NULL) {
                            v46 = (struct s_140a17d30_33 *)v49->f0x18_64;
                            v48 = v48 + 1;
                            if (v46 != NULL) break;
                            continue;
                        }
                    }
                    v46 = (struct s_140a17d30_33 *)v1->f0x18_64;
                    if (v46 != NULL) break;
                    goto L_b48;
                }
            }
            if ((v46->f0x0_8 & 2) == 0) goto L_b45;
            goto L_b48;
        }
    }
    v50 = (struct s_140a17d30_33 *)a2->f0x18_64;
    if (v50 != NULL) {
        if ((v50->f0x0_8 & 2) == 0) {
        L_b45:
            v51 = (struct class_146401c40 *)sub_144f97130(640);
            if (v51 == NULL) {
                a1->f0xe0_64 = 0;
                v51 = NULL;
            } else {
                ((struct class_146401c40 *)(v51))->ctor(a1);
                a1->f0xe0_64 = (uint64_t)v51;
            }
            sub_14544d2f0(a1, v51, 2);
            sub_14544d2f0(a1, ((void *)(a1->f0xe0_64)), 12);
            sub_14544d2f0(a1, ((void *)(a1->f0xe0_64)), 3);
            sub_14544d2f0(a1, ((void *)(a1->f0xe0_64)), 18);
            v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
        L_b48:
            if (__builtin_expect(!!((void *)v1 != a2), 0)) {
                v52 = (struct s_140a17d30_33 *)a2->f0x18_64;
                if (__builtin_expect(!!(v52 == NULL), 1)) {
                    v53 = a2->f0x88_32;
                    v54 = 0;
                    v55 = a2;
                    for (;;) {
                        if (v54 < v53) {
                            v55 = (struct s_140a17d30_1 *)v55->f0x80_64;
                            if (v55 != NULL) {
                                v52 = (struct s_140a17d30_33 *)v55->f0x18_64;
                                v54 = v54 + 1;
                                if (v52 != NULL) break;
                                continue;
                            }
                        }
                        v52 = (struct s_140a17d30_33 *)v1->f0x18_64;
                        if (v52 != NULL) break;
                        goto L_b54;
                    }
                }
                if ((v52->f0x0_8 & 0x10) == 0) goto L_b51;
                goto L_b54;
            }
            v50 = (struct s_140a17d30_33 *)a2->f0x18_64;
            if (v50 == NULL) goto L_b54;
        }
        if ((v50->f0x0_8 & 0x10) != 0) goto L_b54;
    L_b51:
        v56 = (struct class_146401cd0 *)sub_144f97130(40);
        if (__builtin_expect(!!(v56 == NULL), 0)) {
            a1->f0xf8_64 = 0;
            v56 = NULL;
        } else {
            ((struct class_146401cd0 *)(v56))->ctor(a1);
            a1->f0xf8_64 = (uint64_t)v56;
        }
        sub_14544d2f0(a1, v56, 7);
    }
L_b54:
    v57 = (void *)v1 != a2;
    if (__builtin_expect(!!(v57), 0)) {
        v58 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v58 == NULL) {
            v59 = a2->f0x88_32;
            v60 = 0;
            v61 = a2;
            for (;;) {
                if (v60 < v59) {
                    v61 = (struct s_140a17d30_1 *)v61->f0x80_64;
                    if (v61 != NULL) {
                        v58 = (struct s_140a17d30_33 *)v61->f0x18_64;
                        v60 = v60 + 1;
                        if (v58 != NULL) break;
                        continue;
                    }
                }
                v58 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v58 != NULL) break;
                goto L_b60;
            }
        }
        if ((v58->f0x3_8 & 8) != 0) goto L_b60;
    } else {
        v62 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v62 == NULL || (v62->f0x3_8 & 8) != 0) goto L_b61;
    }
    v63 = (struct class_146401930 *)sub_144f97130(976);
    if (__builtin_expect(!!(v63 == NULL), 0)) {
        a1->f0x108_64 = 0;
        v63 = NULL;
    } else {
        ((struct class_146401930 *)(v63))->ctor(a1);
        a1->f0x108_64 = (uint64_t)v63;
    }
    sub_14544d2f0(a1, v63, 13);
L_b60:
    if (v57) {
        v64 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v64 == NULL) {
            v65 = a2->f0x88_32;
            v66 = 0;
            v67 = a2;
            for (;;) {
                if (v66 < v65) {
                    v67 = (struct s_140a17d30_1 *)v67->f0x80_64;
                    if (v67 != NULL) {
                        v64 = (struct s_140a17d30_33 *)v67->f0x18_64;
                        v66 = v66 + 1;
                        if (v64 != NULL) break;
                        continue;
                    }
                }
                v64 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v64 != NULL) break;
                goto L_b66;
            }
        }
        if ((v64->f0x3_8 & 0x10) == 0) goto L_b63;
        goto L_b66;
    }
L_b61:
    v68 = (struct s_140a17d30_33 *)a2->f0x18_64;
    if (v68 != NULL && (v68->f0x3_8 & 0x10) == 0) {
    L_b63:
        v69 = (struct class_1464017e0 *)sub_144f97130(232);
        if (v69 == NULL) {
            a1->f0x110_64 = 0;
            v69 = NULL;
        } else {
            ((struct class_1464017e0 *)(v69))->ctor(a1);
            a1->f0x110_64 = (uint64_t)v69;
        }
        sub_14544d2f0(a1, v69, 14);
    L_b66:
        if (__builtin_expect(!!(v57), 0)) {
            v70 = (struct s_140a17d30_33 *)a2->f0x18_64;
            if (__builtin_expect(!!(v70 == NULL), 0)) {
                v71 = a2->f0x88_32;
                v72 = 0;
                v73 = a2;
                for (;;) {
                    if (v72 < v71) {
                        v73 = (struct s_140a17d30_1 *)v73->f0x80_64;
                        if (v73 != NULL) {
                            v70 = (struct s_140a17d30_33 *)v73->f0x18_64;
                            v72 = v72 + 1;
                            if (v70 != NULL) break;
                            continue;
                        }
                    }
                    v70 = (struct s_140a17d30_33 *)v1->f0x18_64;
                    if (v70 != NULL) break;
                    goto L_b72;
                }
            }
            if ((v70->f0x3_8 & 0x20) == 0) goto L_b69;
            goto L_b72;
        }
    }
    v74 = (struct s_140a17d30_33 *)a2->f0x18_64;
    if (v74 != NULL && (v74->f0x3_8 & 0x20) == 0) {
    L_b69:
        v75 = (struct class_146401690 *)sub_144f97130(104);
        if (__builtin_expect(!!(v75 == NULL), 0)) {
            a1->f0x118_64 = 0;
            v75 = NULL;
        } else {
            ((struct class_146401690 *)(v75))->ctor(a1);
            a1->f0x118_64 = (uint64_t)v75;
        }
        sub_14544d2f0(a1, v75, 8);
        sub_14544d2f0(a1, ((void *)(a1->f0x118_64)), 17);
        v1 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
    }
L_b72:
    if ((void *)v1 != a2) {
        v76 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (v76 == NULL) {
            v77 = a2->f0x88_32;
            v78 = 0;
            for (;;) {
                if (v78 < v77) {
                    a2 = (struct s_140a17d30_1 *)a2->f0x80_64;
                    if (a2 != NULL) {
                        v76 = (struct s_140a17d30_33 *)a2->f0x18_64;
                        v78 = v78 + 1;
                        if (v76 != NULL) break;
                        continue;
                    }
                }
                v76 = (struct s_140a17d30_33 *)v1->f0x18_64;
                if (v76 != NULL) break;
                return;
            }
        }
        if ((int32_t)v76->f0x0_32 <= -1) {
            return;
        }
    } else {
        v79 = (struct s_140a17d30_33 *)a2->f0x18_64;
        if (__builtin_expect(!!(v79 == NULL || (int32_t)v79->f0x0_32 < 0), 0)) {
            return;
        }
    }
    v80 = (struct class_146401700 *)sub_144f97130(104);
    if (v80 == NULL) {
        a1->f0x120_64 = 0;
        v80 = NULL;
    } else {
        ((struct class_146401700 *)(v80))->ctor(a1);
        a1->f0x120_64 = (uint64_t)v80;
    }
    sub_14544d2f0(a1, v80, 21); return;
}

struct class_146401cd0 *class_146401cd0::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401cd0_vtbl *)((void *)&g_146401cd0));
    sub_140a188c0(((char *)((void *)this)) + 24);
    this->f0x20_8 = this->f0x20_8 & 0xfc;
    return this;
}

void *sub_140a188c0(void *a1)
{
    *(uint64_u *)a1 = 7;
    return a1;
}

struct class_146401a80 *class_146401a80::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401a80_vtbl *)((void *)&g_146401a80));
    sub_140a18910(((struct s_1403aba90_35 *)(((char *)((void *)this)) + 24)));
    this->f0x40_32 = 0;
    this->f0x44_8 = this->f0x44_8 & 0xfe;
    return this;
}

struct s_140a18910_0 *sub_140a18910(struct s_140a18910_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146170680;
    a1->f0x0_32 = 4;
    a1->f0x24_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4) = v1;
    return a1;
}

struct class_146401770 *class_146401770::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401770_vtbl *)((void *)&g_146401770));
    sub_140a189b0(((struct s_140a189b0_0 *)(((char *)((void *)this)) + 32)));
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 80)));
    this->f0x140_64 = 0;
    this->f0x150_8 = this->f0x150_8 & 0xf8;
    return this;
}

struct s_140a18990_0 *sub_140a18990(struct s_140a18990_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_140a189d0(((struct s_140a189d0_0 *)(a1)));
    return a1;
}

struct s_140a189b0_0 *sub_140a189b0(struct s_140a189b0_0 *a1)
{
    a1->f0x0_32 = 11;
    a1->f0x20_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

void sub_140a189d0(struct s_140a189d0_0 *a1)
{
    uint128_t v1;
    v256_t v2;

    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    v1 = v_shuffle64x2(0x3f9c61aabf9c61aa, *(uint128_u *)&g_148765b18, 0, 2);
    *(v256_u *)(((char *)((void *)a1)) + 92) = concat256_128(*(uint128_u *)&g_148765b20, trunc128_256(*(v256_u *)&g_148765b08));
    *(uint128_u *)(((char *)((void *)a1)) + 124) = v1;
    v2 = *(v256_t *)&g_1461706c0;
    a1->f0x50_64 = *(uint64_u *)&g_14abbceb4;
    a1->f0x58_32 = *(uint32_u *)&g_14abbcee0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 140) = v2;
    *(uint64_u *)(((char *)((void *)a1)) + 172) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 180) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 188) = v256(0, 0, 0, 0);
    a1->f0xdc_32 = 0;
    a1->f0xe0_16 = 257;
    a1->f0xe2_8 = 0;
    return;
}

struct class_1464019a0 *class_1464019a0::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_1464019a0_vtbl *)((void *)&g_1464019a0));
    this->f0x28_64 = 0;
    sub_140a18af0(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 56)));
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3f80000000000000;
    this->f0x5c_16 = 1022;
    this->f0x60_32 = 0;
    this->f0x64_8 = this->f0x64_8 & 0xf8;
    this->f0x18_64 = 0;
    this->f0x20_16 = 0;
    this->f0x10_8 = this->f0x10_8 | 9;
    return this;
}

struct s_140a18af0_0 *sub_140a18af0(struct s_140a18af0_0 *a1)
{
    a1->f0x0_32 = 8;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 1;
    a1->f0x4_64 = 0x3f80000000000000;
    return a1;
}

struct class_1464017e0 *class_1464017e0::ctor(struct class_146401200 *a2)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461697a0;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_1464017e0_vtbl *)((void *)&g_1464017e0));
    this->f0x1c_32 = 14;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4248000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x41f0000041f00000;
    this->f0x68_64 = 0x41f0000041f00000;
    this->f0x70_32 = 0x41f00000;
    this->f0x78_8 = 0;
    this->f0x80_32 = 14;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 156) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 188) = 0x4248000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x41f0000041f00000;
    this->f0xcc_64 = 0x41f0000041f00000;
    this->f0xd4_32 = 0x41f00000;
    this->f0xdc_8 = 0;
    this->f0x74_32 = 0;
    this->f0x18_32 = 0;
    this->f0xe0_16 = 0;
    this->f0xd8_32 = 0;
    this->f0x7c_32 = 0;
    return this;
}

struct class_1464015b0 *class_1464015b0::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_1464015b0_vtbl *)((void *)&g_1464015b0));
    sub_140a18d00(((struct s_140a18d00_0 *)(((char *)((void *)this)) + 32)));
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 112)));
    this->f0x160_64 = 0;
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 368)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 424)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 480)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x22f_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x4100000041000000;
    this->f0x198_64 = 0;
    this->f0x19d_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x4100000041000000;
    this->f0x1d0_64 = 0;
    this->f0x1d5_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x4100000041000000;
    this->f0x208_64 = 0;
    this->f0x20d_64 = 0;
    return this;
}

struct class_14667a930 *class_14667a930::ctor_2()
{
    ((struct class_14667a920 *)((struct class_14667a920 *)this))->ctor();
    this->vt = ((struct class_14667a930_vtbl *)((void *)&g_14667a930));
    this->f0x10_16 = 0;
    return this;
}

struct class_14667a920 *class_14667a920::ctor()
{
    this->vt = ((struct class_14667a920_vtbl *)((void *)&g_14667a920));
    this->f0x8_32 = 0;
    return this;
}

struct s_140a18d00_0 *sub_140a18d00(struct s_140a18d00_0 *a1)
{
    a1->f0x0_32 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f80000000000000;
    a1->f0x40_32 = 128;
    a1->f0x44_8 = a1->f0x44_8 | 1;
    return a1;
}

struct class_146401a10 *class_146401a10::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401a10_vtbl *)((void *)&g_146401a10));
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 32)));
    this->f0x74_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 128)));
    this->f0xd4_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 224)));
    this->f0x134_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 320)));
    this->f0x194_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 416)));
    this->f0x1f4_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 512)));
    this->f0x254_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 608)));
    this->f0x2b4_32 = 1;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 704)));
    this->f0x314_32 = 1;
    this->f0x328_32 = 0;
    this->f0x320_64 = 0;
    this->f0x330_8 = this->f0x330_8 & 0xfe;
    return this;
}

struct s_140a18e10_0 *sub_140a18e10(struct s_140a18e10_0 *a1)
{
    a1->f0x0_32 = 6;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x34_64 = 0xffffffff;
    a1->f0x3c_16 = 1;
    a1->f0x40_32 = 0;
    return a1;
}

struct class_146401700 *class_146401700::ctor(struct class_146401200 *a2)
{
    uint64_t v1, v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401700_vtbl *)((void *)&g_146401700));
    sub_140a18f30(((char *)((void *)this)) + 24);
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 32)))->ctor_2();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5c_32 = 0;
    }
    this->f0x60_8 = 0;
    sub_140a18f20(((struct s_1400776a0_33 *)(this)));
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x4100000041000000;
    this->f0x48_64 = 0;
    this->f0x4d_64 = 0;
    return this;
}

void sub_140a18f20(struct s_140a18f20_0 *a1)
{
    a1->f0x5c_8 = a1->f0x5c_8 | 8;
    return;
}

void *sub_140a18f30(void *a1)
{
    *(uint32_u *)a1 = 21;
    return a1;
}

struct class_146401c40 *class_146401c40::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401c40_vtbl *)((void *)&g_146401c40));
    sub_140a19030(((struct s_140a19030_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 256)))->ctor_2();
    this->f0x138_32 = 0;
    this->f0x13c_8 = 0;
    this->f0x140_64 = 0;
    this->f0x148_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x4100000041000000;
    this->f0x128_64 = 0;
    this->f0x12d_64 = 0;
    this->f0x110_16 = 257;
    sub_140a19030(((struct s_140a19030_0 *)(((char *)((void *)this)) + 336)));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 560)))->ctor_2();
    this->f0x268_32 = 0;
    this->f0x26c_8 = 0;
    this->f0x270_64 = 0;
    this->f0x278_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0x4100000041000000;
    this->f0x258_64 = 0;
    this->f0x25d_64 = 0;
    this->f0x240_16 = 257;
    return this;
}

struct s_140a19030_0 *sub_140a19030(struct s_140a19030_0 *a1)
{
    a1->f0x0_32 = 2;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 140) = v256(0, 0, 0, 0);
    a1->f0xac_64 = 0xbf800000;
    a1->f0xb4_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 3;
    a1->f0xc8_64 = 0x201010100000000;
    a1->f0xd0_8 = 2;
    return a1;
}

struct class_146401690 *class_146401690::ctor(struct class_146401200 *a2)
{
    uint64_t v1, v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401690_vtbl *)((void *)&g_146401690));
    sub_140a18af0(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x2c_64 = 0x3f800000bf800000;
    this->f0x34_32 = 0;
    this->f0x38_8 = 254;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x3c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    this->f0x44_64 = 0xffffffffffffffff;
    this->f0x4c_32 = 0;
    this->f0x50_8 = this->f0x50_8 & 0xfe;
    this->f0x54_64 = 0xffffffffffffffff;
    this->f0x5c_32 = 0;
    this->f0x60_8 = this->f0x60_8 & 0xfe;
    this->f0x64_8 = this->f0x64_8 & 0xf8;
    this->f0x10_8 = this->f0x10_8 | 9;
    this->sub_145146de0(1);
    return this;
}

struct class_146401850 *class_146401850::ctor(struct class_146401200 *a2)
{
    void *v1;
    uint64_t v2;
    uint16_t v3;
    uint8_t local_30[6];

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401850_vtbl *)((void *)&g_146401850));
    this->f0x20_32 = 2;
    sub_1452a2690(((struct s_1451621c0_0 *)(((char *)((void *)this)) + 48)));
    sub_140a19370(((struct s_140a19370_0 *)(((char *)((void *)this)) + 160)));
    this->f0xf0_64 = 0;
    this->f0x120_64 = 0x1ffff0001ffff;
    this->f0x130_64 = 0;
    this->f0x158_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x164_16 = 1022;
    this->f0x168_64 = 0;
    this->f0x16d_64 = 0;
    this->f0x188_8 = this->f0x188_8 & 0xfe;
    v1 = *(ptr_u *)(this->f0x8_64 + 160);
    v2 = VCALL(v1, 81)(v1);
    if ((uint8_t)v2 == 0) {
        v3 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_30)), 0x2546b0e4);
        if (*(uint8_t *)local_30 == 0) {
            v3 = 0xffff;
        } else {
            v3 = *(uint16_u *)&local_30[4];
        }
    }
    this->f0x17c_16 = v3;
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x15c_32 = 0;
    this->f0x178_16 = 0;
    this->f0x17e_8 = 0;
    this->f0x180_8 = 0;
    this->f0x182_8 = 0;
    this->f0x184_8 = 0;
    this->f0x150_32 = 0;
    this->sub_140a19350(0);
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x160_32 = 0;
    this->f0x17a_16 = 0;
    this->f0x17f_8 = 0;
    this->f0x181_8 = 0;
    this->f0x183_8 = 0;
    this->f0x185_8 = 0;
    this->f0x154_32 = 0;
    this->sub_140a19350(1);
    this->f0x10_8 = this->f0x10_8 | 9;
    return this;
}

void class_146401850::sub_140a19350(uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 288) = 0x1ffff;
    *(uint8_t *)(((char *)((void *)this)) + v1 + 390) = 0;
    return;
}

struct s_140a19370_0 *sub_140a19370(struct s_140a19370_0 *a1)
{
    a1->f0x0_32 = 20;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    a1->f0x30_32 = 0x1ffff;
    a1->f0x34_64 = 0;
    a1->f0x3a_64 = 0;
    a1->f0x42_16 = 2;
    a1->f0x44_32 = 0x2020300;
    a1->f0x48_8 = (a1->f0x48_8 & 0xfc) | 2;
    return a1;
}

struct class_146401af0 *class_146401af0::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401af0_vtbl *)((void *)&g_146401af0));
    this->f0x20_32 = 0xa49bbd43;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x1ffff00000000;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    this->f0x70_64 = 0x3e8000003e800000;
    this->f0x78_8 = this->f0x78_8 & 0xf8;
    this->f0x80_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f80000000000000;
    this->f0xb0_16 = 0;
    this->f0xb2_8 = 0;
    this->f0xc0_32 = 0xb35aba83;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x1ffff00000000;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f80000000000000;
    this->f0x110_64 = 0x3e8000003e800000;
    this->f0x118_8 = this->f0x118_8 & 0xf8;
    this->f0x120_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f80000000000000;
    this->f0x150_8 = 0;
    this->f0x151_16 = 0;
    this->f0x160_32 = 0x3ec3bb37;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x1ffff00000000;
    this->f0x180_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x3f80000000000000;
    this->f0x1b0_64 = 0x3e8000003e800000;
    this->f0x1b8_8 = this->f0x1b8_8 & 0xf8;
    this->f0x1c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x3f80000000000000;
    this->f0x1f0_8 = 0;
    this->f0x1f1_16 = 0;
    this->f0x200_32 = 0xafce3373;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x1ffff00000000;
    this->f0x220_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0x3f80000000000000;
    this->f0x250_64 = 0x3e8000003e800000;
    this->f0x258_8 = this->f0x258_8 & 0xf8;
    this->f0x260_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x3f80000000000000;
    this->f0x290_16 = 0;
    this->f0x292_8 = 0;
    return this;
}

struct class_146401930 *class_146401930::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401930_vtbl *)((void *)&g_146401930));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 13;
    this->f0x68_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    this->f0x8c_32 = 0;
    this->f0x90_64 = 0x3e8000003e800000;
    this->f0x98_32 = 0xbf800000;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0xa49bbd43;
    this->f0xac_16 = 0;
    this->f0xae_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_64 = 13;
    this->f0x11c_32 = 0;
    this->f0xf8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    this->f0x120_64 = 0x3e8000003e800000;
    this->f0x128_32 = 0xbf800000;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0xb35aba83;
    this->f0x13c_8 = 0;
    this->f0x13d_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_64 = 13;
    this->f0x188_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 396) = v256(0, 0, 0, 0);
    this->f0x1ac_32 = 0;
    this->f0x1b0_64 = 0x3e8000003e800000;
    this->f0x1b8_32 = 0xbf800000;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0x3ec3bb37;
    this->f0x1cc_16 = 0;
    this->f0x1ce_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_64 = 13;
    this->f0x218_32 = 0x1ffff;
    this->f0x23c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 540) = v256(0, 0, 0, 0);
    this->f0x240_64 = 0x3e8000003e800000;
    this->f0x248_32 = 0xbf800000;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0xafce3373;
    this->f0x25c_16 = 0;
    this->f0x25e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_64 = 13;
    this->f0x2a8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 684) = v256(0, 0, 0, 0);
    this->f0x2cc_32 = 0;
    this->f0x2d0_64 = 0x3e8000003e800000;
    this->f0x2d8_32 = 0xbf800000;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0x6686685c;
    this->f0x2ec_16 = 0;
    this->f0x2ee_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x330_64 = 13;
    this->f0x338_32 = 0x1ffff;
    this->f0x35c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 828) = v256(0, 0, 0, 0);
    this->f0x360_64 = 0x3e8000003e800000;
    this->f0x368_32 = 0xbf800000;
    this->f0x370_64 = 0;
    this->f0x378_32 = 0x34c53e77;
    this->f0x37c_16 = 0;
    this->f0x37e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 957) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    return this;
}

void sub_140a19840(struct class_146401200 *a1, struct s_140a19840_1 *a2)
{
    struct class_146401bd0 *v1;
    struct class_146401850 *v2;
    struct class_146401b60 *v3;
    struct class_146401930 *v4;
    struct class_1464017e0 *v5;
    struct s_140a19840_32 *v6;
    struct s_140a19840_33 *v7;
    uint32_t v8, v9;
    struct class_146401620 *v10;

    v1 = (struct class_146401bd0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146401bd0 *)(v1))->ctor(a1);
    }
    a1->f0xd8_64 = (uint64_t)v1;
    v2 = (struct class_146401850 *)sub_144f97130(400);
    if (v2 != NULL) {
        ((struct class_146401850 *)(v2))->ctor(a1);
    }
    a1->f0xb8_64 = (uint64_t)v2;
    v3 = (struct class_146401b60 *)sub_144f97130(304);
    if (v3 != NULL) {
        ((struct class_146401b60 *)(v3))->ctor(a1);
    }
    a1->f0xc8_64 = (uint64_t)v3;
    v4 = (struct class_146401930 *)sub_144f97130(976);
    if (v4 != NULL) {
        ((struct class_146401930 *)(v4))->ctor(a1);
    }
    a1->f0x108_64 = (uint64_t)v4;
    v5 = (struct class_1464017e0 *)sub_144f97130(232);
    if (v5 != NULL) {
        ((struct class_1464017e0 *)(v5))->ctor(a1);
    }
    a1->f0x110_64 = (uint64_t)v5;
    sub_14544d2f0(a1, ((void *)(a1->f0xd8_64)), 8);
    sub_14544d2f0(a1, ((void *)(a1->f0xb8_64)), 5);
    sub_14544d2f0(a1, ((void *)(a1->f0xb8_64)), 19);
    sub_14544d2f0(a1, ((void *)(a1->f0xb8_64)), 20);
    sub_14544d2f0(a1, ((void *)(a1->f0xc8_64)), 6);
    sub_14544d2f0(a1, ((void *)(a1->f0x108_64)), 13);
    sub_14544d2f0(a1, ((void *)(a1->f0x110_64)), 14);
    v6 = ((struct s_140a17d30_32 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!((void *)v6 == a2), 1)) {
        v7 = (struct s_140a19840_33 *)a2->f0x18_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return;
        }
    } else {
        v7 = (struct s_140a19840_33 *)a2->f0x18_64;
        if (v7 == NULL) {
            v8 = a2->f0x88_32;
            v9 = 0;
            for (;;) {
                if (v9 < v8) {
                    a2 = (struct s_140a19840_1 *)a2->f0x80_64;
                    if (a2 != NULL) {
                        v7 = (struct s_140a19840_33 *)a2->f0x18_64;
                        v9 = v9 + 1;
                        if (v7 != NULL) break;
                        continue;
                    }
                }
                v7 = (struct s_140a19840_33 *)v6->f0x18_64;
                if (v7 != NULL) break;
                return;
            }
        }
    }
    if ((v7->f0x4_8 & 1) != 0) {
        return;
    }
    v10 = (struct class_146401620 *)sub_144f97130(32);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        a1->f0x128_64 = 0;
        v10 = NULL;
    } else {
        ((struct class_146401620 *)(v10))->ctor(a1);
        a1->f0x128_64 = (uint64_t)v10;
    }
    sub_14544d2f0(a1, v10, 22); return;
}

struct class_146401bd0 *class_146401bd0::ctor(struct class_146401200 *a2)
{
    uint8_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401bd0_vtbl *)((void *)&g_146401bd0));
    sub_140a18af0(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_8 & 0xf8;
    this->f0x30_8 = v1;
    this->f0x30_8 = ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(a2->f0xa0_64)), 0) << 2) | v1;
    return this;
}

struct class_146401b60 *class_146401b60::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401b60_vtbl *)((void *)&g_146401b60));
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 32)));
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 112)));
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)this)) + 192)));
    this->f0x118_32 = 0;
    this->f0x110_64 = 0;
    this->f0x120_8 = this->f0x120_8 & 0xfe;
    return this;
}
