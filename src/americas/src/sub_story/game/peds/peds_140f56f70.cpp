#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ae50.h"
#include "americas/src/sub_story/game/camera/camera_14203bab0.h"
#include "americas/src/sub_story/game/physics/physics_142115930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d86d0.h"

int32_t sub_140f56f70(struct s_140f56f70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v8, v9, v12, v13;
    uint64_t v2, v10, v16;
    struct s_140f57130_1 *v3;
    struct s_140f56f70_32 *v4;
    void *v7, *v14;
    struct s_140f56f70_33 *v11;
    uint8_t v15;

    v1 = a1->f0x5c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct s_14018aa50_32 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v3)) + 48) != 3), 0)) {
                            v3 = NULL;
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0x60_32;
    v9 = (rsi & 0xffffffffffffff00) | 1;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return v9;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return v9;
    }
    v12 = v11->f0x30_32;
    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    v14 = (void *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
    if (v3 == NULL || v14 == NULL) {
        return v9;
    }
    if (__builtin_expect(!!(a1->f0x59_8 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140f57740(v3, ((struct s_1400c86f0_33 *)(v14))) != 0), 0)) {
            v15 = 0;
        } else {
            v16 = sub_140f571f0(v3, ((struct s_1400c86f0_33 *)(v14)));
            v15 = (uint8_t)v16 ^ 1;
        }
        sub_14175afa0(a1, v15);
        v9 = 0;
    } else {
        sub_140f570d0(((struct s_140f570d0_0 *)(a1)), v3, ((struct s_1400c86f0_33 *)(v14)));
    }
    return v9;
}

void sub_140f570d0(struct s_140f570d0_0 *a1, struct s_140f57130_1 *a2, struct s_140f57130_2 *a3)
{
    if ((uint8_t)sub_140f57130(((struct s_140003730_35 *)(a1->f0x30_64)), a2, a3) != 0) {
        if ((uint8_t)sub_140f57330(((struct class_14647e3f0 *)(a1)), a2, a3, ((struct s_14003eee0_32 *)(a1->f0x30_64 + 16))) != 0) {
            sub_140f57230(((struct s_140003730_35 *)(a1->f0x30_64)), a2, a3); return;
        }
    }
    return;
}

int32_t sub_140f57130(struct s_140f57130_0 *a1, struct s_140f57130_1 *a2, struct s_140f57130_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_140f57130_32 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145044930(a2->f0x30_8, v1) != 0) {
        return 0;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_145044930(a3->f0x30_8, v2) != 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1454d86d0(v1)));
    v4 = (struct s_140f57130_32 *)sub_1454d86d0(v2);
    if (v3 == 0 || v4 == NULL) {
        return 0;
    }
    v5 = sub_144fc4f80(((struct s_140004b40_0 *)(v4->f0x1b0_64)), (uint64_t)(a1->f0x18_32 != 0) * 3);
    if (v5 == 0) {
        return 1;
    }
    if (v5 == (uint64_t)a2) {
        if ((uint8_t)sub_140f571f0(a2, a3) != 0) {
            return 1;
        }
        if ((uint8_t)sub_140f57740(a2, a3) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140f571f0(struct s_140f571f0_0 *a1, struct s_140f571f0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x30_8 == 3) {
        v1 = (void *)sub_144eb3780(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_1450e1d70(v1, a1);
            return (uint32_t)v2 != -1;
        }
    }
    return 0;
}

uint64_t sub_140f57230(struct s_140f57230_0 *a1, struct s_140f57230_1 *a2, struct s_140f57230_2 *a3)
{
    uint32_t v1, v3;
    struct s_140f57230_32 *v2;
    uint64_t v4, v5, v6;
    struct s_140f57230_33 *v7;
    uint8_t v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140f57230_32 *)sub_145044930(a2->f0x30_8, v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        return (uint64_t)v2;
    }
    v3 = a3->f0x9c_32;
    v2 = (struct s_140f57230_32 *)sub_145044930(a3->f0x30_8, v3);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v4 = ((uint64_t)(sub_1454d86d0(v1)));
    v2 = (struct s_140f57230_32 *)sub_1454d86d0(v3);
    if (__builtin_expect(!!(v4 == 0 || v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v5 = (uint64_t)(a1->f0x18_32 != 0) * 3;
    v2 = (struct s_140f57230_32 *)sub_144fc4f80(((struct s_140004b40_0 *)(v2->f0x1b0_64)), v5);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v6 = ((uint64_t)(sub_144e688c0(a2->f0x9c_32)));
        v7 = (struct s_140f57230_33 *)sub_144e688c0(a3->f0x9c_32);
        v8 = v6 == 0;
        if (__builtin_expect(!!(((v7 == NULL) | v8) != 0), 0)) {
            v2 = (struct s_140f57230_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
        } else {
            v2 = (struct s_140f57230_32 *)sub_144fc4f80(((struct s_140004b40_0 *)(v7->f0x1b0_64)), v5);
            if (v2 == NULL) {
                VCALL(v7, 36)(v7, a2, v5);
                return VCALL(v7, 35)(v7, v5);
            }
        }
    }
    return (uint64_t)v2;
}

int32_t sub_140f57330(struct s_140f57330_0 *a1, struct s_140f57330_1 *a2, struct s_140f57330_2 *a3, struct s_140f57330_3 *a4)
{
    uint32_t v1, v2, v5, v12, v17, v20, v26, v32, v35, v36;
    uint64_t v3, v4, v7, v8, v10, v14, v18, v21, v33, v37;
    void *v6, *v9, *v11, *v13, *v15, *v16, *v19, *v22, *v28, *v30, *v34;
    struct s_1451e6a10_0 *v23;
    int8_t v24, v29;
    struct class_14667ab40 *v25;
    struct s_140f57330_32 *v27;
    struct class_14647e3d8 *v31;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145044930(a2->f0x30_8, v1) != 0), 0)) {
        return 0;
    }
    v2 = a3->f0x9c_32;
    v3 = sub_145044930(a3->f0x30_8, v2);
    if (__builtin_expect(!!((void *)a2 == a3 || (uint8_t)v3 != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144d9fa40(v1) == 0), 1)) {
        return 0;
    }
    v4 = sub_144d9fa40(v2);
    if (v4 == 0) {
        return 0;
    }
    if (a1->f0x58_8 != 0) {
        return 1;
    }
    v5 = a4->f0x14_32;
    local_90 = v4;
    local_98 = (uint64_t)a4;
    if (v5 == 0) {
        v6 = NULL;
        v7 = 0;
        v8 = 1;
    } else {
        v9 = (void *)a4->f0x18_64;
        local_88 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
        local_a0 = (uint64_t)v9;
        v10 = 0;
        v7 = 0;
        v8 = 0;
        v6 = NULL;
        do {
            v11 = ((char *)(v9)) + v10;
            v12 = *(uint32_u *)v11;
            if (v12 == 0) goto continue_b19;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v11)) + 4) != 0), 1)) {
                local_a8 = v7;
                *(uint64_u *)local_b0 = (uint32_t)v7;
                if (__builtin_expect(!!((uint32_t)v7 == (uint32_t)v8), 1)) {
                    v8 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                    v13 = (void *)sub_144d9c140(4, (v8 << 2) + (v8 << 3));
                    if ((uint32_t)v7 != 0) {
                        v14 = *(uint64_u *)local_b0;
                        memcpy(v13, v6, (v14 << 2) + (v14 << 3));
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v6 = v13;
                }
                v9 = (void *)local_a0;
                v7 = (uint32_t)local_a8 + 1;
                v15 = ((char *)(v6)) + *(uint64_u *)local_b0 * 12;
                *(uint32_u *)v15 = 0xf791a95f;
                *(uint32_u *)(((char *)(v15)) + 4) = v12;
                *(uint16_u *)(((char *)(v15)) + 8) = 7938;
            }
            v16 = ((char *)(v9)) + v10;
            if (*(uint32_u *)(((char *)(v16)) + 8) == 0) goto continue_b19;
            v17 = *(uint32_u *)v16;
            if ((uint32_t)v7 != (uint32_t)v8) {
                v18 = (uint32_t)v8;
                v19 = v6;
                v20 = v17;
            } else {
                *(uint32_u *)local_b0 = v17;
                local_a8 = v7;
                v18 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                v19 = (void *)sub_144d9c140(4, (v18 << 2) + (v18 << 3));
                if ((uint32_t)v8 != 0) {
                    v21 = (uint32_t)v8;
                    memcpy(v19, v6, (v21 << 2) + (v21 << 3));
                }
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                v7 = local_a8;
                v20 = *(uint32_u *)local_b0;
                v9 = (void *)local_a0;
            }
            v22 = ((char *)(v19)) + (uint64_t)(uint32_t)v7 * 12;
            *(uint32_u *)v22 = 0x98e1750c;
            *(uint32_u *)(((char *)(v22)) + 4) = v20;
            *(uint16_u *)(((char *)(v22)) + 8) = 7936;
            v7 = (uint32_t)v7 + 1;
            v8 = (uint32_t)v18;
            v6 = v19;
        continue_b19:
            v10 = v10 + 12;
        } while (local_88 != v10);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_80))->ctor_2(v7, v6, 0);
    v23 = (struct s_1451e6a10_0 *)VCALL(a2, 36)(a2);
    v24 = *(uint8_t *)(((char *)((void *)v23)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v24 != 255) {
        v25 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v23)) + ((uint64_t)v24 << 3) + 16)));
        if (v25 != NULL) goto L_b32;
    }
    v25 = (struct class_14667ab40 *)sub_14203bab0();
    ((struct class_14667ab40 *)(v25))->ctor(v23);
    sub_1451e6a10(v23, ((struct class_14667aad0 *)(v25)));
L_b32:
    v26 = (v8 & 0xffffffffffffff00) | 1;
    sub_14025ef10(((struct s_14019ab30_0 *)(v25)), ((struct class_14667a880 *)(local_80)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 72)), 1);
    v27 = (struct s_140f57330_32 *)local_98;
    v28 = (void *)local_90;
    v29 = *(uint8_t *)(((char *)(v28)) + ((uint64_t)(v27->f0x8_32 != 0) * 3 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v29 != 30) {
        v30 = *(ptr_u *)(((char *)(v28)) + ((uint64_t)v29 << 3) + 160);
        if (v30 != NULL) {
            v31 = (struct class_14647e3d8 *)sub_144f97130(48);
            if (v31 != NULL) {
                ((struct class_14647e3d8 *)(v31))->ctor(a2, a3, v27);
            }
            v32 = a1->f0x3c_32;
            if (v32 != a1->f0x38_32) {
                v33 = v32;
                v34 = (void *)a1->f0x40_64;
            } else {
                v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                v36 = a1->f0x3c_32;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    memcpy(v34, ((void *)(a1->f0x40_64)), (uint64_t)v36 << 3);
                }
                v37 = a1->f0x40_64;
                if (__builtin_expect(!!(v37 != 0), 0)) {
                    sub_144d9c130(v37);
                }
                a1->f0x40_64 = (uint64_t)v34;
                a1->f0x38_32 = v35;
                v33 = a1->f0x3c_32;
            }
            a1->f0x3c_32 = v33 + 1;
            if (v34 != NULL) {
                *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 3)) = v31;
            }
            sub_1403dbdf0(v30, ((struct class_1463b6720 *)(v31)), 0);
        }
    }
    a1->f0x58_8 = 1;
    if (v6 == NULL) {
        return v26;
    }
    sub_144d9c130(((uint64_t)(v6)));
    return v26;
}

int8_t sub_140f57740(struct s_140f57740_0 *a1, struct s_140f57740_1 *a2)
{
    struct s_140f57740_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140f57740_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_14158a850(a2->f0x9c_32, v1->f0x5f8_32)));
        v2 = v3 == (uint64_t)a1;
    }
    return v2;
}

struct class_14647e3d8 *class_14647e3d8::ctor(struct s_14018aa50_32 *a2, struct s_1400c86f0_33 *a3, void *a4)
{
    uint8_t v1, v4;
    struct s_140f57780_32 *v2;
    uint32_t v3, v6;
    struct s_140f57780_33 *v5;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_2(((uint64_t)(a4)));
    this->vt = ((struct class_14647e3d8_vtbl *)((void *)&g_14647e3d8));
    this->f0x28_32 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x28_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    this->f0x2c_32 = 0x1ffff;
    v4 = a3->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    this->f0x2c_32 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v4 & 0x1f) << 17) | v6);
    return this;
}

struct class_146187b70 *class_146187b70::ctor_2(uint64_t a2)
{
    this->ctor_14();
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    this->f0x20_64 = a2;
    return this;
}
