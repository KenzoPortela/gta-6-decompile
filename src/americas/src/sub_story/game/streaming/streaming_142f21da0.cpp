#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/streaming/streaming_141c568d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c569a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56ac0.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_14475af40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/network/network_145939090.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

int8_t sub_142f21da0(struct s_142f21da0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x40_32 = 0x1ffff;
    v1 = a1->f0x44_32;
    local_28 = 0;
    local_18 = v1;
    v2 = sub_144fdb1a0(&local_18, &local_28);
    if ((uint8_t)v2 == 0) {
        a1->f0x44_32 = 0;
    }
    if (a1->f0x70_8 != 0) {
        a1->f0x70_8 = 0;
    }
    if (a1->f0x58_8 != 0) {
        a1->f0x58_8 = 0;
    }
    return v2;
}

void sub_142f21e00(struct s_142f21e00_0 *a1, struct s_142f21e00_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v11, v14;
    uint64_t v2;
    struct s_142f21e00_32 *v3;
    struct s_142f21e00_35 *v6;
    uint8_t v9, v12, v13;
    struct s_142f21e00_33 *v10;
    struct s_1453d8250_0 *v15;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 == (uint64_t)a2) {
                return;
            }
        }
    }
    if (a1->f0x70_8 != 0) {
        a1->f0x70_8 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v2 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v2 << 2));
            if (((v7 >> 17) & 0x3ff) == v1 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8 && v6->f0x8_32 * (uint32_t)v2 + v6->f0x0_64 == (uint64_t)a2) goto L_b9;
            }
        }
    }
    v9 = a2->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    a1->f0x40_32 = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
L_b9:
    v12 = a2->f0x30_8;
    if (v12 == 2) {
        if ((uint8_t)sub_14525ef70(a2->f0x9c_32) == 0) {
            return;
        }
        v13 = a2->f0xfa_8;
        if (__builtin_expect(!!(v13 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v13 & 0x1f)) & 1)), 0)) {
            return;
        }
        if (v13 >= 12) {
            return;
        }
    } else if (v12 != 3) {
        if ((a2->f0xed_8 & 1) == 0) {
            return;
        }
    } else {
        v14 = a2->f0x9c_32;
        v15 = (struct s_1453d8250_0 *)sub_144eda820(v14);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_144e23920(v14) != 0) {
                a1->f0x70_8 = 1;
                return;
            }
            if (v15 != NULL) {
                if ((uint8_t)sub_1453d8250(v15, 0, 0, 1) != 0) {
                    a1->f0x70_8 = 1;
                    return;
                }
            }
        }
        if ((uint8_t)sub_144e72530(v14) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v14) != 0), 0)) {
            return;
        }
    }
    a1->f0x70_8 = 1;
    return;
}

int32_t sub_142f21ff0(uint32_t a1, struct s_142f21ff0_1 *a2)
{
    uint32_t v1, v3, v4, v12, v16, v19, v20, v25;
    struct s_142f21ff0_32 *v2;
    void *v5, *v8, *v15;
    uint64_t v6, v10, v18, v27;
    bool v7;
    uint8_t v9;
    struct s_142f21ff0_39 *v11;
    struct s_142f21ff0_40 *v13;
    struct s_142f21ff0_41 *v14;
    struct s_14571be90_0 *v17;
    struct s_142f21ff0_34 *v21;
    struct s_144fc0710_0 *v22;
    struct s_142f21ff0_35 *v23;
    struct s_142f21ff0_36 *v24;
    struct s_142f21ff0_37 *v26;
    struct s_142f21ff0_38 *v28;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = a2 == NULL;
    if (!v7) {
        if ((uint8_t)sub_144fc0700(a2) != 0) {
            return 0;
        }
    }
    v8 = ((char *)(v5)) + v6;
    v9 = *(uint8_t *)(((char *)(v8)) + 48);
    if (__builtin_expect(!!(v9 == 2), 0)) {
        if (v7) {
            v10 = sub_144dd0a60(*(uint32_u *)(((char *)(v8)) + 156));
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        }
        v11 = (struct s_142f21ff0_39 *)sub_141b61240(a2);
        if (v11 == NULL || v11->f0x898_64 != 0) {
            return 0;
        }
        v12 = a2->f0x9c_32;
        v13 = (struct s_142f21ff0_40 *)sub_144e23c00(v12);
        if (v13 != NULL) {
            if ((uint8_t)sub_144e23d10(v13->f0x48_32) != 0) {
                return 0;
            }
        }
        v14 = (struct s_142f21ff0_41 *)sub_144da10f0(v12);
        if (v14 != NULL && (v14->f0x60_8 & 1) != 0) {
            return 0;
        }
        v10 = sub_144dd0a60(*(uint32_u *)(((char *)(v8)) + 156));
        return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
    }
    if (v9 != 3) {
        if ((*(uint8_t *)(((char *)(v8)) + 237) & 1) != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    } else {
        v15 = ((char *)(v8)) + 156;
        v16 = *(uint32_u *)v15;
        v17 = (struct s_14571be90_0 *)sub_145238d70(v16);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            if ((uint8_t)sub_14571be70(v17) != 0) {
                return 0;
            }
        }
        v18 = sub_144e23920(v16);
        v19 = (v6 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
            return v19;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 32) + 612)) == 0) {
            return 0;
        }
        if (v7) {
            v20 = v16;
        } else {
            v21 = (struct s_142f21ff0_34 *)sub_141b61240(a2);
            if (v21 == NULL) {
                return 0;
            }
            v22 = (struct s_144fc0710_0 *)v21->f0x8f8_64;
            if (v22 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144fc0700(v22) != 0) {
                return 0;
            }
            v20 = *(uint32_u *)v15;
        }
        v23 = (struct s_142f21ff0_35 *)sub_144dd7540(v20);
        if (v23 == NULL) {
            return v19;
        }
        v24 = (struct s_142f21ff0_36 *)v23->f0x898_64;
        if (((v24 == NULL) | ((v23->f0x10_8 & 0x20) == 0)) != 0) {
            return v19;
        }
        v25 = v24->f0x9c_32;
        if ((uint8_t)sub_144dd0a60(v25) == 0) {
            v19 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v8 == sub_144eb3750(v25));
            return v19;
        }
        if (v7) {
            return v19;
        }
        v26 = (struct s_142f21ff0_37 *)sub_144eb3780(v25);
        if (v26 == NULL) {
            return v19;
        }
        v27 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v26)) + 64)), v8);
        if ((uint8_t)sub_1451edeb0(v26->f0x8_64, (uint32_t)v27) == 0) {
            return v19;
        }
        v28 = (struct s_142f21ff0_38 *)sub_140a422b0(v24, (uint32_t)v27);
        if (v28 == NULL) {
            return v19;
        }
        if ((v28->f0x1c_8 & 2) == 0) {
            return v19;
        }
    }
    return 0;
}

int32_t sub_142f22250(uint32_t a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_142f22250_32 *v2;
    void *v5, *v6;
    uint8_t v7;
    uint64_t v9, v10;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    if (v7 == 2) {
        return 1;
    }
    if (v7 != 3) {
        if ((*(uint8_t *)(((char *)(v6)) + 237) & 1) != 0) {
            return 3;
        }
    } else {
        v8 = *(uint32_u *)(((char *)(v6)) + 156);
        v9 = sub_144e23920(v8);
        v10 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 32) + 612));
        if ((uint8_t)v9 != 0) {
            if ((uint8_t)v10 != 0) {
                return 4;
            }
        }
        if (((uint8_t)v9 | ((uint8_t)sub_144e72530(v8) ^ 1)) == 0) {
            return 2;
        }
    }
    return 0;
}

void sub_142f22340(struct s_142f22340_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x70_8;
    if ((v1 & 4) == 0) {
        v2 = (v1 & 1) == 0 ? (uint32_t)v1 : (uint32_t)(v1 & 0xfa);
        v3 = ((uint8_t)v2 & 2) == 0 ? v2 : (uint32_t)((uint8_t)v2 & 0xf9);
        a1->f0x70_8 = (uint8_t)(((uint8_t)v3 & 8) == 0 ? v3 : (uint32_t)((uint8_t)v3 & 0xf3)) | 4;
    }
    return;
}

void sub_142f22380(struct s_142f22380_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x70_8;
    if ((v1 & 8) == 0) {
        v2 = (v1 & 2) == 0 ? (uint32_t)v1 : (uint32_t)(v1 & 0xf5);
        a1->f0x70_8 = (uint8_t)(((uint8_t)v2 & 4) == 0 ? v2 : (uint32_t)((uint8_t)v2 & 0xf3)) | 8;
    }
    return;
}

uint64_t class_1463a4310::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_1463a4328 *v2;
    uint64_t v3, v5, v6, v8;
    void *v4;
    struct class_1463a4328 *v7;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_1463a4328 *)(uint64_t)v1;
        } else {
            v3 = (uint64_t)a2 * 104;
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = (uint64_t)v1 * 104 - v3;
            do {
                v2 = (struct class_1463a4328 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 104;
                v5 = v5 - 104;
            } while (v5 != 0);
        }
    } else {
        v6 = (uint64_t)v1 * 104;
        v7 = ((struct class_1463a4328 *)(((char *)((void *)this)) + v6 + 56));
        v8 = (uint64_t)a2 * 104 - v6;
        do {
            v2 = (struct class_1463a4328 *)((struct class_1463a4328 *)(v7))->ctor();
            v7 = ((struct class_1463a4328 *)(((char *)((void *)v7)) + 104));
            v8 = v8 - 104;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

uint64_t class_1463a42f0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v8;
    void *v4;
    struct class_1463a4308 *v7;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = (uint64_t)a2 * 120;
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = (uint64_t)v1 * 120 - v3;
            do {
                v2 = VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 120;
                v5 = v5 - 120;
            } while (v5 != 0);
        }
    } else {
        v6 = (uint64_t)v1 * 120;
        v7 = ((struct class_1463a4308 *)(((char *)((void *)this)) + v6 + 56));
        v8 = (uint64_t)a2 * 120 - v6;
        do {
            v7->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v7)) + 8) = v256(0, 0, 0, 0);
            v7->vt = ((struct class_1463a4308_vtbl *)((void *)&g_1463a4308));
            *(uint128_u *)(((char *)((void *)v7)) + 48) = 0;
            v7->f0x40_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v7)) + 68) = 0;
            v7->f0x51_64 = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 96) = 0;
            v7->f0x70_8 = 0;
            v2 = sub_142f21da0(v7);
            v7 = ((struct class_1463a4308 *)(((char *)((void *)v7)) + 120));
            v8 = v8 - 120;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return v2;
}

struct class_146398538 *class_146398538::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int32_t sub_142f22530(struct s_141c56ac0_0 *a1, void *a2)
{
    return sub_141c56ac0(a1, ((uint64_t)(a2)), 16);
}

int8_t sub_142f22540(struct s_142f22540_0 *a1)
{
    if (a1 == NULL || a1->f0x2b58_32 != 1) {
        return 0;
    }
    return (a1->f0xb26e_8 & 4) >> 2;
}

int8_t sub_142f22560(struct s_142f22540_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a2 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = sub_142f22540(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_142f22580(struct s_142f22580_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v6, v8, v9;
    void *v3, *v10;
    int64_t v4;
    struct s_142f22580_32 *v7;
    struct s_144f01450_0 *v11;
    struct s_144f3add0_0 *v12;
    uint8_t local_32[2];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 504;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)v3;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b10;
        sub_140133280(local_32, 1, 1);
        v12 = (struct s_144f3add0_0 *)sub_144f01450(v11);
        if (v12 != NULL) {
            if ((uint8_t)sub_144f3ad40(v12) != 0) {
                sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
                return v2;
            }
        }
        sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
        v5 = a1->f0x1b4_32;
    continue_b10:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 104;
    } while (v4 < v5);
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    return v2;
}

void sub_142f226a0(struct s_142f226a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142f226a0_32 *v1;
    int32_t v2;
    struct s_142f226a0_33 *v3;
    uint64_t v4;
    uint32_t v5;
    void *v6, *v8;
    uint8_t v7;
    uint8_t local_88[48];
    uint8_t local_58[50];

    v1 = (struct s_142f226a0_32 *)a1->f0x1408_64;
    if (v1 != NULL && v1->f0x2a48_64 == a2 && *(uint32_u *)&g_149e44c50 == a1->f0x14e8_8) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        v2 = a1->f0x1b4_32;
        if (__builtin_expect(!!(v2 >= 1), 0)) {
            v3 = ((struct s_141c569a0_32 *)(((char *)((void *)a1)) + 440));
            v4 = v2;
            do {
                if ((v3->f0x58_8 & 1) != 0) {
                    sub_145939230(a1, v3, 4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    sub_142f22820(v3->f0x40_32);
                    break;
                }
                v3 = ((struct s_141c569a0_32 *)(((char *)((void *)v3)) + 104));
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if ((uint8_t)sub_141c568d0(a1, a2, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if (__builtin_expect(!!((int32_t)a1->f0x1b4_32 > 19), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
            return;
        }
        if (*(int32_u *)&g_149e44c50 > a1->f0x14e8_8) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(a2, 1);
            v5 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v5 + 1;
            v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v6 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v6)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v7 = *(uint8_t *)&local_58[40];
            v8 = ((char *)(v6)) + 528;
            if (*(uint8_t *)v8 != v7) {
                *(uint8_t *)v8 = v7;
            }
            *(uint16_u *)(((char *)(v6)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x14e8_8 = a1->f0x14e8_8 + 1;
            sub_142f228c0(a1);
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    } else {
        sub_142f228c0(a1);
        a1->f0x1440_8 = 1;
    }
    return;
}

void sub_142f22820(uint32_t a1)
{
    struct s_142f22820_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_142f22820_34 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142f22820_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156)) + 1616))), 78);
    if (v5 != NULL) {
        v6 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
        if (v6 <= 11) {
            if (((uint32_t)2592 >> (v6 & 0x1f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_14475af40)(v5, 32); return;
            }
        }
    }
    return;
}

void sub_142f228c0(struct s_142f228c0_0 *a1)
{
    uint16_t v1;
    uint8_t v2, v3, v6;
    uint64_t v4, v5, v9;
    int32_t v7, v8;
    uint32_t v10, v11;

    v1 = a1->f0x15b0_16;
    if (((uint8_t)v1 & 3) != 0) {
        return;
    }
    a1->f0x15b0_16 = v1 | 1;
    a1->f0x1440_8 = 1;
    v2 = *(uint8_t *)&g_149e44c65;
    v3 = *(uint8_t *)&g_149e44c64;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint8_t)f32_to_i32_trunc((float)(int32_t)((v3 > v2 ? (uint32_t)v3 : (uint32_t)v2) - v3) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
    if (a1->f0x1578_8 != v6) {
        a1->f0x1578_8 = v6;
    }
    v7 = *(uint32_u *)&g_149e44c90;
    v8 = *(uint32_u *)&g_149e44c8c;
    v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.0517578e-5f * (float)((v8 > v7 ? v8 : v7) - v8)) + v8;
    if (a1->f0x14d0_32 != v10) {
        a1->f0x14d0_32 = v10;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x14b8_32 != v11) {
        a1->f0x14b8_32 = v11;
        return;
    }
    return;
}

void sub_142f229c0(struct s_142f229c0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142f229c0_32 *v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6, v7, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = (int64_t)v1 * 104;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        v6 = *(uint32_u *)(((char *)(v5)) + 504);
        if (v6 == 0x1ffff) goto continue_b7;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) goto continue_b7;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b7;
        if (v7 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            *(uint8_t *)(((char *)(v5)) + 537) = 1;
        }
    continue_b7:
        v4 = v4 + 104;
    } while (v3 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
}

int32_t sub_142f22a60(struct s_142f22a60_0 *a1)
{
    int32_t v1;
    uint32_t v2, v7, v8, v9, v12;
    struct s_142f22a60_32 *v3;
    uint64_t v4, v5;
    void *v6, *v10;
    uint8_t v11;
    struct s_142f22a60_33 *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (int64_t)v1 * 104;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((char *)((void *)a1)) + v5;
            v7 = *(uint32_u *)(((char *)(v6)) + 504);
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0) goto continue_b10;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL) goto continue_b10;
            v11 = *(uint8_t *)(((char *)(v6)) + 537);
            v12 = *(uint32_u *)(((char *)(v10)) + v8 * v3->f0x8_32 + 156);
            v13 = (struct s_142f22a60_33 *)sub_144e591d0(v12);
            if (v13 == NULL) goto continue_b10;
            if ((v13->f0x10_8 & 1) == 0) goto continue_b10;
            if ((*(uint8_t *)(sub_144fa1860(v12) + 3658) & 8) == 0) {
                v2 = v2 + ((uint32_t)v11 ^ 1);
            }
        continue_b10:
            v5 = v5 + 104;
        } while (v4 != v5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    return v2;
}

void sub_142f22b50(struct s_142f22b50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_88[48];
    uint8_t local_58[50];

    if ((uint8_t)sub_141c568d0(a1, ((uint64_t)(a2)), (a3 & 0xffffffffffffff00) | 8, 0) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if (__builtin_expect(!!((int32_t)a1->f0x1b4_32 > 19), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
            return;
        }
        if (*(int32_u *)&g_149e44c5c > a1->f0x1500_8) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(((uint64_t)(a2)), 8);
            v1 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v2 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v2)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v3 = *(uint8_t *)&local_58[40];
            v4 = ((char *)(v2)) + 528;
            if (*(uint8_t *)v4 != v3) {
                *(uint8_t *)v4 = v3;
            }
            *(uint16_u *)(((char *)(v2)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x1500_8 = a1->f0x1500_8 + 1;
            sub_142f22c40(a1);
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    } else {
        sub_142f22c40(a1);
        a1->f0x1440_8 = 1;
    }
    return;
}

void sub_142f22c40(struct s_142f22c40_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x15b0_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        a1->f0x15b0_16 = (uint32_t)v1 | 0x40;
        a1->f0x1440_8 = 1;
    }
    return;
}

void sub_142f22c60(struct s_142f22c60_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142f22c60_32 *v2;
    void *v3;
    uint64_t v4, v8;
    uint32_t v5, v6, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)a1)) + 504;
    v4 = 0;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b6;
        v8 = v6 * v2->f0x8_32 + v2->f0x0_64;
        if (v8 == (uint64_t)a2) {
            sub_142f22d10(a1, v4, __noarg, v8);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
        }
    continue_b6:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 104;
    } while ((uint64_t)v1 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
}

void sub_142f22d10(struct s_142f22d10_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 104;
    sub_145939230(a1, ((struct s_141c569a0_32 *)(((char *)(v1)) + 440)), *(uint8_t *)(((char *)(v1)) + 528) & 0xf7, (a4 & 0xffffffffffffff00) | 1);
    if (a1->f0x1500_8 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1488_32 != v2) {
            a1->f0x1488_32 = v2;
        }
    }
    a1->f0x1440_8 = 1;
    return;
}

void sub_142f22d60(struct s_142f22d60_0 *a1, void *a2)
{
    uint64_t r14;
    int32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v6, v8, v9, v10;
    struct s_142f22d60_32 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
    }
    v2 = ((char *)((void *)a1)) + 440;
    v3 = (r14 & 0xffffffffffffff00) | 1;
    v4 = v1;
    for (;;) {
        v5 = ((char *)(v2)) + (uint64_t)(uint8_t)(v3 - 1) * 104;
        v6 = *(uint32_u *)(((char *)(v5)) + 64);
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b6;
        v10 = v6 & 0xfffe0000;
        if ((v9 & 0x7fe0000) != v10) goto continue_b6;
        if (__builtin_expect(!!(v8 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2), 0)) {
            sub_145939230(a1, ((struct s_141c569a0_32 *)(v5)), *(uint8_t *)(((char *)(v5)) + 88) & 0xdf, ((uint64_t)v10 & 0xffffffffffffff00) | 1);
            a1->f0x1440_8 = 1;
            v4 = a1->f0x1b4_32;
        }
    continue_b6:
        if (v4 > (uint8_t)v3) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
}

void sub_142f22e40(struct s_142f22e40_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_88[48];
    uint8_t local_58[50];

    if ((uint8_t)sub_141c568d0(a1, ((uint64_t)(a2)), (a3 & 0xffffffffffffff00) | 16, 0) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if (__builtin_expect(!!((int32_t)a1->f0x1b4_32 > 19), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
            return;
        }
        if (*(int32_u *)&g_149e44c60 > a1->f0x1548_8) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(((uint64_t)(a2)), 16);
            v1 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v2 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v2)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v3 = *(uint8_t *)&local_58[40];
            v4 = ((char *)(v2)) + 528;
            if (*(uint8_t *)v4 != v3) {
                *(uint8_t *)v4 = v3;
            }
            *(uint16_u *)(((char *)(v2)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x1548_8 = a1->f0x1548_8 + 1;
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    } else {
        a1->f0x1440_8 = 1;
    }
    return;
}

void sub_142f22f20(struct s_142f22f20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_88[48];
    uint8_t local_58[50];

    if ((uint8_t)sub_141c568d0(a1, a2, (a3 & 0xffffffffffffff00) | 2, (a4 & 0xffffffffffffff00) | 1) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if (__builtin_expect(!!((int32_t)a1->f0x1b4_32 > 19), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
            return;
        }
        if (*(int32_u *)&g_149e44c54 > a1->f0x1518_8) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(a2, 2);
            v1 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v2 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v2)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v3 = *(uint8_t *)&local_58[40];
            v4 = ((char *)(v2)) + 528;
            if (*(uint8_t *)v4 != v3) {
                *(uint8_t *)v4 = v3;
            }
            *(uint16_u *)(((char *)(v2)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x1518_8 = a1->f0x1518_8 + 1;
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    } else {
        a1->f0x1440_8 = 1;
    }
    return;
}

uint64_t sub_142f23000(struct s_142f23000_0 *a1, struct s_142f21e00_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v7, v8;
    struct s_142f23000_32 *v6;
    void *v9, *v10, *v11, *v13;
    uint8_t v12;
    uint16_t v14;

    v1 = a1->f0xa24_32;
    if (v1 > 19) {
        a1 = (struct s_142f23000_0 *)(uint64_t)(uint32_t)v1;
        return (uint64_t)a1;
    }
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 * 120;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 2664);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_142f23094;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_142f23094;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                a1 = (struct s_142f23000_0 *)(uint64_t)(uint32_t)v1;
                return (uint64_t)a1;
            }
        continue_142f23094:
            v3 = v3 + 120;
        } while (v2 != v3);
    }
    a1->f0xa24_32 = v1 + 1;
    v9 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 120;
    v10 = ((char *)(v9)) + 2600;
    *(v256_u *)(((char *)(v9)) + 2608) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v9)) + 2640) = 0;
    *(ptr_u *)v10 = (void *)&g_1463a4308;
    *(uint128_u *)(((char *)(v9)) + 2648) = 0;
    *(uint32_u *)(((char *)(v9)) + 2664) = 0x1ffff;
    *(uint128_u *)(((char *)(v9)) + 2668) = 0;
    *(uint64_u *)(((char *)(v9)) + 2681) = 0;
    *(uint128_u *)(((char *)(v9)) + 2696) = 0;
    v11 = ((char *)(v9)) + 2712;
    *(uint8_t *)v11 = 0;
    sub_142f21da0(((struct class_1463a4308 *)(v10)));
    sub_142f21e00(((struct s_142f21e00_0 *)(v10)), a2);
    v12 = a1->f0xa24_8;
    v13 = ((char *)(v9)) + 2688;
    if (*(uint8_t *)v13 != v12) {
        *(uint8_t *)v13 = v12;
    }
    if ((*(uint8_t *)v11 & 1) != 0) {
        v14 = a1->f0x15b0_16;
        if (((uint8_t)v14 & 0x10) == 0) {
            a1->f0x15b0_16 = v14 | 0x10;
        }
    }
    a1->f0x1440_8 = 1;
    return (uint64_t)a1;
}

void sub_142f23160(struct s_142f23160_0 *a1)
{
    int32_t v1, v4;
    void *v2, *v10, *v11;
    int64_t v3;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_142f23160_32 *v7;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0xa24_32;
    local_70 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v2 = (void *)(local_70 + 2664);
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b10;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b10;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(((char *)(v11)) + 48) != 3) goto continue_b10;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v11)) + 156)) != 0) {
            local_68 = (uint64_t)v11;
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_142f23290;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v4 = *(uint32_u *)(local_70 + 2596);
        }
    continue_b10:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 120;
    } while (v3 < v4);
    return;
}

uint64_t sub_142f23290(void *a1)
{
    void *v1;

    v1 = (void *)sub_145049640(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437fd2e0)(v1)));
}

int32_t sub_142f232c0(struct s_142f232c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    int64_t v3;

    if ((int32_t)a1->f0xa24_32 < 1) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 2712;
        v1 = 0;
        v3 = 0;
        do {
            if ((*(uint8_t *)v2 & 8) != 0) goto continue_b5;
            if ((uint8_t)sub_142f21ff0(*(uint32_u *)(((char *)(v2)) - 48), 0) != 0) {
                v1 = v1 + ((*(uint8_t *)v2 & 4) == 0);
            }
        continue_b5:
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 120;
        } while (v3 < (int32_t)a1->f0xa24_32);
    }
    return v1;
}

int8_t sub_142f23320(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_142f22250(a1) == 4;
    return v1;
}

void *sub_142f23340(struct s_142f23340_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_142f23340_32 *v2;
    float v3, v15;
    int64_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v11;
    struct s_142f23340_33 *v7;
    void *v10;
    uint128_t v12, v13, v14;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xa24_32;
    local_90 = a2;
    if (v1 < 1) {
        local_98 = 0;
    } else {
        local_98 = 0;
        v2 = ((struct s_142f21e00_0 *)(((char *)((void *)a1)) + 2600));
        v3 = 1e16f;
        v4 = 0;
        do {
            if ((uint8_t)sub_142f21ff0(v2->f0x40_32, 0) == 0) goto continue_b12;
            if ((v2->f0x70_8 & 4) != 0) goto continue_b12;
            v5 = v2->f0x40_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b12;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b12;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b12;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b12;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b12;
            v11 = (uint32_t)v6 * v7->f0x8_32;
            if ((uint8_t)sub_142f23320(v5) == 0) goto continue_b12;
            local_88 = *(uint128_t *)(((char *)(v10)) + v11 + 112);
            sub_144dc3790(&local_88, &local_78);
            v12 = v_fsub32x4(local_78, *(uint128_u *)local_90);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (v3 > v15) {
                local_98 = (uint64_t)v2;
                v3 = v15;
            }
        continue_b12:
            v4 = v4 + 1;
            v2 = ((struct s_142f21e00_0 *)(((char *)((void *)v2)) + 120));
        } while (v4 < (int32_t)a1->f0xa24_32);
    }
    return (void *)local_98;
}

void sub_142f234c0(struct s_142f234c0_0 *a1)
{
    int32_t v1;
    struct s_142f234c0_32 *v2;
    uint8_t v3, v4, v11;
    struct s_142f234c0_33 *v5;
    uint64_t v6;
    uint32_t v7, v8, v9;
    void *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1->f0x1518_8;
    v4 = a1->f0x1530_8;
    v5 = ((struct s_141c569a0_32 *)(((char *)((void *)a1)) + 440));
    v6 = v1;
    do {
        v7 = v5->f0x40_32;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v2->f0x30_32) != 0) goto continue_b12;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v10)) + v8 * v2->f0x8_32 + 156)) != 0) goto continue_b12;
        v11 = v5->f0x58_8;
        if ((v11 & 1) == 0 && ((v11 & 4) != 0 || (v4 == 0 && ((v11 & 2) != 0 || v3 == 0)))) {
            sub_145939230(a1, v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            sub_142f22820(v5->f0x40_32);
            break;
        }
    continue_b12:
        v5 = ((struct s_141c569a0_32 *)(((char *)((void *)v5)) + 104));
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30))); return;
}
