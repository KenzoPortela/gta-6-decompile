#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

uint64_t class_1466cad90::vf31()
{
    struct s_141147e20_32 *v1;
    uint128_t v2;
    uint8_t v3, v7, v19;
    struct s_141147e20_35 *v4, *v10, *v17;
    uint32_t v5, v11, v12, v13;
    struct s_141147e20_36 *v6;
    struct s_140e0dae0_0 *v8, *v14;
    uint64_t v9, v15, v21, v26;
    struct s_141147e20_38 *v16;
    void *v18, *v23, *v25, *v30;
    struct s_140b9dd00_0 *v20;
    struct s_140dc4860_0 *v22;
    uint32_t v24, v28, v29;
    struct s_141147e20_37 *v27;
    int64_t v31;

    v1 = (struct s_141147e20_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = this->f0x24c_32;
        v3 = v1->f0x30_8;
        if (__builtin_expect(!!(v3 != 3), 0)) {
            if (v3 != 4) {
                if (v3 == 2) {
                    v4 = ((struct s_14020d810_34 *)(*(ptr_u *)(this->f0x210_64 + 80)));
                    if (v4 != NULL) {
                        if ((v4->f0x22c_8 & 2) != 0) {
                            v5 = v1->f0x9c_32;
                            if ((uint8_t)sub_144f399e0(v5) != 0) {
                                v6 = (struct s_141147e20_36 *)sub_14066f0d0(v5);
                                v7 = this->f0x224_8;
                                v8 = (struct s_140e0dae0_0 *)sub_144f124c0(((void *)(v6->f0x30_64)), 0);
                                if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                                    v9 = 0;
                                    sub_140e0dae0(v8, v4, v2, v9);
                                } else {
                                    sub_1431b17c0(v8, ((struct class_14633aab0 *)(v4)), v2, 0);
                                }
                            }
                        }
                    }
                }
            } else {
                v10 = ((struct s_14020d810_34 *)(*(ptr_u *)(this->f0x210_64 + 80)));
                if (v10 != NULL) {
                    if ((v10->f0x22c_8 & 2) != 0) {
                        v11 = v1->f0x9c_32;
                        if ((uint8_t)sub_1450712c0(v11) != 0) {
                            v12 = this->f0x224_32;
                            if (((uint8_t)v12 & 1) != 0) {
                                sub_1431b1b80(((struct s_140e0dae0_0 *)(sub_1454e2570(v11))), ((struct class_14633aab0 *)(v10)), v2, 0);
                            } else {
                                v13 = (v12 >> 16) & 4;
                                v14 = (struct s_140e0dae0_0 *)sub_1454e2570(v11);
                                v15 = v13;
                                sub_140e0dae0(v14, v10, v2, v15);
                            }
                        }
                    }
                }
            }
        } else {
            if (__builtin_expect(!!(this->f0x257_8 != 1), 0)) {
                v16 = (struct s_141147e20_38 *)sub_144f12500(v1->f0x9c_32);
                v17 = ((struct s_14020d810_34 *)(*(ptr_u *)(this->f0x210_64 + 80)));
                if (v17 != NULL && v16 != NULL && ((uint32_t)v17->f0x22c_16 & 2) != 0) {
                    v18 = (void *)v16->f0x30_64;
                    if (v18 != NULL) {
                        if ((uint8_t)sub_144f12550(v18, 0) != 0) {
                            v19 = this->f0x224_8;
                            v20 = (struct s_140b9dd00_0 *)sub_144f124c0(v18, 0);
                            if ((v19 & 1) != 0) {
                                sub_1431b0830(v20, v17, v2);
                            } else {
                                sub_140b9dd00(v20, v17, v2);
                            }
                        }
                    }
                }
            } else {
                sub_141148850(this);
            }
            if ((this->f0x224_8 & 1) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                    sub_140e1ec10(v1, 1);
                }
            }
            v21 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v21 == 0) {
                sub_141148150(v1, ((char *)((void *)this)) + 552);
            } else {
                sub_1409e9e00(((struct s_140030170_0 *)(v21 + 8144)), 60);
                sub_141148150(v1, ((char *)((void *)this)) + 552);
            }
        }
        if (this->f0x190_32 != 0 && (int8_t)this->f0x224_8 <= -1) {
            v22 = (struct s_140dc4860_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v22 != NULL) {
                sub_140dc4860(v22, this->f0x270_32);
            }
        }
    }
    v23 = (void *)this->f0x240_64;
    if (v23 != NULL) {
        VCALL(v23, 0)(v23, 1);
        this->f0x240_64 = 0;
    }
    v24 = this->f0x110_32;
    if (v24 <= 0) {
        return sub_141148140(((struct class_1463fa7c0 *)(this)));
    }
    v25 = (void *)this->f0x108_64;
    v26 = 0;
    for (;;) {
        v27 = ((struct s_141147e20_37 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
        if (v27 != NULL) break;
        v26 = v26 + 1;
        if ((uint32_t)v24 == v26) {
            return sub_141148140(((struct class_1463fa7c0 *)(this)));
        }
    }
    for (;;) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)v27)) + 16)));
        v27 = (struct s_141147e20_37 *)v27->f0x28_64;
        if (v27 == NULL) {
            v28 = this->f0x110_32;
            v29 = v26 + 1;
            if (v29 < v28) {
                v30 = (void *)this->f0x108_64;
                v31 = (int64_t)v29 + 1;
                for (;;) {
                    v27 = ((struct s_141147e20_37 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3) - 8)));
                    if (v27 != NULL) break;
                    if (v31 < v28) {
                        v31 = v31 + 1;
                    } else {
                        break;
                    }
                }
                v26 = v31 - 1;
            }
        }
        if (v27 == NULL) break;
    }
    return sub_141148140(((struct class_1463fa7c0 *)(this)));
}

uint64_t sub_141148140(struct class_1463fa7c0 *a1)
{
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
}

void sub_141148150(struct s_141148150_0 *a1, void *a2)
{
    struct s_141148150_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_141148150_32 *)sub_14531ddb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) != 0), 0)) {
        v1->f0x5a8_8 = v1->f0x5a8_8 & 0xf7;
        v3 = *(uint32_u *)a2;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!((v3 & 0x40) != 0), 0)) {
        v1->f0x5a8_8 = v1->f0x5a8_8 & 0xef;
    }
    return;
}

struct class_14670fb80 *class_14670fb80::deleting_dtor(uint32_t a2)
{
    struct s_1411481a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14670fb80::dtor()
{
    struct s_141148280_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_141148280_33 *v3;
    struct s_141148280_34 *v5;

    this->vt = ((struct class_14670fb80_vtbl *)((void *)&g_14670fb80));
    this->sub_141148390();
    sub_141148330(((struct s_14008e810_0 *)(this)), 0);
    v1 = (struct s_141148280_32 *)this->f0x1b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_141148280_33 *)this->f0x1b0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_141148280_34 *)this->f0x1a8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    this->vt = ((struct class_14670fb80_vtbl *)((void *)&g_1463cc3c0));
    this->f0xa8_64 = 16;
    this->f0x20_64 = 16;
    return;
}

void sub_141148330(struct s_141148330_0 *a1, struct s_141148330_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141148330_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x18_32 = v1;
    return;
}

void class_14670fb80::sub_141148390()
{
    struct s_141148570_0 *v1;
    uint32_t v2, v5, v6, v10, v11, v13, v14, v15;
    uint64_t v3;
    struct s_141148390_32 *v4;
    void *v7, *v16;
    struct s_1411487a0_0 *v8;
    struct s_141148390_33 *v9;
    struct s_141148390_34 *v12;
    struct s_141148390_35 *v17;

    v1 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
    if (v1 != NULL) {
        sub_141148530(v1, ((struct s_14008e810_0 *)(this)));
    }
    sub_141148760(this);
    v2 = this->f0x18_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1411487a0_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0) {
        if (v8 != NULL) {
            sub_141148800(v8, this);
        }
        v9 = (struct s_141148390_33 *)this->f0x1b0_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
            this->f0x1b0_64 = 0;
        }
    }
    if (v8 != NULL) {
        if ((uint8_t)sub_1411487a0(v8, this) != 0) {
            return;
        }
    }
    v11 = this->f0x18_32;
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    v13 = v11 & 0x1ffff;
    v14 = v12->f0x30_32;
    v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    v16 = (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13 * v12->f0x8_32 + v12->f0x0_64 : 0);
    if (this->f0x139_8 == 1) {
        sub_141148a70(((struct s_1400016d0_33 *)(v16))); return;
    }
    v17 = (struct s_141148390_35 *)sub_144faf160(*(uint32_u *)(((char *)(v16)) + 156));
    if (v17 != NULL) {
        v17->f0xd2_8 = v17->f0xd2_8 & 0xfd;
    }
    return;
}

int8_t sub_141148520(struct s_141148520_0 *a1)
{
    return a1->f0x138_8;
}

void sub_141148530(struct s_141148570_0 *a1, struct s_141148600_0 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a4a0)));
    sub_141148570(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
}

void *sub_141148570(struct s_141148570_0 *a1, struct s_141148600_0 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    sub_141148600(a2);
    sub_1411486b0(a2);
    v1 = a1->f0x5164_32;
    v2 = ((char *)((void *)a1)) + 0x5168;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = (uint64_t)v1 << 3;
        v3 = ((char *)((void *)a1)) + v4 + 0x5168;
        v5 = v2;
        while (*(uint64_u *)v5 != (uint64_t)a2) {
            if (__builtin_expect(!!(v4 == 8), 0)) {
                return v3;
            }
            v5 = ((char *)(v5)) + 8;
            v4 = v4 - 8;
        }
        sub_140dc4760(1);
        v6 = ((char *)(v5)) + 8;
        memmove(v5, v6, ((uint64_t)(((char *)(v2)) + ((uint64_t)a1->f0x5164_32 << 3) - (uint64_t)v6)));
        a1->f0x5164_32 = a1->f0x5164_32 - 1;
        v3 = v5;
    }
    return v3;
}

void sub_141148600(struct s_141148600_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7, v9, v10;
    struct s_141148600_32 *v4;
    void *v6, *v8, *v11, *v12;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x24_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_140040480_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 40)));
        v5 = v4->f0xac_32;
        if (v5 != 0) {
            v6 = ((char *)((void *)v4)) + 176;
            v7 = (uint64_t)v5 << 3;
            v8 = v6;
            v9 = v7;
            while (*(uint64_u *)v8 != (uint64_t)a1) {
                if (v9 == 8) goto L_b8;
                v8 = ((char *)(v8)) + 8;
                v9 = v9 - 8;
            }
            v10 = (uint64_t)v8 - (uint64_t)v6;
            if (!((v10 >> 34) & 1)) {
                v11 = ((char *)(v6)) + (v10 & 0x3fffffff8);
                v12 = ((char *)(v11)) + 8;
                memmove(v11, v12, ((uint64_t)(((char *)(v6)) + v7 - (uint64_t)v12)));
                v4->f0xac_32 = v4->f0xac_32 - 1;
                sub_140dc4760(1);
                v3 = a1->f0x24_32;
            }
        }
    L_b8:
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0x24_32 = 0;
    return;
}

void sub_1411486b0(struct s_1411486b0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7, v9, v10;
    struct s_1411486b0_32 *v4;
    void *v6, *v8, *v11, *v12;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xac_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 176)));
        v5 = v4->f0x24_32;
        if (v5 != 0) {
            v6 = ((char *)((void *)v4)) + 40;
            v7 = (uint64_t)v5 << 3;
            v8 = v6;
            v9 = v7;
            while (*(uint64_u *)v8 != (uint64_t)a1) {
                if (v9 == 8) goto L_b8;
                v8 = ((char *)(v8)) + 8;
                v9 = v9 - 8;
            }
            v10 = (uint64_t)v8 - (uint64_t)v6;
            if (!((v10 >> 34) & 1)) {
                v11 = ((char *)(v6)) + (v10 & 0x3fffffff8);
                v12 = ((char *)(v11)) + 8;
                memmove(v11, v12, ((uint64_t)(((char *)(v6)) + v7 - (uint64_t)v12)));
                v4->f0x24_32 = v4->f0x24_32 - 1;
                sub_140dc4760(1);
                v3 = a1->f0xac_32;
            }
        }
    L_b8:
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0xac_32 = 0;
    return;
}

uint64_t sub_141148760(struct class_14670fb80 *a1)
{
    struct s_141148760_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141148760_32 *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 != 1) {
            v3 = (uint64_t)a1;
        } else {
            v3 = VCALL(v1, 0)(v1, 1);
        }
        a1->f0x1b8_64 = 0;
        a1 = (struct class_14670fb80 *)v3;
    }
    return (uint64_t)a1;
}

int8_t sub_1411487a0(struct s_1411487a0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;
    struct s_1411487a0_32 *v5;
    uint64_t v6;
    uint8_t v7;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v2;
    v4 = v1;
    do {
        v5 = ((struct s_1411487a0_32 *)(*(ptr_u *)v2));
        if (v5 == a2) goto continue_b7;
        v6 = VCALL(v5, 2)(v5, v3);
        v7 = 1;
        if ((uint8_t)v6 != 0 || (*(uint8_t *)(*(uint64_u *)v2 + 2002) & 1) != 0) {
            return v7;
        }
        v3 = (void *)a1->f0x20_64;
        v4 = a1->f0x1c_32;
    continue_b7:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v3 + ((uint64_t)v4 << 3));
    return 0;
}

void sub_141148800(struct s_141148800_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        v6 = v3 - 8;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v6;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return;
}

void sub_141148850(struct s_141148850_0 *a1)
{
    struct s_141148850_32 *v1;
    struct s_141148850_33 *v2;
    struct s_141148850_34 *v3;
    uint32_t v4, v5, v7, v8, v12, v16, v22, v23;
    struct s_141148850_35 *v6;
    struct s_141148850_36 *v9;
    struct s_141148850_37 *v10;
    struct s_14049c360_0 *v11;
    void *v13, *v14, *v17, *v20;
    struct s_141148850_38 *v15;
    uint64_t v18, v19;
    struct s_141148850_39 *v21;
    uint64_t local_60;

    a1->f0x258_8 = 0;
    v1 = (struct s_141148850_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141148850_33 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v3 = (struct s_141148850_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 1)(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v6 = (struct s_141148850_35 *)a1->f0x1b0_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 1)(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 2)(v6);
                }
            }
        }
        *(uint128_u *)&a1->f0x1a8_64 = 0;
    }
    v9 = (struct s_141148850_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_141148850_37 *)v9->f0x6e70_64;
    if (v10 == NULL) {
        v11 = (struct s_14049c360_0 *)v9->f0x6e68_64;
        if (v11 == NULL) {
            return;
        }
        if ((a1->f0x224_8 & 1) != 0) {
            sub_14089ac80(v11, 0xe8046e9f); return;
        }
        sub_14049c360(v11, 0x461e92af); return;
    }
    v12 = v10->f0x14_32;
    if (v12 == 0) {
        v11 = (struct s_14049c360_0 *)v9->f0x6e68_64;
        if (v11 == NULL) {
            return;
        }
        if ((a1->f0x224_8 & 1) != 0) {
            sub_14089ac80(v11, 0xe8046e9f); return;
        }
        sub_14049c360(v11, 0x461e92af); return;
    }
    v13 = (void *)v10->f0x18_64;
    v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
    local_60 = (uint64_t)v14;
    do {
        v15 = ((struct s_141148850_38 *)(*(ptr_u *)v13));
        do {
            v16 = v15->f0xc_32;
            if (v16 == 0) goto continue_b21;
            v17 = (void *)v15->f0x10_64;
            v18 = (uint64_t)v16 << 3;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(((char *)(v17)) + v19);
                if (v20 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x74593e97)   == 0) goto continue_b20;
                v21 = (struct s_141148850_39 *)sub_144f97130(48);
                if (v21 != NULL) {
                    sub_140805b00(v21);
                }
                v21->f0x0_32 = a1->f0x24c_32;
                v22 = a1->f0x224_32;
                v23 = (v22 >> 16) & 1 ? 0x9ca5faa3 : ((v22 >> 18) & 1 ? (uint32_t)0xb8fb5009 : 0xadd23fff);
                v21->f0x1c_32 = v23;
                sub_1403c7d20(v20, v21, (uint32_t)(v23 == 0xb8fb5009) << 1, v22 & 1);
                v11 = (struct s_14049c360_0 *)v9->f0x6e68_64;
                if (v11 == NULL) {
                    return;
                }
                if ((a1->f0x224_8 & 1) != 0) {
                    sub_14089ac80(v11, 0xe8046e9f); return;
                }
                sub_14049c360(v11, 0x461e92af); return;
            continue_b20:
                v19 = v19 + 8;
            } while (v18 != v19);
        continue_b21:
            v15 = (struct s_141148850_38 *)v15->f0x28_64;
        } while (v15 != NULL);
        v13 = ((char *)(v13)) + 8;
    } while (v13 != v14);
    v11 = (struct s_14049c360_0 *)v9->f0x6e68_64;
    if (v11 != NULL) {
        if ((a1->f0x224_8 & 1) != 0) {
            sub_14089ac80(v11, 0xe8046e9f); return;
        }
        sub_14049c360(v11, 0x461e92af); return;
    }
    return;
}

void sub_141148a70(struct s_141148a70_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_141148a70_32 *v2;
    struct s_141148a70_33 *v4;
    struct s_1411487a0_0 *v5;
    struct s_1412f1610_0 *v7;

    if (a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_141148a70_32 *)sub_144e59150(v1);
        if ((uint8_t)sub_145449c70(v1) != 0 || (v2 != NULL && (v2->f0x10_8 & 4) != 0)) {
            return;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_141148a70_33 *)sub_144faf160(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1411487a0_0 *)sub_14522c450(v3);
    if (v5 == NULL) {
        v6 = v3;
    } else {
        if ((uint8_t)sub_1411487a0(v5, 0) != 0) {
            return;
        }
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_1412f1610_0 *)sub_144e63d10(v6);
    if (v7 != NULL) {
        sub_1412f1610(v7, 0x9f279f61);
    }
    sub_1409e3750(((struct s_1409e3750_0 *)(v4)));
    v4->f0xd2_8 = v4->f0xd2_8 & 0xfd;
    if ((uint8_t)sub_144efcdd0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 37, 1, 1, 5);
    return;
}
