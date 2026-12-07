#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144303790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_14205f420.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a80.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/task/ai_143700f50.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/renderer/renderer_1443035b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

uint64_t class_1465c85f0::vf6()
{
    return sub_144303d50(this);
}

int32_t class_1465c85f0::vf13()
{
    struct s_1443037a0_32 *v1;
    uint32_t v2, v6, v8, v20, v22, v23, v24, v25, v31, v33, v36;
    struct s_1443037a0_33 *v3;
    struct s_140d66160_0 *v4;
    uint64_t v5, v7, v9, v15, v17, v21, v26;
    struct s_140d24360_0 *v10;
    void *v11, *v28, *v35;
    struct s_1454ba4b0_1 *v12;
    uint8_t v13, v14, v16, v30;
    bool v18;
    struct s_1443037a0_34 *v19;
    struct s_140d24360_0 *v27;
    struct s_1454ba4b0_1 *v29;
    struct s_1443037a0_35 *v32;
    struct s_1443037a0_36 *v34;
    struct s_1443037a0_38 *v37;
    struct s_1443037a0_37 *v38;
    uint8_t local_92;
    uint8_t local_91[9];
    uint8_t local_88[72];

    v1 = (struct s_1443037a0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443037a0_33 *)sub_140a88ac0(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140d66160_0 *)sub_144eb3780(v3->f0x9c_32);
    v5 = sub_144dd7540(v2);
    if (((v5 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    v6 = this->f0x38_32;
    *(uint64_u *)&local_91[1] = v5;
    v7 = sub_144dc06c0(v6);
    v8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v7 < 500) {
        return v8;
    }
    if (this->f0x34_8 != 0) {
        return v8;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_144303b40(((struct s_1400ff690_0 *)(local_88)), v2, v3);
    v9 = sub_1436e89e0();
    v10 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v11 = ((char *)((void *)v10)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v11)));
    if ((uint8_t)v9 == 0) {
        local_92 = 0;
        *(uint8_t *)local_91 = 0;
        v12 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v10)), 0xf556f2b6, ((struct s_1404e9720_34 *)(local_88)), &local_92, ((uint64_t)(local_91)));
        v13 = *(uint8_t *)local_91;
        v14 = v13;
        if (v13 == 1) {
            v15 = 1;
            v12 = (struct s_1454ba4b0_1 *)sub_144303bc0(((struct s_1404e9720_34 *)(local_88)), v15);
        }
    } else {
        local_92 = 0;
        *(uint8_t *)local_91 = 0;
        v12 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v10)), 0xf556f2b6, ((struct s_1404e9720_34 *)(local_88)), &local_92, ((uint64_t)(local_91)));
        v16 = *(uint8_t *)local_91;
        v14 = v16;
        if (v16 == 1) {
            v17 = 2;
            v12 = (struct s_1454ba4b0_1 *)sub_144303bc0(((struct s_1404e9720_34 *)(local_88)), v17);
        }
    }
    v18 = v12 == NULL;
    if (!v18) {
        sub_1454ba4b0(v10, v12, (__clobbered_r8 & 0xffffffffffffff00) | local_92, v14);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
    if (v18) {
        this->f0x3c_32 = 0x1ffff;
    } else {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
        v20 = (uint32_t)(((uint64_t)v12 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = (uint64_t)v20 << 2;
        v22 = *(uint32_u *)(v19->f0x28_64 + v21);
        v23 = (v22 & 0xfffe0000) | v20;
        this->f0x3c_32 = v23;
        if (v23 == 0x1ffff) {
            return 0;
        }
        v24 = *(uint32_u *)(v19->f0x28_64 + v21);
        if ((v22 ^ v24) > 0x1ffff) {
            return 0;
        }
        v25 = v19->f0x30_32;
        if ((v24 & v25) != v25) {
            return 0;
        }
        if (v19->f0x0_64 == 0) {
            return 0;
        }
        v26 = sub_14205f420(v1->f0x9c_32);
        if ((uint8_t)sub_14385f150(v1, v3, (uint32_t)v26) != 0) {
            v27 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v28 = ((char *)((void *)v27)) + 0x40188;
            sub_140004b40(((struct s_140004b40_0 *)(v28)));
            local_92 = 0;
            *(uint8_t *)local_91 = 0;
            v29 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v27)), 0x4b43269e, ((struct s_1404e9720_34 *)(local_88)), &local_92, ((uint64_t)(local_91)));
            v30 = *(uint8_t *)local_91;
            if (v30 == 1) {
                v29 = (struct s_1454ba4b0_1 *)sub_144303c90(((struct s_1404e9720_34 *)(local_88)));
            }
            if (v29 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
                v31 = 0x1ffff;
            } else {
                sub_1454ba4b0(v27, v29, (__clobbered_r8 & 0xffffffffffffff00) | local_92, v30);
                sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v33 = (uint32_t)(((uint64_t)v29 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
            }
            this->f0x40_32 = v31;
        }
        v34 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
        v35 = (void *)(v34->f0x0_64 + (this->f0x3c_32 & 0x1ffff) * v34->f0x8_32);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35, 0xd5cbb7e8)   != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 164))(v35)   == 3) {
                this->f0x34_8 = 1;
                sub_144303d50(this);
                return v8;
            }
        }
        if ((uint8_t)sub_140d66160(v4, v1, 0, 0) == 0) {
            v36 = v1->f0x9c_32;
            if ((uint8_t)sub_145430e70(v36, 175) == 0) {
                v37 = (struct s_1443037a0_38 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v36, 175);
                if (v37 == NULL) {
                    return v8;
                }
                v37->f0xe6a_8 = v37->f0xe6a_8 | 0x10;
                return v8;
            }
        }
        v38 = ((struct s_14104e830_33 *)(*(ptr_u *)&local_91[1]));
        this->f0x34_8 = 1;
        v38->f0x551_8 = v38->f0x551_8 | 0x80;
        sub_144303d50(this);
    }
    return 0;
}

void sub_144303b40(struct s_14096b6e0_0 *a1, uint32_t a2, struct s_144303b40_2 *a3)
{
    struct s_144303b40_32 *v1;
    struct s_144303b40_33 *v2;
    int16_t v3;
    uint128_t local_28;

    local_28 = 0;
    v1 = (struct s_144303b40_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        v2 = (struct s_144303b40_33 *)sub_14096f9f0(a3, v1->f0x5f0_32);
        if (v2 != NULL) {
            v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + ((int64_t)(int16_t)v2->f0x64_16 << 1));
            if (v3 >= 0) {
                sub_1424e2a80(a3, (uint32_t)v3, &local_28);
            }
        }
    }
    sub_14096b6e0(a1, a3, &local_28, 1);
    return;
}

void *sub_144303bc0(struct s_145072400_1 *a1, uint32_t a2)
{
    struct s_141a289f0_2 *v1;
    struct s_144303bc0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0xf556f2b6);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(182)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464b6040 *)((struct class_1464b6040 *)v11))->ctor(v1, a1, a2);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_144303c90(struct s_145072400_1 *a1)
{
    struct s_141a289f0_2 *v1;
    struct s_144303c90_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0x4b43269e);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(158)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464d7750 *)((struct class_1464d7750 *)v11))->ctor(v1, a1);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_144303d50(struct class_1465c85f0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v12, v13, v14;
    struct s_144303d50_32 *v3;
    void *v8, *v9, *v15;
    struct s_144303d50_33 *v11;

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x3c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 == v6) {
                v8 = (void *)v3->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xd5cbb7e8, v6, v7)   != 0) {
                        VCALL(v9, 165)(v9, v1);
                    }
                    v1 = sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v9)), 0);
                    a1->f0x3c_32 = 0x1ffff;
                }
            }
        }
    }
    v10 = a1->f0x40_32;
    if (v10 == 0x1ffff) {
        return v1;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((v10 ^ v13) > 0x1ffff || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
        v1 = v12;
    } else {
        v15 = (void *)v11->f0x0_64;
        if (v15 == NULL) {
            v1 = v12;
        } else {
            v1 = sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v15)) + v12 * v11->f0x8_32)), 0);
            a1->f0x40_32 = 0x1ffff;
        }
    }
    return v1;
}
