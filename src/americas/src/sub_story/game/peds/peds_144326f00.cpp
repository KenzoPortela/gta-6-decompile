#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144326f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8030.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/control/control_140591140.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/network/network_1406b1a80.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/network/network_141b2ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/physics/physics_142c25130.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c88870.h"
#include "americas/src/sub_story/game/physics/physics_142c89b30.h"
#include "americas/src/sub_story/game/physics/physics_142c8a020.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/peds/peds_142daff70.h"
#include "americas/src/sub_story/game/peds/peds_142daffc0.h"
#include "americas/src/sub_story/game/peds/peds_142db0020.h"
#include "americas/src/sub_story/game/control/control_1433f9240.h"
#include "americas/src/sub_story/game/peds/peds_143653130.h"
#include "americas/src/sub_story/game/peds/peds_144311010.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_144313940.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/peds/peds_1443240d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4980.h"
#include "americas/src/sub_story/game/scene/scene_145a36710.h"

uint64_t class_1465c5210::vf3(struct s_144326f00_1 *a2, struct s_144326f00_2 *a3)
{
    struct s_144326f00_32 *v1;
    uint64_t v2, v10, v11, v13, v17, v19, v23, v27, v28, v33, v34;
    void *v3, *v9, *v14, *v20, *v26, *v32;
    struct s_142c89b30_0 *v4;
    uint128_t v5;
    uint8_t v6, v7;
    uint32_t v8, v12, v15, v16, v18, v21, v22, v25, v31;
    struct s_144326f00_37 *v24;
    struct s_144326f00_35 *v29;
    struct s_144326f00_34 *v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144326f00_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)(uint64_t)this->vt;
    ((struct class_1465c5210_vtbl *)v3)->vf9(this, a2);
    v4 = (struct s_142c89b30_0 *)this->vt->vf11(this, a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (uint64_t)v4;
    }
    v5 = this->f0x28_32;
    local_48 = (uint64_t)v4;
    sub_142c89b30(v4, ((struct s_1402dca20_2 *)(a3)), v1, v5);
    v6 = this->f0x2c_8;
    v7 = v6;
    v8 = a3->f0x194_32;
    if (v8 != 0) {
        v9 = (void *)a3->f0x198_64;
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)(v9)) + (v10 << 3)) == 0x2ed20640) {
                v7 = 1;
                v11 = ((uint64_t)v6 << 32) | 0x100ea5a2d96;
                goto L_b9;
            }
            v10 = v10 + 1;
        } while (v8 != v10);
    }
    v11 = 0x100ea5a2d96;
L_b9:
    v12 = a3->f0x184_32;
    if (v12 != a3->f0x180_32) {
        v13 = v12;
        v14 = (void *)a3->f0x188_64;
    } else {
        local_50 = v2;
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 3);
        v16 = a3->f0x184_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(a3->f0x188_64)), (uint64_t)v16 << 3);
        }
        v17 = a3->f0x188_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a3->f0x188_64 = (uint64_t)v14;
        a3->f0x180_32 = v15;
        v13 = a3->f0x184_32;
    }
    a3->f0x184_32 = v13 + 1;
    *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = ((uint64_t)v7 << 32) + 0x1008e7bad9f;
    v18 = a3->f0x184_32;
    if (v18 != a3->f0x180_32) {
        v19 = v18;
        v20 = (void *)a3->f0x188_64;
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 3);
        v22 = a3->f0x184_32;
        if (v22 != 0) {
            memcpy(v20, ((void *)(a3->f0x188_64)), (uint64_t)v22 << 3);
        }
        v23 = a3->f0x188_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a3->f0x188_64 = (uint64_t)v20;
        a3->f0x180_32 = v21;
        v19 = a3->f0x184_32;
    }
    a3->f0x184_32 = v19 + 1;
    *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v11;
    this->vt->vf10(this, a2, v4);
    v1 = (struct s_144326f00_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_144326f00_32 *)a2->f0x38_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v24 = ((struct s_144326f00_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        for (;;) {
            v25 = v24->f0xc_32;
            if (v25 == 0) goto continue_b39;
            v26 = (void *)v24->f0x10_64;
            v27 = (uint64_t)v25 << 3;
            v28 = 0;
            do {
                v29 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)(((char *)(v26)) + v28)));
                if (v29 != NULL) {
                    v1 = (struct s_144326f00_32 *)VCALL(v29, 0)(v29, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) goto break_b41;
                }
                v28 = v28 + 8;
            } while (v27 != v28);
        continue_b39:
            v24 = (struct s_144326f00_37 *)v24->f0x28_64;
            if (v24 == NULL) {
                return (uint64_t)v1;
            }
        }
    } else {
        v30 = ((struct s_144326f00_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        for (;;) {
            v31 = v30->f0xc_32;
            if (v31 == 0) goto continue_b30;
            v32 = (void *)v30->f0x10_64;
            v33 = (uint64_t)v31 << 3;
            v34 = 0;
            do {
                v29 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)(((char *)(v32)) + v34)));
                if (v29 != NULL) {
                    v1 = (struct s_144326f00_32 *)VCALL(v29, 0)(v29, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) goto break_b41;
                }
                v34 = v34 + 8;
            } while (v33 != v34);
        continue_b30:
            v30 = (struct s_144326f00_34 *)v30->f0x28_64;
            if (v30 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
break_b41:
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)sub_142da4c20(((void *)(v2)), 1)));
    v29->f0x28_64 = (uint64_t)v1;
    return (uint64_t)v1;
}

uint64_t class_1465d2c30::vf4(struct s_1408064a0_1 *a2)
{
    uint64_t v1;

    sub_140c5fce0(this);
    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0)));
    return this->vt->vf13(this, a2, v1);
}

uint64_t class_1465d2c30::vf6(struct s_1408064a0_1 *a2, struct s_1403c8030_0 *a3, void *a4)
{
    uint64_t v1;

    ((struct class_1465c5210 *)((struct class_1465c5210 *)this))->vf6(a2, a3, a4);
    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0)));
    return this->vt->vf13(this, a2, v1);
}

void class_1465d2d60__vf10(uint64_t a1, struct s_144327270_1 *a2, struct s_14120a580_1 *a3)
{
    struct s_144327270_32 *v1;
    struct s_144327270_33 *v2;
    uint32_t v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_144327270_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 != NULL) {
        v2 = (struct s_144327270_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x3c0_64 = (uint64_t)a3;
            sub_1443275b0(&local_24, v1);
            v3 = local_24;
            if (v3 != 0) {
                sub_14120a580(&local_28, a3);
                sub_142db0020(v2, v3, local_28);
            }
        }
    }
    return;
}

uint64_t class_1465d2d60__vf11(uint64_t a1, struct s_1443272f0_1 *a2)
{
    struct s_1443272f0_32 *v1;
    struct s_1443272f0_33 *v2;
    uint32_t v3, v4, v5, v9, v10;
    uint64_t v6, v7, v11, v12, v14;
    struct s_1443272f0_34 *v8;
    struct s_142c8bcd0_0 *v13;

    v1 = (struct s_1443272f0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443272f0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_144311060(v1);
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = (uint32_t)sub_144327580(v1);
    }
    if ((uint8_t)sub_14138dc70(v4) != 0) {
        v5 = v2->f0x2194_32;
        v6 = v2->f0x2150_64;
        v7 = (uint64_t)v5 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v5 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
                    v11 = v2->f0x2170_64;
                    v6 = v11 != 0 ? v11 : v6;
                }
            }
        }
        if (v6 == 0) {
            return 0;
        }
        if (v4 == 3) {
            v12 = 64;
        } else {
            if (v4 != 4) {
                v13 = (struct s_142c8bcd0_0 *)(v6 + 16);
                return sub_142c8bcd0(v13, v1);
            }
            v12 = 112;
        }
        v14 = sub_142c8bcd0(((struct s_142c8a0f0_0 *)(v12 + v6)), v1);
        if (v14 != 0) {
            return v14;
        }
        v13 = (struct s_142c8bcd0_0 *)(v6 + 16);
        return sub_142c8bcd0(v13, v1);
    }
    if (v4 != 5) {
        return 0;
    }
    v13 = (struct s_142c8bcd0_0 *)v2->f0x2158_64;
    if (v13 == NULL) {
        return 0;
    }
    return sub_142c8bcd0(v13, v1);
}

void class_1465c5210__vf12(uint64_t a1, struct s_144327430_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   != 0) {
            v2 = VCALL(v1, 31)(v1)   + 80;
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)v2)), 0x54d6408, 0);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)v2)), 0x7a3fc6e9, 0);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)v2)), 0x2ed20640, 0); return;
        }
    }
    return;
}

void class_1465c5210::vf13(struct s_14002cd70_41 *a2, uint64_t a3)
{
    void *v1, *v3;
    struct s_1443274a0_32 *v2;
    struct s_1453de340_3 *v4;

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        return;
    }
    v2 = (struct s_1443274a0_32 *)VCALL(v1, 31)(v1);
    v3 = (void *)this->vt->vf11(this, a2);
    if (v3 != NULL) {
        sub_142c8a020(v3, v2, a3); return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0x7a3fc6e9, 1);
    sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0x160030d7, 0xbee46552);
    sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0xef512ec8, *(uint32_u *)&g_149aa28c0);
    v4 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)&g_149aa28bc, 0x6f0783f5);
    if (v4 != NULL) {
        sub_140a0d870(((struct class_14633aab0 *)(v2->f0x50_64)), 0xb64c19f4, v4); return;
    }
    return;
}

int32_t sub_144327580(struct s_144327580_0 *a1)
{
    uint32_t v1;
    struct s_144327580_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144327580_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x3b8_32;
        }
    }
    return v1;
}

void sub_1443275b0(void *a1, struct s_1443275b0_1 *a2)
{
    struct s_1443275b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    struct s_1443275b0_33 *v6;

    v1 = (struct s_1443275b0_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = sub_144311060(a2);
    if ((uint8_t)sub_14138dc70((uint32_t)v3) == 0) {
        if ((uint32_t)v3 != 5) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = (void *)v1->f0x2158_64;
        if (v4 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = ((char *)(v4)) + 16;
    } else {
        v6 = (struct s_1443275b0_33 *)v1->f0x2150_64;
        if (v6 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        *(uint32_u *)a1 = v6->f0x20_32;
        if (!((uint32_t)v3 == 4)) {
            if ((uint32_t)v3 != 3 || v6->f0x68_16 == 0) {
                return;
            }
            v5 = ((char *)((void *)v6)) + 80;
        } else {
            if (v6->f0x98_16 == 0) {
                return;
            }
            v5 = ((char *)((void *)v6)) + 128;
        }
    }
    v2 = *(uint32_u *)v5;
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t class_1465c5210::vf6(void *a2, struct s_1403c8030_0 *a3, void *a4)
{
    uint64_t v1, v2, v4, v8, v9, v11, v15;
    uint32_t v3, v6, v7, v10, v13, v14;
    void *v5, *v12;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = this->vt->vf12(this, a2);
    if (a4 == NULL) {
        return v1;
    }
    local_29 = 0;
    sub_1404afe50(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(a4, 32)(a4)   + 80))), 0x8e7bad9f, &local_29);
    v2 = local_29;
    v3 = a3->f0x184_32;
    if (v3 != a3->f0x180_32) {
        v4 = v3;
        v5 = (void *)a3->f0x188_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
        v7 = a3->f0x184_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a3->f0x188_64)), (uint64_t)v7 << 3);
        }
        v8 = a3->f0x188_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a3->f0x188_64 = (uint64_t)v5;
        a3->f0x180_32 = v6;
        v4 = a3->f0x184_32;
    }
    a3->f0x184_32 = v4 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = (v2 << 32) | 0x1008e7bad9f;
    local_2a = 0;
    v1 = sub_1404afe50(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(a4, 32)(a4)   + 80))), 0xea5a2d96, &local_2a);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v9 = local_2a;
    v10 = a3->f0x184_32;
    if (v10 != a3->f0x180_32) {
        v11 = v10;
        v12 = (void *)a3->f0x188_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
        v14 = a3->f0x184_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a3->f0x188_64)), (uint64_t)v14 << 3);
        }
        v15 = a3->f0x188_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a3->f0x188_64 = (uint64_t)v12;
        a3->f0x180_32 = v13;
        v11 = a3->f0x184_32;
    }
    a3->f0x184_32 = v11 + 1;
    v1 = (uint32_t)v11;
    *(uint64_u *)(((char *)(v12)) + (v1 << 3)) = (v9 << 32) + 0x100ea5a2d96;
    return v1;
}

int8_t class_1465c5210__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcf7f956f) | (a2 == 0x4ae87e00);
}

uint64_t class_1465c5210__vf2(void)
{
    return 0x4ae87e00;
}

struct class_14659e650 *class_1465c5210__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbdda0));
}

uint64_t class_1465c5210__vf11(uint64_t a1, struct s_144327860_1 *a2)
{
    struct s_144327860_33 *v1;
    struct s_144327860_34 *v2;
    uint64_t v3, v5, v6, v10;
    uint32_t v4, v8, v9, v13;
    struct s_144327860_37 *v7;
    struct s_142c88870_0 *v11;
    struct s_142c8bc20_0 *v12;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[264];

    v1 = (struct s_144327860_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144327860_34 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_140fd1380(((struct s_140fd1380_0 *)(a2->f0x40_64)), &local_134);
        memcpy(local_130, ((void *)(a2->f0x20_64)), 264);
        if ((v2->f0x12_8 & 0x20) != 0) {
            v4 = v2->f0x2194_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                        v6 = 0;
                    } else {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) != v9) {
                            v6 = 0;
                        } else {
                            v10 = v7->f0x0_64;
                            if (v10 == 0) {
                                v6 = 0;
                            } else {
                                v11 = (struct s_142c88870_0 *)v2->f0x2160_64;
                                v6 = v10 + (uint32_t)v5 * v7->f0x8_32;
                                if (v11 != NULL) {
                                    v3 = sub_142c88870(v11, local_134, v1, v6);
                                    if (v3 != 0) {
                                        return v3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            local_138 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_138 = 0;
            }
            v6 = ((uint64_t)(sub_144315dd0(v1, -1.0f, 0, 0, 1, 0, 0, ((uint64_t)(&local_138)))));
        }
        sub_144ed0120(local_130, 1, ((void *)(v6)));
        v12 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        v13 = local_134;
        v3 = sub_142c8bc20(v12, ((struct s_140067900_33 *)(((void * (*)(FD_ANYARGS))sub_142dae610)(v2, 1))), v13, ((struct s_1400704c0_1 *)(local_130)));
    }
    return v3;
}

struct class_1465d2d10 *sub_144327a40(void)
{
    struct class_1465d2d10 *v1;

    v1 = (struct class_1465d2d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)v1))->ctor();
        v1->vt = ((struct class_1465d2d10_vtbl *)((void *)&g_1465d2d10));
    }
    return v1;
}

int8_t class_1465d2d10__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcf7f956f) | (a2 == 0x3a1fa7c4);
}

uint64_t class_1465d2d10__vf2(void)
{
    return 0x3a1fa7c4;
}

uint64_t class_1465d2d10__vf3(uint64_t a1, struct s_144327ab0_1 *a2, struct s_144327ab0_2 *a3)
{
    uint8_t v1, v3, v5, v7;
    uint16_t v2, v4, v6, v8;
    struct s_144327ab0_32 *v9;
    struct s_144327ab0_34 *v10, *v12;
    struct s_144327ab0_33 *v11;
    struct s_144327ab0_35 *v13;
    int32_t v14;
    uint32_t v15, v17, v18, v19, v22, v23, v26, v27, v28, v31, v32, v36, v39, v40, v43, v44, v47, v48,
        v51, v54, v55, v58, v61, v62, v66, v67, v68, v71, v72, v75, v76, v77, v80, v81, v84, v87, v88,
        v91, v94, v95, v98, v99, v100;
    void *v16, *v21, *v24, *v25, *v30, *v33, *v34, *v38, *v42, *v46, *v50, *v53, *v57, *v60, *v64, *v70,
        *v73, *v74, *v79, *v82, *v83, *v86, *v90, *v93, *v97;
    uint64_t v20, v29, v37, v41, v45, v49, v52, v56, v59, v63, v65, v69, v78, v85, v89, v92, v96, v101;
    uint128_t v35;

    v1 = __undef8();
    v2 = __undef16();
    v3 = __undef8();
    v4 = __undef16();
    v5 = __undef8();
    v6 = __undef16();
    v7 = __undef8();
    v8 = __undef16();
    sub_140805b80(((struct s_140805b80_0 *)(((char *)((void *)a3)) + 432)));
    v9 = (struct s_144327ab0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v9 == NULL) {
        v10 = (struct s_144327ab0_34 *)v9;
        v11 = NULL;
        v12 = NULL;
    } else {
        v11 = (struct s_144327ab0_33 *)sub_14520f7a0(v9->f0x9c_32);
        if (v11 == NULL) {
            v12 = NULL;
            v10 = (struct s_144327ab0_34 *)v11;
            v11 = NULL;
        } else {
            v12 = (struct s_144327ab0_34 *)v11->f0x2148_64;
            v10 = (struct s_144327ab0_34 *)v11;
        }
    }
    if (v11->f0x3c8_32 == 2) {
        v13 = ((struct s_1408fe830_32 *)(*(ptr_u *)&g_149aa4188));
        v10 = (struct s_144327ab0_34 *)sub_142c66b60(((struct s_1400262f0_0 *)(v13->f0x20_64)), v13->f0x28_16, ((struct s_1400ca9a0_35 *)(v11->f0x2160_64)));
        v12 = v10 != NULL ? v10 : v12;
    }
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return (uint64_t)v10;
    }
    v15 = v12->f0x10_32;
    v14 = a3->f0x94_32;
    a3->f0x94_32 = v14 + 1;
    v16 = ((char *)((void *)a3)) + (int64_t)v14 * 12;
    *(uint32_u *)(((char *)(v16)) + 100) = v15;
    *(uint32_u *)(((char *)(v16)) + 104) = 0xe4df46d5;
    *(uint8_t *)(((char *)(v16)) + 108) = 0;
    if (!(v11->f0x3c8_32 != 3)) {
        v66 = v12->f0x24_32;
        v67 = v12->f0x28_32;
        v68 = a3->f0xd4_32;
        if (__builtin_expect(!!(v68 != a3->f0xd0_32), 0)) {
            v69 = v68;
            v70 = (void *)a3->f0xd8_64;
        } else {
            v71 = (v68 > 1 ? v68 >> 1 : 1) + v68;
            if (v71 < 5) {
                v72 = v68;
                v70 = ((char *)((void *)a3)) + 224;
            } else {
                v70 = (void *)sub_144d9c140(4, (uint64_t)v71 << 4);
                v72 = a3->f0xd4_32;
            }
            if (v72 != 0) {
                memcpy(v70, ((void *)(a3->f0xd8_64)), (uint64_t)v72 << 4);
            }
            v73 = (void *)a3->f0xd8_64;
            if (((v73 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v73)) == 0) {
                sub_144d9c130(((uint64_t)(v73)));
            }
            a3->f0xd8_64 = (uint64_t)v70;
            a3->f0xd0_32 = v71;
            v69 = a3->f0xd4_32;
        }
        a3->f0xd4_32 = v69 + 1;
        v74 = ((char *)(v70)) + ((uint64_t)(uint32_t)v69 << 4);
        *(uint32_u *)v74 = v66;
        *(uint32_u *)(((char *)(v74)) + 4) = 0x21dbf05d;
        *(uint32_u *)(((char *)(v74)) + 8) = v67;
        *(uint8_t *)(((char *)(v74)) + 12) = 0;
        *(uint16_u *)(((char *)(v74)) + 13) = v8;
        *(uint8_t *)(((char *)(v74)) + 15) = v7;
        v75 = v12->f0x24_32;
        v76 = v12->f0x28_32;
        v77 = a3->f0xd4_32;
        if (v77 != a3->f0xd0_32) {
            v78 = v77;
            v79 = (void *)a3->f0xd8_64;
        } else {
            v80 = (v77 > 1 ? v77 >> 1 : 1) + v77;
            if (v80 < 5) {
                v81 = v77;
                v79 = ((char *)((void *)a3)) + 224;
            } else {
                v79 = (void *)sub_144d9c140(4, (uint64_t)v80 << 4);
                v81 = a3->f0xd4_32;
            }
            if (v81 != 0) {
                memcpy(v79, ((void *)(a3->f0xd8_64)), (uint64_t)v81 << 4);
            }
            v82 = (void *)a3->f0xd8_64;
            if (((v82 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v82)) == 0) {
                sub_144d9c130(((uint64_t)(v82)));
            }
            a3->f0xd8_64 = (uint64_t)v79;
            a3->f0xd0_32 = v80;
            v78 = a3->f0xd4_32;
        }
        a3->f0xd4_32 = v78 + 1;
        v83 = ((char *)(v79)) + ((uint64_t)(uint32_t)v78 << 4);
        *(uint32_u *)v83 = v75;
        *(uint32_u *)(((char *)(v83)) + 4) = 0x52b0a330;
        *(uint32_u *)(((char *)(v83)) + 8) = v76;
        *(uint8_t *)(((char *)(v83)) + 12) = 0;
        *(uint16_u *)(((char *)(v83)) + 13) = v6;
        *(uint8_t *)(((char *)(v83)) + 15) = v5;
        v84 = a3->f0x174_32;
        if (v84 != a3->f0x170_32) {
            v85 = v84;
            v86 = (void *)a3->f0x178_64;
        } else {
            v87 = (v84 > 1 ? v84 >> 1 : 1) + v84;
            v86 = (void *)sub_144d9c140(4, ((uint64_t)v87 << 2) + ((uint64_t)v87 << 3));
            v88 = a3->f0x174_32;
            if (v88 != 0) {
                memcpy(v86, ((void *)(a3->f0x178_64)), ((uint64_t)v88 << 2) + ((uint64_t)v88 << 3));
            }
            v89 = a3->f0x178_64;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            a3->f0x178_64 = (uint64_t)v86;
            a3->f0x170_32 = v87;
            v85 = a3->f0x174_32;
        }
        a3->f0x174_32 = v85 + 1;
        v90 = ((char *)(v86)) + (uint64_t)(uint32_t)v85 * 12;
        *(uint64_u *)v90 = 0x36a082da;
        *(uint8_t *)(((char *)(v90)) + 8) = 1;
        v91 = a3->f0x174_32;
        if (v91 != a3->f0x170_32) {
            v92 = v91;
            v93 = (void *)a3->f0x178_64;
        } else {
            v94 = (v91 > 1 ? v91 >> 1 : 1) + v91;
            v93 = (void *)sub_144d9c140(4, ((uint64_t)v94 << 2) + ((uint64_t)v94 << 3));
            v95 = a3->f0x174_32;
            if (v95 != 0) {
                memcpy(v93, ((void *)(a3->f0x178_64)), ((uint64_t)v95 << 2) + ((uint64_t)v95 << 3));
            }
            v96 = a3->f0x178_64;
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
            a3->f0x178_64 = (uint64_t)v93;
            a3->f0x170_32 = v94;
            v92 = a3->f0x174_32;
        }
        a3->f0x174_32 = v92 + 1;
        v97 = ((char *)(v93)) + (uint64_t)(uint32_t)v92 * 12;
        *(uint64_u *)v97 = 0x3f8000004213af1a;
        *(uint8_t *)(((char *)(v97)) + 8) = 1;
        v98 = a3->f0x184_32;
        if (v98 != a3->f0x180_32) {
            v59 = v98;
            v64 = ((char *)((void *)a3)) + 388;
            v65 = 0x1017bb87c28;
            v60 = (void *)a3->f0x188_64;
        } else {
            v99 = (v98 > 1 ? v98 >> 1 : 1) + v98;
            v60 = (void *)sub_144d9c140(4, (uint64_t)v99 << 3);
            v100 = a3->f0x184_32;
            if (v100 != 0) {
                memcpy(v60, ((void *)(a3->f0x188_64)), (uint64_t)v100 << 3);
            }
            v101 = a3->f0x188_64;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            a3->f0x188_64 = (uint64_t)v60;
            a3->f0x180_32 = v99;
            v59 = a3->f0x184_32;
            v64 = ((char *)((void *)a3)) + 388;
            v65 = 0x1017bb87c28;
        }
    } else {
        v17 = v12->f0x10_32;
        v18 = v12->f0x14_32;
        v19 = a3->f0xd4_32;
        if (v19 != a3->f0xd0_32) {
            v20 = v19;
            v21 = (void *)a3->f0xd8_64;
        } else {
            v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            if (v22 < 5) {
                v23 = v19;
                v21 = ((char *)((void *)a3)) + 224;
            } else {
                v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 4);
                v23 = a3->f0xd4_32;
            }
            if (v23 != 0) {
                memcpy(v21, ((void *)(a3->f0xd8_64)), (uint64_t)v23 << 4);
            }
            v24 = (void *)a3->f0xd8_64;
            if (((v24 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v24)) == 0) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            a3->f0xd8_64 = (uint64_t)v21;
            a3->f0xd0_32 = v22;
            v20 = a3->f0xd4_32;
        }
        a3->f0xd4_32 = v20 + 1;
        v25 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 4);
        *(uint32_u *)v25 = v17;
        *(uint32_u *)(((char *)(v25)) + 4) = 0x21dbf05d;
        *(uint32_u *)(((char *)(v25)) + 8) = v18;
        *(uint8_t *)(((char *)(v25)) + 12) = 0;
        *(uint16_u *)(((char *)(v25)) + 13) = v4;
        *(uint8_t *)(((char *)(v25)) + 15) = v3;
        v26 = v12->f0x10_32;
        v27 = v12->f0x18_32;
        v28 = a3->f0xd4_32;
        if (v28 != a3->f0xd0_32) {
            v29 = v28;
            v30 = (void *)a3->f0xd8_64;
        } else {
            v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
            if (v31 < 5) {
                v32 = v28;
                v30 = ((char *)((void *)a3)) + 224;
            } else {
                v30 = (void *)sub_144d9c140(4, (uint64_t)v31 << 4);
                v32 = a3->f0xd4_32;
            }
            if (v32 != 0) {
                memcpy(v30, ((void *)(a3->f0xd8_64)), (uint64_t)v32 << 4);
            }
            v33 = (void *)a3->f0xd8_64;
            if (((v33 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v33)) == 0) {
                sub_144d9c130(((uint64_t)(v33)));
            }
            a3->f0xd8_64 = (uint64_t)v30;
            a3->f0xd0_32 = v31;
            v29 = a3->f0xd4_32;
        }
        a3->f0xd4_32 = v29 + 1;
        v34 = ((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 4);
        *(uint32_u *)v34 = v26;
        *(uint32_u *)(((char *)(v34)) + 4) = 0x52b0a330;
        *(uint32_u *)(((char *)(v34)) + 8) = v27;
        *(uint8_t *)(((char *)(v34)) + 12) = 0;
        *(uint16_u *)(((char *)(v34)) + 13) = v2;
        *(uint8_t *)(((char *)(v34)) + 15) = v1;
        v35 = sub_1443241a0(v9);
        v36 = a3->f0x174_32;
        if (v36 != a3->f0x170_32) {
            v37 = v36;
            v38 = (void *)a3->f0x178_64;
        } else {
            v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
            v38 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
            v40 = a3->f0x174_32;
            if (v40 != 0) {
                memcpy(v38, ((void *)(a3->f0x178_64)), ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
            }
            v41 = a3->f0x178_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            a3->f0x178_64 = (uint64_t)v38;
            a3->f0x170_32 = v39;
            v37 = a3->f0x174_32;
        }
        a3->f0x174_32 = v37 + 1;
        v42 = ((char *)(v38)) + (uint64_t)(uint32_t)v37 * 12;
        *(uint32_u *)v42 = 0x36a082da;
        *(uint32_u *)(((char *)(v42)) + 4) = v35;
        *(uint8_t *)(((char *)(v42)) + 8) = 1;
        v43 = v11->f0x3cc_32;
        v44 = a3->f0x174_32;
        if (v44 != a3->f0x170_32) {
            v45 = v44;
            v46 = (void *)a3->f0x178_64;
        } else {
            v47 = (v44 > 1 ? v44 >> 1 : 1) + v44;
            v46 = (void *)sub_144d9c140(4, ((uint64_t)v47 << 2) + ((uint64_t)v47 << 3));
            v48 = a3->f0x174_32;
            if (v48 != 0) {
                memcpy(v46, ((void *)(a3->f0x178_64)), ((uint64_t)v48 << 2) + ((uint64_t)v48 << 3));
            }
            v49 = a3->f0x178_64;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            a3->f0x178_64 = (uint64_t)v46;
            a3->f0x170_32 = v47;
            v45 = a3->f0x174_32;
        }
        a3->f0x174_32 = v45 + 1;
        v50 = ((char *)(v46)) + (uint64_t)(uint32_t)v45 * 12;
        *(uint32_u *)v50 = 0xca34640;
        *(uint32_u *)(((char *)(v50)) + 4) = v43;
        *(uint8_t *)(((char *)(v50)) + 8) = 1;
        v51 = a3->f0x174_32;
        if (v51 != a3->f0x170_32) {
            v52 = v51;
            v53 = (void *)a3->f0x178_64;
        } else {
            v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
            v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
            v55 = a3->f0x174_32;
            if (v55 != 0) {
                memcpy(v53, ((void *)(a3->f0x178_64)), ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
            }
            v56 = a3->f0x178_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            a3->f0x178_64 = (uint64_t)v53;
            a3->f0x170_32 = v54;
            v52 = a3->f0x174_32;
        }
        a3->f0x174_32 = v52 + 1;
        v57 = ((char *)(v53)) + (uint64_t)(uint32_t)v52 * 12;
        *(uint64_u *)v57 = 0x4213af1a;
        *(uint8_t *)(((char *)(v57)) + 8) = 1;
        v58 = a3->f0x184_32;
        if (v58 != a3->f0x180_32) {
            v59 = v58;
            v60 = (void *)a3->f0x188_64;
        } else {
            v61 = (v58 > 1 ? v58 >> 1 : 1) + v58;
            v60 = (void *)sub_144d9c140(4, (uint64_t)v61 << 3);
            v62 = a3->f0x184_32;
            if (v62 != 0) {
                memcpy(v60, ((void *)(a3->f0x188_64)), (uint64_t)v62 << 3);
            }
            v63 = a3->f0x188_64;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            a3->f0x188_64 = (uint64_t)v60;
            a3->f0x180_32 = v61;
            v59 = a3->f0x184_32;
        }
        v64 = ((char *)((void *)a3)) + 388;
        v65 = 0x1007bb87c28;
    }
    v10 = (struct s_144327ab0_34 *)(uint64_t)(uint32_t)v59;
    *(uint32_u *)v64 = v59 + 1;
    *(uint64_u *)(((char *)(v60)) + ((uint64_t)v10 << 3)) = v65;
    return (uint64_t)v10;
}

void sub_1443283e0(uint64_t a1, struct s_1443283f0_0 *a2, struct s_1443283f0_1 *a3)
{
    sub_1443283f0(a2, a3); return;
}

void sub_1443283f0(struct s_1443283f0_0 *a1, struct s_1443283f0_1 *a2)
{
    void *v1, *v10, *v14, *v19, *v22, *v39, *v44, *v47;
    struct s_1443283f0_32 *v2;
    struct s_1443283f0_33 *v3;
    uint32_t v4, v5, v6, v9, v11, v13, v15, v17, v18, v21, v23, v24, v25, v34, v35, v36, v38, v40, v42,
        v43, v46, v48, v49, v50, v53;
    struct s_1443283f0_34 *v7;
    struct s_1443283f0_35 *v8;
    struct s_1443283f0_37 *v12;
    uint128_t v16, v20, v41, v45;
    struct s_1443283f0_38 *v26;
    int32_t v27, v30;
    struct s_1443283f0_39 *v28;
    uint64_t v29, v32;
    struct s_1443283f0_40 *v31;
    uint8_t v33, v52;
    struct s_1443283f0_36 *v37;
    struct s_144e4e3b0_3 *v51;
    struct s_1453de340_3 *v54;
    uint8_t local_88[44];

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        return;
    }
    v2 = (struct s_1443283f0_32 *)VCALL(v1, 31)(v1);
    v3 = (struct s_1443283f0_33 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v3 == NULL) {
        v4 = 0xbee46552;
        v5 = 0x1edf486d;
        v6 = 0x9746f072;
    } else {
        v7 = (struct s_1443283f0_34 *)sub_14520f7a0(v3->f0x9c_32);
        if (v7 == NULL) {
            v4 = 0xbee46552;
            v5 = 0x1edf486d;
            v6 = 0x9746f072;
        } else {
            v8 = (struct s_1443283f0_35 *)v7->f0x2148_64;
            if (v8 == NULL) {
                v4 = 0xbee46552;
                v5 = 0x1edf486d;
                v6 = 0x9746f072;
            } else {
                v9 = v8->f0x38_32;
                if (v9 == 0) {
                    if (a2->f0xd4_32 == 0) {
                        v4 = 0xbee46552;
                        v5 = 0x1edf486d;
                    } else {
                        v10 = (void *)a2->f0xd8_64;
                        v11 = *(uint32_u *)v10;
                        if (v11 == 0) {
                            v4 = 0xbee46552;
                            v5 = 0x1edf486d;
                        } else {
                            v12 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                            v13 = v12->f0x20_32;
                            if (v13 == 0) {
                                v4 = 0xbee46552;
                                v5 = 0x1edf486d;
                            } else {
                                v14 = (void *)v12->f0x28_64;
                                v15 = v13 - 1;
                                v16 = (uint8_t)v11 & 0x7f;
                                v17 = v11 >> 7;
                                for (;;) {
                                    v18 = v17 & v15;
                                    v19 = ((char *)(v14)) + (uint64_t)v18 * 272;
                                    v20 = *(uint128_t *)v19;
                                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v21 != 0) {
                                        v22 = ((char *)(v19)) + 16;
                                        v23 = (uint16_t)v21;
                                        do {
                                            v24 = ctz32(v23);
                                            if (*(uint32_u *)(((char *)(v22)) + (v24 << 4)) != v11) goto continue_144328615;
                                            v25 = (v18 << 4) | v24;
                                            if (v25 == -1) {
                                                v4 = 0xbee46552;
                                                v5 = 0x1edf486d;
                                                goto break_b6;
                                            }
                                            v26 = (struct s_1443283f0_38 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 20)), ((char *)(v10)) + 8);
                                            if (v26 == NULL) {
                                                v4 = 0xbee46552;
                                                v5 = 0x1edf486d;
                                                goto break_b6;
                                            }
                                            *(uint64_u *)local_88 = v26->f0x40_64;
                                            *(uint64_u *)&local_88[8] = 0xffffffff;
                                            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                                            *(uint64_u *)&local_88[24] = 0;
                                            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
                                            *(uint32_u *)&local_88[40] = 0xe0c02e41;
                                            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                                            v27 = *(uint32_u *)&local_88[8];
                                            if (v27 >= *(int32_u *)&local_88[16]) {
                                                v28 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                                                if (v27 < (int32_t)(v28->f0x1c_32 & 0x7fffffff)) {
                                                    v29 = v28->f0x20_64;
                                                    if (__builtin_expect(!!(((v29 != 1) & (v29 != 0xffffffffffffffe0 - (uint64_t)v28)) != 0), 0)) {
                                                        v4 = 0xe0c02e41;
                                                        v5 = 0;
                                                        goto break_b6;
                                                    }
                                                }
                                            }
                                            *(uint64_u *)local_88 = v26->f0x40_64;
                                            *(uint64_u *)&local_88[8] = 0xffffffff;
                                            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                                            *(uint64_u *)&local_88[24] = 0;
                                            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
                                            *(uint32_u *)&local_88[40] = 0xed67e3f8;
                                            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                                            v30 = *(uint32_u *)&local_88[8];
                                            if (v30 < *(int32_u *)&local_88[16]) {
                                                v4 = 0xbee46552;
                                                v5 = 0x1edf486d;
                                                goto break_b6;
                                            }
                                            v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                                            if (v30 >= (int32_t)(v31->f0x1c_32 & 0x7fffffff)) {
                                                v4 = 0xbee46552;
                                                v5 = 0x1edf486d;
                                                goto break_b6;
                                            }
                                            v32 = v31->f0x20_64;
                                            v33 = (v32 == 0xffffffffffffffe0 - (uint64_t)v31) | (v32 == 1);
                                            v5 = v33 == 0 ? (uint32_t)0 : 0x1edf486d;
                                            v4 = v33 != 0 ? (uint32_t)0xbee46552 : 0xed67e3f8;
                                            goto break_b6;
                                        continue_144328615:
                                            v34 = (v23 - 1) & v23;
                                            v23 = v34;
                                        } while (v23 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                                        v4 = 0xbee46552;
                                        v5 = 0x1edf486d;
                                        break;
                                    }
                                    v17 = v18 + 1;
                                }
                            }
                        }
                    }
                } else {
                    v4 = 0xbee46552;
                    v5 = v9;
                }
            break_b6:
                sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0x7dea0405, 1);
                sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0x160030d7, v4);
                sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0xef512ec8, v5);
                v35 = v8->f0x34_32;
                v36 = v8->f0x3c_32;
                v6 = v35 != 0 ? v35 : 0x9746f072;
                if (v36 != 0) {
                    if (v8->f0x40_32 != 0) {
                        v37 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                        v38 = v37->f0x20_32;
                        if (v38 != 0) {
                            v39 = (void *)v37->f0x28_64;
                            v40 = v38 - 1;
                            v41 = (uint8_t)v36 & 0x7f;
                            v42 = v36 >> 7;
                            for (;;) {
                                v43 = v42 & v40;
                                v44 = ((char *)(v39)) + (uint64_t)v43 * 272;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v47 = ((char *)(v44)) + 16;
                                    v48 = (uint16_t)v46;
                                    do {
                                        v49 = ctz32(v48);
                                        if (*(uint32_u *)(((char *)(v47)) + (v49 << 4)) != v36) goto continue_144328562;
                                        v50 = (v43 << 4) | v49;
                                        if (v50 == -1) goto break_b29;
                                        v51 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v39)) + (uint64_t)(v50 >> 4) * 272 + ((v49 & 0xf) << 4) + 20)), ((char *)((void *)v8)) + 64);
                                        if (v51 == NULL) goto break_b29;
                                        sub_140b9df60(((struct class_14633aab0 *)(v2->f0x50_64)), 0x2a420e5f, v51);
                                        v52 = 1;
                                        goto L_b30;
                                    continue_144328562:
                                        v53 = (v48 - 1) & v48;
                                        v48 = v53;
                                    } while (v48 != 0);
                                }
                                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                                v42 = v43 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
break_b29:
    v52 = 0;
L_b30:
    sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0x7dea0405, 1);
    sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xb4349eca, v52);
    sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0x160030d7, v4);
    sub_140210950(((struct class_14633aab0 *)(v2->f0x50_64)), 0xef512ec8, v5);
    v54 = (struct s_1453de340_3 *)sub_1402a23d0(v6, 0x6f0783f5);
    if (v54 != NULL) {
        sub_140a0d870(((struct class_14633aab0 *)(v2->f0x50_64)), 0xb64c19f4, v54); return;
    }
    return;
}

struct class_1465d2ca0 *sub_144328880(void)
{
    struct class_1465d2ca0 *v1;

    v1 = (struct class_1465d2ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)v1))->ctor();
        v1->vt = ((struct class_1465d2ca0_vtbl *)((void *)&g_1465d2ca0));
    }
    return v1;
}

int8_t class_1465d2ca0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x19b732e0 && a2 != 0x4b377dac) {
        v1 = (a2 == 0xcf7f956f) | (a2 == 0x4ae87e00);
    }
    return v1;
}

uint64_t class_1465d2ca0__vf2(void)
{
    return 0x19b732e0;
}

uint64_t class_1465d2ca0__vf10(uint64_t a1, struct s_144328900_1 *a2, struct s_14120a580_1 *a3)
{
    struct s_144328900_32 *rax;
    uint32_t local_1c;

    if (a3 != NULL) {
        rax = (struct s_144328900_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
        if (rax != NULL) {
            rax = (struct s_144328900_32 *)sub_14520f7a0(rax->f0x9c_32);
            if (rax != NULL) {
                sub_14120a580(&local_1c, a3);
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142daffc0)(((struct s_142daffc0_0 *)(rax)), local_1c)));
            }
        }
    }
    return   (uint64_t)rax;
}

uint64_t class_1465d2ca0__vf11(uint64_t a1, struct s_144328960_1 *a2)
{
    struct s_144328960_32 *v1;
    uint64_t v2;
    struct s_144328960_33 *v3;

    v1 = (struct s_144328960_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144328960_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x3a8_64;
        }
    }
    return v2;
}

struct class_1465d2c30 *sub_1443289a0(void)
{
    struct class_1465d2c30 *v1;

    v1 = (struct class_1465d2c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)v1))->ctor();
        v1->vt = ((struct class_1465d2c30_vtbl *)((void *)&g_1465d2c30));
    }
    return v1;
}

void sub_1443289e0(uint64_t a1, struct class_1465d2c30 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)a2))->ctor();
        a2->vt = ((struct class_1465d2c30_vtbl *)((void *)&g_1465d2c30));
    }
    return;
}

int8_t class_1465d2c30__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4b377dac) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcf7f956f) | (a2 == 0x4ae87e00);
    }
    return v1;
}

uint64_t class_1465d2c30__vf2(void)
{
    return 0x4b377dac;
}

struct class_14659e650 *class_1465d2c30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbdea8));
}

struct class_1465c5280 *sub_144328a50(void)
{
    struct class_1465c5280 *v1;

    v1 = (struct class_1465c5280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5280 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465c5280__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x462c4a89) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcf7f956f) | (a2 == 0x4ae87e00);
    }
    return v1;
}

uint64_t class_1465c5280__vf2(void)
{
    return 0x462c4a89;
}

int32_t class_1465c5280::vf3(struct s_144326f00_1 *a2, struct s_1400bf940_16 *a3)
{
    struct s_144328ab0_32 *v1, *v2;
    uint64_t v3;

    ((struct class_1465c5210 *)((struct class_1465c5210 *)this))->vf3(a2, ((struct s_144326f00_2 *)(a3)));
    v1 = (struct s_144328ab0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   != 0 ? v1 : NULL;
    }
    v3 = sub_144329880(v2);
    if ((uint8_t)v3 != 0) {
        a3->f0x58_32 = 0x529ca627;
    }
    return v3;
}

void class_1465c5280::vf4(struct s_144328b00_1 *a2, uint64_t a3)
{
    struct s_144328b00_32 *v1, *v16, *v17, *v20, *v34;
    struct s_144328b00_35 *v2, *v21, *v35;
    uint32_t v3, v10, v22, v29, v37, v43, v50;
    uint64_t v4, v6, v8, v12, v13, v18, v23, v25, v27, v31, v32, v39, v40, v45, v46;
    void *v5, *v11, *v19, *v24, *v26, *v30, *v33, *v38, *v44, *v47;
    struct s_144328b00_34 *v7, *v14;
    struct s_144328b00_33 *v9, *v28, *v42;
    struct s_144328b00_39 *v15;
    struct s_144328b00_44 *v36;
    struct s_144328b00_43 *v41;
    struct s_144328b00_45 *v48;
    struct s_144328b00_46 *v49;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[88];

    sub_140c5fce0(this);
    v1 = (struct s_144328b00_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_144328b00_35 *)a2->f0x38_64;
        if (v2 != NULL) {
            local_b8 = v2->f0x20_64;
            for (;;) {
                v3 = *(uint32_u *)(local_b8 + 12);
                if (v3 != 0) {
                    v4 = (uint64_t)v3 << 3;
                    v5 = *(ptr_u *)(local_b8 + 16);
                    v6 = 0;
                    do {
                        v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                        if (v7 == NULL) goto continue_b15;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5c496c1e)   != 0) {
                            sub_140f7b380(((struct s_14008e810_0 *)(v7->f0x28_64)), 1);
                            goto break_b19;
                        }
                    continue_b15:
                        v6 = v6 + 8;
                    } while (v4 != v6);
                }
                v8 = *(uint64_u *)(local_b8 + 40);
                local_b8 = v8;
                if (v8 == 0) break;
            }
        }
    } else {
        v9 = (struct s_144328b00_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v14 == NULL) goto continue_b6;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x5c496c1e)   != 0) {
                        sub_140f7b380(((struct s_14008e810_0 *)(v14->f0x28_64)), 1);
                        goto break_b19;
                    }
                continue_b6:
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_144328b00_33 *)v9->f0x28_64;
            if (v9 == NULL) break;
        }
    }
break_b19:
    v15 = (struct s_144328b00_39 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v16 = (struct s_144328b00_32 *)a2->f0x40_64;
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0xa2e57123)   != 0 ? v16 : NULL;
    }
    if ((uint8_t)sub_144329880(v17) != 0) {
        this->vt->vf13(this, a2, v15); return;
    }
    if (v15 == NULL) {
        return;
    }
    v18 = ((uint64_t)(sub_14520f7a0(v15->f0x9c_32)));
    if (v18 == 0) {
        return;
    }
    v19 = (void *)(v18 + 3008);
    if ((uint8_t)sub_144fde3f0(v19) == 0) {
        return;
    }
    v20 = (struct s_144328b00_32 *)a2->f0x40_64;
    local_b8 = (uint64_t)v19;
    local_a8 = v18;
    if (v20 == NULL) {
        v21 = (struct s_144328b00_35 *)a2->f0x38_64;
        if (v21 == NULL) {
            return;
        }
        local_b0 = v21->f0x20_64;
        for (;;) {
            v22 = *(uint32_u *)(local_b0 + 12);
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 3;
                v24 = *(ptr_u *)(local_b0 + 16);
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(((char *)(v24)) + v25);
                    if (v26 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x5c496c1e)   != 0) goto break_b44;
                    }
                    v25 = v25 + 8;
                } while (v23 != v25);
            }
            v27 = *(uint64_u *)(local_b0 + 40);
            local_b0 = v27;
            if (v27 == 0) {
                return;
            }
        }
    } else {
        v28 = (struct s_144328b00_33 *)v20->f0x20_64;
        for (;;) {
            v29 = v28->f0xc_32;
            if (v29 != 0) {
                v30 = (void *)v28->f0x10_64;
                v31 = (uint64_t)v29 << 3;
                v32 = 0;
                do {
                    v33 = *(ptr_u *)(((char *)(v30)) + v32);
                    if (v33 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 0))(v33, 0x5c496c1e)   != 0) goto break_b44;
                    }
                    v32 = v32 + 8;
                } while (v31 != v32);
            }
            v28 = (struct s_144328b00_33 *)v28->f0x28_64;
            if (v28 == NULL) {
                return;
            }
        }
    }
break_b44:
    v34 = (struct s_144328b00_32 *)a2->f0x40_64;
    local_a0 = a3;
    if (v34 == NULL) {
        v35 = (struct s_144328b00_35 *)a2->f0x38_64;
        if (v35 == NULL) goto L_b68;
        v36 = (struct s_144328b00_44 *)v35->f0x20_64;
        for (;;) {
            v37 = v36->f0xc_32;
            if (v37 == 0) goto continue_b60;
            v38 = (void *)v36->f0x10_64;
            v39 = (uint64_t)v37 << 3;
            v40 = 0;
            do {
                v41 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v38)) + v40)));
                if (v41 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 0))(v41, 0x9515e90a)   != 0) goto break_b62;
                }
                v40 = v40 + 8;
            } while (v39 != v40);
        continue_b60:
            v36 = (struct s_144328b00_44 *)v36->f0x28_64;
            if (v36 == NULL) goto L_b68;
        }
    } else {
        v42 = (struct s_144328b00_33 *)v34->f0x20_64;
        for (;;) {
            v43 = v42->f0xc_32;
            if (v43 == 0) goto continue_b51;
            v44 = (void *)v42->f0x10_64;
            v45 = (uint64_t)v43 << 3;
            v46 = 0;
            do {
                v41 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v44)) + v46)));
                if (v41 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 0))(v41, 0x9515e90a)   != 0) goto break_b62;
                }
                v46 = v46 + 8;
            } while (v45 != v46);
        continue_b51:
            v42 = (struct s_144328b00_33 *)v42->f0x28_64;
            if (v42 == NULL) goto L_b68;
        }
    }
break_b62:
    v47 = (void *)v41->f0x30_64;
    if (v47 != NULL) {
        v48 = (struct s_144328b00_45 *)this->sub_144329850(v15, v47);
        if (v48 != NULL && (v48->f0x14_8 & 2) != 0) {
            v49 = (struct s_144328b00_46 *)local_a8;
            v50 = v49->f0x10_32;
            v49->f0x10_32 = (v50 & 0xffffefff) | (((uint32_t)((v50 >> 12) & 1) - 1) & 0x1000);
            if ((v49->f0x28_64 | v49->f0x18_64) != 0) {
                ((fn_t)v49->f0x30_64)(((char *)((void *)v49)) + 24, 12);
            }
            sub_142dae650(v49, 0, 0, 1, 1);
        }
    }
L_b68:
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(local_b8)));
    sub_14432a3a0(this, a2, ((struct s_141302cd0_1 *)(local_98)), ((struct s_14432a3a0_3 *)(local_a0)));
    return;
}

void class_1465c5280__vf5(uint64_t a1, struct s_144328ec0_1 *a2)
{
    struct s_144328ec0_32 *v1;
    struct s_144328ec0_33 *v2;
    uint32_t v3, v10;
    void *v4, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_144328ec0_34 *v7;
    struct s_144328ec0_35 *v8;
    struct s_144328ec0_36 *v9;

    v1 = (struct s_144328ec0_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144328ec0_33 *)v1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5c496c1e)   != 0) {
                        sub_140f7b380(((struct s_14008e810_0 *)(v7->f0x28_64)), 1); return;
                    }
                }
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_144328ec0_33 *)v2->f0x28_64;
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return;
            }
        }
    }
    v8 = (struct s_144328ec0_35 *)a2->f0x38_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144328ec0_36 *)v8->f0x20_64;
    for (;;) {
        v10 = v9->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5c496c1e)   != 0) {
                        sub_140f7b380(((struct s_14008e810_0 *)(v7->f0x28_64)), 1); return;
                    }
                }
                v13 = v13 + 8;
            } while (v12 != v13);
        }
        v9 = (struct s_144328ec0_36 *)v9->f0x28_64;
        if (v9 == NULL) break;
    }
    return;
}

void class_1465c5280::vf6(struct s_144328f90_1 *a2, struct s_1400bf940_16 *a3, void *a4)
{
    struct s_144328f90_32 *v1, *v2, *v4;
    uint64_t v3, v8, v9, v15, v16;
    struct s_144328f90_33 *v5;
    uint32_t v6, v13;
    void *v7, *v14;
    struct s_144328f90_34 *v10;
    struct s_144328f90_35 *v11;
    struct s_144328f90_36 *v12;

    ((struct class_1465c5210 *)((struct class_1465c5210 *)this))->vf6(a2, ((struct s_1403c8030_0 *)(a3)), a4);
    v1 = (struct s_144328f90_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   != 0 ? v1 : NULL;
    }
    if ((uint8_t)sub_144329880(v2) == 0) {
        a3->f0x58_32 = 0xd698e8e8;
    } else {
        a3->f0x58_32 = 0x529ca627;
        v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0)));
        this->vt->vf13(this, a2, v3);
        v4 = (struct s_144328f90_32 *)a2->f0x40_64;
        if (v4 != NULL) {
            v5 = (struct s_144328f90_33 *)v4->f0x20_64;
            for (;;) {
                v6 = v5->f0xc_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x10_64;
                    v8 = (uint64_t)v6 << 3;
                    v9 = 0;
                    do {
                        v10 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                        if (v10 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) {
                                sub_140f7b380(((struct s_14008e810_0 *)(v10->f0x28_64)), 1); return;
                            }
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                }
                v5 = (struct s_144328f90_33 *)v5->f0x28_64;
                if (__builtin_expect(!!(v5 == NULL), 1)) {
                    return;
                }
            }
        }
        v11 = (struct s_144328f90_35 *)a2->f0x38_64;
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_144328f90_36 *)v11->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v10 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) {
                            sub_140f7b380(((struct s_14008e810_0 *)(v10->f0x28_64)), 1); return;
                        }
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_144328f90_36 *)v12->f0x28_64;
            if (v12 == NULL) break;
        }
    }
    return;
}

void class_1465c5280::vf9(struct s_1443290c0_1 *a2)
{
    struct s_1443290c0_32 *v1;
    struct s_1443290c0_33 *v2;
    struct s_1443290c0_35 *v3;
    uint64_t v4;
    struct s_1443290c0_36 *v5, *v6;
    uint32_t local_2c;

    v1 = (struct s_1443290c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1443290c0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v2->f0x1538_32 = 0;
    v3 = ((struct s_14003a110_32 *)(*(ptr_u *)(((char *)(sub_142da4c20(v2, 1))) + 88)));
    if ((uint8_t)sub_144315d60(v1) == 0) {
        v4 = 0;
    } else {
        sub_140fd1380(((struct s_140fd1380_0 *)(a2->f0x40_64)), &local_2c);
        if (local_2c != 0xda8f5f53) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)&local_2c & 0xffffffffffffff00) | ((v3->f0x3c_8 & 0x40) >> 6);
        }
    }
    sub_142daedb0(((struct s_142daedb0_0 *)(v2)), v4);
    v5 = (struct s_1443290c0_36 *)a2->f0x40_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xa2e57123)   != 0 ? v5 : NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_144329880(v6) == 0), 0)) {
        sub_1443299a0(this->f0x38_8, a2);
        sub_144329b40(this, a2); return;
    }
    return;
}

void class_1465c5280::vf10(struct s_1443291b0_1 *a2, struct s_1400535c0_34 *a3)
{
    struct s_1443291b0_32 *v1;
    struct s_1443291b0_33 *v2;
    struct s_1443291b0_34 *v3;
    struct s_1443291b0_37 *v4;
    struct s_1443291b0_38 *v5;
    uint32_t v6, v12, v19, v20, v23, v24, v26, v30, v33, v34, v39, v40, v41, v45, v46;
    void *v7, *v13, *v16, *v37;
    uint64_t v8, v9, v14, v15, v21, v22, v25, v28, v35, v36, v38, v43, v49;
    struct s_1443291b0_36 *v10;
    struct s_1443291b0_35 *v11;
    struct s_1443291b0_39 *v17;
    struct s_1443291b0_40 *v18;
    struct s_1443291b0_41 *v27;
    bool v29, v44;
    struct s_1443291b0_42 *v31;
    float v32;
    struct s_1443291b0_43 *v42;
    struct s_1443291b0_44 *v47;
    struct s_1443291b0_45 *v48;
    uint8_t local_88[72];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1443291b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 != NULL) {
        v2 = (struct s_1443291b0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xbb8_64 = (uint64_t)a3;
        }
    }
    v3 = (struct s_1443291b0_34 *)a2->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1443291b0_37 *)a2->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1443291b0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b20;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1406cc090_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) goto break_b22;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b20:
            v5 = (struct s_1443291b0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_1443291b0_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b11;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v10 = ((struct s_1406cc090_0 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) goto break_b22;
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b11:
            v11 = (struct s_1443291b0_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b22:
    sub_1443297e0(((struct s_1443297e0_0 *)(v10)), ((struct s_140068c00_35 *)(a3)));
    v10->f0x38_64 = ((uint64_t)(this->sub_144329850(v1, a3)));
    v16 = (void *)sub_144313760(v1);
    if (v16 == NULL) {
        return;
    }
    sub_142da3160(v16);
    *(uint32_u *)v16 = ((uint32_t)this->f0x2c_8 << 16) | (*(uint32_u *)v16 & 0xfffeffff);
    v17 = (struct s_1443291b0_39 *)VCALL(a3, 8)(a3, v1);
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_1443291b0_40 *)v17->f0x40_64;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(ptr_u *)local_88 = v18;
    *(uint64_u *)&local_88[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_88[48] = 0x42de5e38;
    v19 = v18->f0x1c_32;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    v20 = v19 & 0x7fffffff;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        return;
    }
    *(uint64_u *)&local_88[56] = v20;
    *(ptr_u *)&local_88[64] = v16;
    v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = (int32_t)(v22 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v22 & 0x1f);
        if ((v26 & v23) == 0) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v28 = v27->f0x20_64;
            v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0) + v25))) != 0;
            if (v29) {
                v30 = v26;
            } else {
                v30 = 0;
            }
            if (v29) break;
            v23 = v23 | v26;
            v24 = v24 | v30;
        } else if ((v26 & v24) != 0) break;
        v25 = v25 + 80;
        if (v21 == v25) {
            v22 = *(uint64_u *)&local_88[56];
            break;
        }
        v22 = v22 + 1;
    }
    v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v32 = *(float_u *)&local_88[32];
    v33 = v31->f0x1c_32;
    *(uint32_u *)&local_88[16] = v22;
    v34 = v33 & 0x7fffffff;
    if (!(v32 > 0.0f)) {
        v35 = 0;
    } else {
        if (v34 == 0) {
            return;
        }
        v36 = v31->f0x20_64;
        v37 = (void *)((v36 == 1 ? 0 : v36 + (uint64_t)v31 + 32) + 72);
        v35 = 0;
        while (!(*(float_u *)v37 >= v32)) {
            v35 = v35 + 1;
            if (v34 == v35) {
                v35 = 0;
                break;
            }
            v37 = ((char *)(v37)) + 80;
        }
    }
    *(uint32_u *)&local_88[12] = v35;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    *(uint32_u *)&local_88[28] = 0;
    *(uint64_u *)&local_88[20] = 0xffffffff;
    if (v34 == 0) {
        return;
    }
    v38 = 0;
    v39 = 0;
    v40 = 0;
    for (;;) {
        v41 = (int32_t)(v38 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v38 & 0x1f);
        if ((v41 & v39) == 0) {
            v42 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v43 = v42->f0x20_64;
            v44 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v35 + v38) % v34) * 80 + (v43 != 1 ? v43 + (uint64_t)v42 + 32 : 0)))) != 0;
            v45 = v44 ? v41 : 0;
            if (v44) break;
            v39 = v39 | v41;
            v40 = v40 | v45;
        } else if ((v41 & v40) != 0) break;
        v46 = (uint32_t)v38 + 1;
        if (v34 == v46) {
            v38 = v34;
            break;
        }
        v38 = v46;
    }
    v47 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v48 = ((struct s_140132610_33 *)(*(ptr_u *)&local_88[64]));
    if ((uint32_t)v38 < (v47->f0x1c_32 & 0x7fffffff)) {
        v49 = v47->f0x20_64;
        if (((v49 == 0xffffffffffffffe0 - (uint64_t)v47) | (v49 == 1)) == 0) {
            v48->f0x2_8 = v48->f0x2_8 | 4;
        }
    }
    return;
}

uint64_t class_1465c5280::vf11(struct s_144327860_1 *a2)
{
    struct s_144329530_32 *v1;
    struct s_144329530_33 *v2;
    struct s_144329530_36 *v3;
    struct s_144329530_37 *v4;
    uint32_t v5, v11, v16, v19;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14, v18;
    struct s_144329530_35 *v9;
    struct s_144329530_34 *v10;
    struct s_144329530_38 *v15;
    struct s_144329530_39 *v17;
    struct s_144329530_40 *v20;
    struct s_144329530_41 *v21;

    v1 = (struct s_144329530_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_144329530_33 *)a2->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_144329530_36 *)a2->f0x38_64;
        if (v3 == NULL) {
            return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
        }
        v4 = (struct s_144329530_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b16;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_144329530_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b18;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b16:
            v4 = (struct s_144329530_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
            }
        }
    } else {
        v10 = (struct s_144329530_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b7;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = ((struct s_144329530_35 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b18;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b7:
            v10 = (struct s_144329530_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
            }
        }
    }
break_b18:
    if (this->f0x38_8 == 1) {
        v15 = (struct s_144329530_38 *)v9->f0x58_64;
        if (v15 != NULL) {
            if ((uint8_t)sub_144315d60(v1) != 0) {
                v16 = v15->f0x8_32;
                if (v16 != 0) {
                    v17 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                    v18 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0x140_64)), v17->f0x148_16, v16)));
                    if (v18 != 0) {
                        return v18;
                    }
                }
            }
            v19 = v15->f0x4_32;
            if (v19 != 0) {
                v20 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                v18 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x140_64)), v20->f0x148_16, v19)));
                if (v18 != 0) {
                    return v18;
                }
            }
        }
    }
    if (v1 == NULL || this->f0x39_8 == 0) {
        return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
    }
    v21 = (struct s_144329530_41 *)sub_14520f7a0(v1->f0x9c_32);
    if (v21 == NULL) {
        return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
    }
    v18 = v21->f0x1c00_64;
    if (v18 == 0) {
        return class_1465c5210__vf11(((uint64_t)((struct class_1465c5210 *)__noarg)), a2);
    }
    return v18;
}

void class_1465c5280__vf13(uint64_t a1, struct s_1443296c0_1 *a2, uint64_t a3)
{
    struct s_1443296c0_32 *v1, *v2;
    struct s_1443296c0_35 *v3;
    struct s_1443296c0_36 *v4;
    uint32_t v5, v11;
    void *v6, *v12, *v15;
    uint64_t v7, v8, v13, v14;
    struct s_1443296c0_34 *v9;
    struct s_1443296c0_33 *v10;

    v1 = (struct s_1443296c0_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        return;
    }
    v2 = (struct s_1443296c0_32 *)a2->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_1443296c0_35 *)a2->f0x38_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1443296c0_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b18;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b18:
            v4 = (struct s_1443296c0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1443296c0_33 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b9;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b20;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b9:
            v10 = (struct s_1443296c0_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    v15 = (void *)v9->f0x30_64;
    if (v15 != NULL) {
        sub_142c8a020(v15, ((struct s_1402018a0_1 *)(VCALL(v1, 31)(v1))), a3); return;
    }
    return;
}

void sub_1443297e0(struct s_1443297e0_0 *a1, struct s_1443297e0_1 *a2)
{
    struct s_1443297e0_32 *v1;
    uint32_t v2;

    a1->f0x30_64 = (uint64_t)a2;
    v1 = (struct s_1443297e0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = a2->f0x2c_32 & 4;
            if ((uint8_t)(v2 >> 2) != (a1->f0x20_8 & 0x20) >> 5) {
                sub_144326640(v1, v2 == 0);
                a1->f0x20_8 = ((uint8_t)v2 << 3) | (a1->f0x20_8 & 0xdf);
            }
        }
    }
    return;
}

void *class_1465c5280::sub_144329850(void *a2, void *a3)
{
    void *v1;

    if (a3 != NULL) {
        v1 = (void *)VCALL(a3, 11)(a3);
        if (v1 != NULL) {
            return v1;
        }
    }
    return (void *)this->f0x30_64;
}

int32_t sub_144329880(struct s_144329880_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_144329880_32 *v6;
    uint8_t local_c8[32];
    uint8_t local_91[89];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(ptr_u *)&local_91[65] = (void *)sub_14432a380;
        *(ptr_u *)&local_91[73] = (void *)sub_140004380;
        *(ptr_u *)&local_91[81] = (void *)sub_140004380;
        v2 = (uint64_t)local_91 & 0xfffffffffffffff0;
        for (;;) {
            v3 = *(uint64_u *)&local_91[65];
            if (v3 == 0) {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            } else {
                v4 = *(uint64_u *)&local_91[81];
                if (v4 == 0) {
                    *(uint64_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = *(uint64_u *)v2;
                    *(uint128_u *)&local_c8[16] = 0;
                } else {
                    v5 = *(uint64_u *)&local_91[73];
                    *(uint64_u *)local_c8 = v2;
                    *(uint64_u *)&local_c8[8] = v3;
                    *(uint64_u *)&local_c8[16] = v5;
                    *(uint64_u *)&local_c8[24] = v4;
                }
            }
            v6 = (struct s_144329880_32 *)VCALL(a1, 22)(a1, local_c8);
            if (v6 != NULL) {
                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | v6->f0x8_8;
                break;
            }
            a1 = (struct s_144329880_0 *)a1->f0x18_64;
            if (a1 == NULL) {
                v1 = 0;
                break;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xa2e57123)   == 0) {
                v1 = 0;
                break;
            }
        }
        v7 = *(uint64_u *)&local_91[81];
        if (v7 != 0) {
            ((fn_t)v7)(v2);
        }
    }
    return v1;
}

void sub_1443299a0(uint8_t a1, struct s_1443299a0_1 *a2)
{
    struct s_1443299a0_33 *v1;
    struct s_1443299a0_34 *v2;
    struct s_1443299a0_37 *v3;
    struct s_1443299a0_38 *v4;
    uint32_t v5, v11;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14, v15, v16;
    struct s_1443299a0_36 *v9;
    struct s_1443299a0_35 *v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    if ((a1 & 1) == 0) {
        return;
    }
    v1 = (struct s_1443299a0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return;
    }
    sub_144315220(v1, &local_3c, local_34, 0);
    v2 = (struct s_1443299a0_34 *)a2->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_1443299a0_37 *)a2->f0x38_64;
        if (v3 == NULL) goto L_b19;
        v4 = (struct s_1443299a0_38 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b18;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_144315210_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b18:
            v4 = (struct s_1443299a0_38 *)v4->f0x28_64;
            if (v4 == NULL) goto L_b19;
        }
    } else {
        v10 = (struct s_1443299a0_35 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b9;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = ((struct s_144315210_0 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) goto break_b20;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b9:
            v10 = (struct s_1443299a0_35 *)v10->f0x28_64;
            if (v10 == NULL) goto L_b19;
        }
    }
break_b20:
    if (v9->f0x58_64 != 0) {
        sub_14432a360(v9, local_3c);
        return;
    L_b19:
        v9 = NULL;
    }
    v15 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
    if (v15 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_38 = 6;
    v16 = sub_142c8b570(((struct s_140067d10_33 *)(*(uint64_u *)(((char *)(sub_142da4c20(((void *)(v15)), 1))) + 8))), v1, &local_38);
    if (v16 != 0) {
        sub_144315210(v9, v16);
        sub_14432a360(v9, local_3c);
    }
    return;
}

void sub_144329b40(struct class_1465c5280 *a1, struct s_144329b40_1 *a2)
{
    void *rbp;
    struct s_144329b40_32 *v1;
    struct s_144329b40_33 *v2;
    struct s_144329b40_34 *v3;
    struct s_144329b40_37 *v4;
    uint8_t v5, v29;
    void *v6, *v10;
    struct s_144329b40_36 *v7;
    struct s_144329b40_38 *v8;
    int32_t v9, v14, v50, v63;
    uint64_t v11, v12, v15, v16;
    struct s_144329b40_35 *v13;
    struct s_144329b40_39 *v17;
    float v18, v22, v23, v24, v25, v27, v30, v31, v33, v34, v37, v40, v41, v42, v43, v45, v46, v47, v49,
        v51, v52, v53, v55, v57, v59, v60, v62;
    uint128_t v19, v20, v21, v26, v28, v32, v35, v36, v38, v39, v44, v48, v54, v58, v61, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    struct s_144329b40_41 *v56;
    uint8_t local_194[28];
    uint32_t local_16c;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_144329b40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144329b40_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144329b40_34 *)a2->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_144329b40_37 *)a2->f0x38_64;
        v5 = 1;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v6 = NULL;
            v7 = NULL;
        } else {
            v8 = (struct s_144329b40_38 *)v4->f0x20_64;
            *(ptr_u *)&local_194[4] = v2;
            do {
                v9 = v8->f0xc_32;
                if (v9 == 0) goto continue_b18;
                v10 = (void *)v8->f0x10_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v7 = ((struct s_144329b40_36 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                    if (v7 == NULL) goto continue_b17;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   != 0) {
                        v6 = (void *)v7->f0x30_64;
                        v2 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_194[4]));
                        v5 = 0;
                        goto L_b21;
                    }
                continue_b17:
                    v12 = v12 + 8;
                } while (v11 != v12);
            continue_b18:
                v8 = (struct s_144329b40_38 *)v8->f0x28_64;
            } while (v8 != NULL);
            v6 = NULL;
            v2 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_194[4]));
            v7 = NULL;
        }
    } else {
        v13 = (struct s_144329b40_35 *)v3->f0x20_64;
        *(ptr_u *)&local_194[4] = v2;
        do {
            v14 = v13->f0xc_32;
            if (v14 == 0) goto continue_b9;
            rbp = (void *)v13->f0x10_64;
            v15 = (uint64_t)v14 << 3;
            v16 = 0;
            do {
                v7 = ((struct s_144329b40_36 *)(*(ptr_u *)(((char *)(rbp)) + v16)));
                if (v7 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   != 0) {
                    v6 = (void *)v7->f0x30_64;
                    v2 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_194[4]));
                    v5 = 0;
                    goto L_b21;
                }
            continue_b8:
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b9:
            v13 = (struct s_144329b40_35 *)v13->f0x28_64;
        } while (v13 != NULL);
        v5 = 1;
        v6 = NULL;
        v2 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_194[4]));
        v7 = NULL;
    }
L_b21:
    v17 = (struct s_144329b40_39 *)((struct class_1465c5280 *)(a1))->sub_144329850(v1, v6);
    if (v17 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0) {
        return;
    }
    if ((v17->f0x14_8 & 1) == 0) {
        v18 = v17->f0x10_f32;
        if (v18 == 0.0f) {
            return;
        }
    }
    sub_142daf0e0(v2, local_168);
    if (__builtin_expect(!!((v17->f0x14_8 & 1) != 0), 1)) {
        sub_1443153e0(((struct s_140118050_0 *)(local_128)), ((struct s_1402ca680_2 *)(*(uint64_u *)(((char *)(sub_142da4c20(v2, 1))) + 88))), v1, local_168, 0, 1);
        v19 = *(uint128_t *)local_128;
        v20 = *(uint128_t *)&local_128[16];
        v21 = *(uint128_t *)&local_128[32];
        sub_142daf0e0(v2, local_128);
        *(uint128_t *)&local_168[48] = *(uint128_t *)&local_128[48];
        if (v5 == 0) {
            v22 = v7->f0x78_f32;
            v23 = as_f32((uint32_t)as_u128(atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3))));
            *(float_u *)local_194 = v23;
            v24 = v23 - v22;
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v26 = fmodf(v25 + v24, 6.2831855f);
            v27 = as_f32((uint32_t)v26) - v25;
            v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
            v7->f0x7c_32 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)) & 0x3f800000);
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
                v29 = 0;
            } else if (((v2->f0x58_32 & 4) | (v2->f0x10_32 & 0x10)) != 0) {
                v29 = 0;
            } else {
                v30 = *(float_u *)&g_149aa28d4;
                v31 = *(float_u *)&g_149aa28d8;
                if (v30 > 0.0f || v31 > 0.0f) {
                    v32 = *(uint128_t *)(((char *)((void *)v2)) + 1104);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) {
                        v29 = 0;
                    } else {
                        v33 = *(float_u *)&g_14abbef4c;
                        if (!(v33 > 0.0f)) {
                            v29 = 0;
                        } else {
                            *(float_u *)&local_194[4] = v33;
                            v34 = v23 - as_f32((uint32_t)as_u128(atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v32, v32, 1, 1, 3, 3))));
                            v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                            *(uint128_t *)&local_194[12] = v35;
                            v36 = fmodf(as_f32((uint32_t)v35) + v34, 6.2831855f);
                            v37 = as_f32((uint32_t)v36) - *(float_u *)&local_194[12];
                            v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
                            if (!(v31 > 0.0f)) {
                                v39 = (uint128_t)as_u32(v30);
                                v40 = as_f32((uint32_t)v38);
                            } else {
                                v41 = v31 * as_f32((uint32_t)v38) / *(float_u *)&local_194[4];
                                *(uint128_t *)&local_194[12] = v38;
                                v42 = v41 + v23;
                                v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
                                v44 = fmodf(v43 + v42, 6.2831855f);
                                v45 = as_f32((uint32_t)v44) - v43;
                                local_16c = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
                                sub_142daf890(v2, &local_16c, 0);
                                v46 = as_f32(local_16c) - v23;
                                v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, 0xc0490fdb));
                                v48 = fmodf(v47 + v46, 6.2831855f);
                                v49 = as_f32((uint32_t)v48) - v47;
                                v50 = *(uint128_t *)&local_194[12];
                                v2->f0x1538_32 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
                                v39 = *(uint32_u *)&g_149aa28d4;
                                v40 = as_f32(v50);
                            }
                            if (!(as_f32((uint32_t)v39) > 0.0f)) {
                                v29 = 0;
                            } else {
                                v51 = as_f32((uint32_t)v39) * v40 / *(float_u *)&local_194[4] + as_f32((uint32_t)v28);
                                v28 = insert128(v39, as_u32(v51), 0, 32);
                                v52 = v22 + v51;
                                v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                v54 = fmodf(v53 + v52, 6.2831855f);
                                v55 = as_f32((uint32_t)v54) - v53;
                                *(uint32_u *)local_194 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
                                v29 = 1;
                            }
                        }
                    }
                } else {
                    v29 = 0;
                }
            }
            v56 = (struct s_144329b40_41 *)v7->f0x58_64;
            if (v56 != NULL) {
                v57 = v56->f0x24_f32;
                if (v57 >= 0.0f) {
                    v58 = (uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v59 = v22 + as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v58)), 0, 32), v58, (uint128_t)as_u32(f32_min_x86(v57, as_f32((uint32_t)v28)))));
                    v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v61 = fmodf(v60 + v59, 6.2831855f);
                    v62 = as_f32((uint32_t)v61) - v60;
                    *(uint32_u *)local_194 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32));
                    sub_142daf890(v2, local_194, 0);
                    goto L_14432a0e2;
                }
            }
            if ((v29 | (uint8_t)sub_142daf890(v2, local_194, 0)) != 1) {
                ((struct class_146401cd0 *)((struct class_146401cd0 *)v7))->vf6();
                goto L_b48;
            }
        L_14432a0e2:
            v63 = *(uint32_u *)local_194;
            v64 = cosf(v63);
            v65 = as_u128(sinf(v63)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_shuffle32x4(v_shuffle32x4(v65, v64, 0, 4, -1, -1), v65, 0, 1, -1, 4);
            v66 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v67 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v67, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v66));
            *(uint128_t *)local_168 = v19;
            v21 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v67));
            ((struct class_146401cd0 *)((struct class_146401cd0 *)v7))->vf6();
        }
    } else {
        v19 = *(uint128_t *)local_168;
        v20 = *(uint128_t *)&local_168[16];
        v21 = *(uint128_t *)&local_168[32];
    }
L_b48:
    v68 = v17->f0x10_32;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = (uint128_t)as_u32(as_f32((uint32_t)v69) * 0.63661975f);
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
    v74 = v_sitof32x4(v73);
    v75 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v69));
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
    v78 = v73 & u128(0x100000001, 0x100000001);
    v79 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = v_select32x4(v_eq32x4(v78, 0), v77, v79);
    v81 = v_select32x4(v_sub32x4(0, v78), v77, v79);
    v82 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
    v83 = v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
    v84 = v_fmul32x4(v19, v82);
    v85 = v_fmul32x4(v19, v83);
    v86 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
    v87 = v_fadd32x4(v85, v86);
    v88 = v_fmul32x4(v20, v83);
    v89 = v_fmul32x4(v21, v83);
    *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v86, v85), v87, 0, 4, 1, 5), v_shuffle32x4(v19, v87, 2, 1, 5, 7), 2, 1, 4, 6);
    v90 = v_fmul32x4(v20, v82);
    v91 = v_fmul32x4(v21, v82);
    v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v93 = v_shuffle32x4(v91, v91, 1, 0, 7, 7);
    v94 = v_fadd32x4(v88, v92);
    v95 = v_fadd32x4(v89, v93);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v88), v94, 0, 4, 1, 5), v_shuffle32x4(v20, v94, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v93, v89), v95, 0, 4, 1, 5), v_shuffle32x4(v21, v95, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_142daf0a0(v2, ((struct s_140118050_0 *)(local_168)), 0);
    return;
}

void sub_14432a360(struct s_14432a360_0 *a1, float a2)
{
    a1->f0x20_8 = a1->f0x20_8 & 0xef;
    a1->f0x80_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x78_32 = as_u32(a2);
    return;
}

uint64_t sub_14432a380(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x4b2b22e6);
}

void sub_14432a3a0(struct class_1465c5280 *a1, struct s_14432a3a0_1 *a2, struct s_141302cd0_1 *a3, struct s_14432a3a0_3 *a4)
{
    uint64_t v1, v7, v8, v13, v14, v16, v23, v24, v30, v31, v53, v62, v120, v123, v124, v125, v126, v131,
        v133, v134, v135, v136, v137;
    struct s_14432a3a0_33 *v2, *v18;
    struct s_14432a3a0_36 *v3, *v19;
    struct s_14432a3a0_37 *v4, *v20;
    uint32_t v5, v11, v21, v28, v34, v35, v36, v38, v39, v42, v44, v45, v46, v47, v48, v49, v60, v61,
        v127, v129, v138;
    void *v6, *v12, *v22, *v29, *v33, *v40, *v43, *v55, *v58, *v64, *v130, *v132;
    struct s_14432a3a0_35 *v9, *v15;
    struct s_14432a3a0_34 *v10, *v27;
    struct s_14432a3a0_38 *v17;
    struct s_14432a3a0_39 *v25;
    struct s_14432a3a0_40 *v26;
    struct s_14432a3a0_41 *v32;
    uint128_t v37, v41, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v121, v122;
    uint8_t v50;
    struct s_14432a3a0_42 *v51;
    struct s_140c05810_0 *v52;
    struct s_14432a3a0_43 *v54;
    struct s_14432a3a0_44 *v56;
    int64_t v57;
    struct s_14432a3a0_46 *v59;
    struct s_142c4f920_1 *v63;
    struct class_14655f2f0 *v65;
    struct s_1443220e0_1 *v128;
    float v139;
    struct s_14432a3a0_49 *v140, *v141, *v142;
    struct class_1465c5280 *v143;
    uint64_t local_218;
    uint32_t local_20c;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[64];
    uint8_t local_198[16];
    uint8_t local_188[48];
    uint8_t local_14c[12];
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[80];

    if (__builtin_expect(!!((uint8_t)sub_144fde3f0(a3) == 0), 0)) {
        return;
    }
    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14432a3a0_33 *)a2->f0x40_64;
    local_1e8 = (uint64_t)a1;
    local_1e0 = v1;
    if (v2 == NULL) {
        v3 = (struct s_14432a3a0_36 *)a2->f0x38_64;
        if (v3 == NULL) {
            local_218 = 0;
        } else {
            v4 = (struct s_14432a3a0_37 *)v3->f0x20_64;
            local_218 = 0;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b18;
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_140591140_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 == NULL) goto continue_b17;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   != 0) {
                        local_218 = v9->f0x30_64;
                        goto L_b21;
                    }
                continue_b17:
                    v8 = v8 + 8;
                } while (v7 != v8);
            continue_b18:
                v4 = (struct s_14432a3a0_37 *)v4->f0x28_64;
            } while (v4 != NULL);
        }
    } else {
        v10 = (struct s_14432a3a0_34 *)v2->f0x20_64;
        local_218 = 0;
        do {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b9;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = ((struct s_140591140_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v15 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x9515e90a)   != 0) {
                    local_218 = v15->f0x30_64;
                    goto L_b21;
                }
            continue_b8:
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b9:
            v10 = (struct s_14432a3a0_34 *)v10->f0x28_64;
        } while (v10 != NULL);
    }
L_b21:
    v16 = ((uint64_t)(((struct class_1465c5280 *)(local_1e8))->sub_144329850(((void *)(local_1e0)), ((void *)(local_218)))));
    local_1f8 = v16;
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_14432a3a0_38 *)sub_140656e00(((void *)(a2->f0x40_64)));
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_14432a3a0_33 *)a2->f0x40_64;
    if (v18 == NULL) {
        v19 = (struct s_14432a3a0_36 *)a2->f0x38_64;
        if (v19 == NULL) {
            return;
        }
        v20 = (struct s_14432a3a0_37 *)v19->f0x20_64;
        for (;;) {
            v21 = v20->f0xc_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x10_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                    if (v25 != NULL) {
                        v26 = (struct s_14432a3a0_40 *)VCALL(v25, 0)(v25, 0x5c496c1e);
                        if ((uint8_t)(uint64_t)v26 != 0) goto break_b42;
                    }
                    v24 = v24 + 8;
                } while (v23 != v24);
            }
            v20 = (struct s_14432a3a0_37 *)v20->f0x28_64;
            if (v20 == NULL) {
                return;
            }
        }
    } else {
        v27 = (struct s_14432a3a0_34 *)v18->f0x20_64;
        for (;;) {
            v28 = v27->f0xc_32;
            if (v28 != 0) {
                v29 = (void *)v27->f0x10_64;
                v30 = (uint64_t)v28 << 3;
                v31 = 0;
                do {
                    v25 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v29)) + v31)));
                    if (v25 != NULL) {
                        v26 = (struct s_14432a3a0_40 *)VCALL(v25, 0)(v25, 0x5c496c1e);
                        if ((uint8_t)(uint64_t)v26 != 0) goto break_b42;
                    }
                    v31 = v31 + 8;
                } while (v30 != v31);
            }
            v27 = (struct s_14432a3a0_34 *)v27->f0x28_64;
            if (v27 == NULL) {
                return;
            }
        }
    }
break_b42:
    v32 = (struct s_14432a3a0_41 *)local_1e0;
    if (a4->f0xd4_32 != 0) {
        v33 = (void *)a4->f0xd8_64;
        v34 = *(uint32_u *)v33;
        if (v34 != 0) {
            v26 = ((struct s_14432a3a0_40 *)(*(ptr_u *)&g_14ab73ae8));
            v35 = v26->f0x20_32;
            if (v35 != 0) {
                v26 = (struct s_14432a3a0_40 *)v26->f0x28_64;
                v36 = v35 - 1;
                v37 = (uint8_t)v34 & 0x7f;
                v38 = v34 >> 7;
                for (;;) {
                    v39 = v38 & v36;
                    v40 = ((char *)((void *)v26)) + (uint64_t)v39 * 272;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = ((char *)(v40)) + 16;
                        v44 = (uint16_t)v42;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(((char *)(v43)) + (v45 << 4)) != v34) goto continue_14432a689;
                            v46 = (v39 << 4) | v45;
                            if (v46 == -1) goto break_b55;
                            v26 = (struct s_14432a3a0_40 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)((void *)v26)) + (uint64_t)(v46 >> 4) * 272 + ((v45 & 0xf) << 4) + 20)), ((char *)(v33)) + 8);
                            if (v26 == NULL) goto break_b55;
                            local_200 = (uint64_t)v26;
                            local_208 = 0;
                            *(uint64_u *)local_1f0 = 0;
                            v47 = 0;
                            goto L_b62;
                        continue_14432a689:
                            v48 = (v44 - 1) & v44;
                            v44 = v48;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                    v38 = v39 + 1;
                }
            }
        }
    }
break_b55:
    v49 = a4->f0x64_32;
    v50 = (v49 == 0) | ((int32_t)a4->f0x94_32 < 1);
    *(uint64_u *)local_1f0 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
    if (v50 != 1) {
        local_208 = 0;
        v47 = v49;
        local_200 = 0;
    } else {
        if (a4->f0x124_32 == 0) {
            return;
        }
        v51 = (struct s_14432a3a0_42 *)a4->f0x128_64;
        v52 = (struct s_140c05810_0 *)sub_140c05930(v51->f0x0_32);
        if (v52 == NULL) {
            return;
        }
        v53 = ((uint64_t)(sub_140c05810(v52, v51->f0x8_32, 1)));
        if (__builtin_expect(!!(v53 == 0), 0)) {
            return;
        }
        local_208 = v53;
        v47 = 0;
        local_200 = 0;
    }
L_b62:
    v54 = (struct s_14432a3a0_43 *)v25->f0x28_64;
    sub_140f7b380(v54, 1);
    sub_140c7d290(v54, v17);
    sub_141bb5860(((void *)(v54->f0x798_64)), 1, 0.0f);
    if (local_218 != 0) {
        v55 = (void *)local_218;
        v56 = (struct s_14432a3a0_44 *)VCALL(v55, 12)(v55, v32, 0.0);
        if (v56 != NULL) {
            if ((int32_t)v56->f0x68_32 >= 1) {
                v57 = 0;
                do {
                    v58 = ((char *)((void *)v56)) + (v57 << 3);
                    sub_141bb5860(((void *)(v54->f0x798_64)), *(uint32_u *)v58, *(uint32_u *)(((char *)(v58)) + 4));
                    v57 = v57 + 1;
                } while (v57 < (int32_t)v56->f0x68_32);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = (struct s_14432a3a0_46 *)local_1f8;
    v60 = v59->f0x0_32;
    v61 = v59->f0x8_32;
    local_20c = v59->f0x4_32;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_128)), a3);
    if ((*(uint8_t *)(local_218 + 45) & 2) != 0) {
        v62 = ((uint64_t)(sub_14520f7a0(v32->f0x9c_32)));
        if (v62 != 0) {
            v63 = (struct s_142c4f920_1 *)sub_144322be0(v32, ((void *)(*(uint64_u *)sub_142da4c20(((void *)(v62)), 1))));
            v64 = (void *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v63, 0x16d1b841, v32);
            if (v64 != NULL) {
                v65 = (struct class_14655f2f0 *)VCALL(v64, 8)(v64, v32);
                if (v65 != NULL) {
                    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_1d8 = 0x3f800000;
                    *(uint32_u *)&local_1d8[20] = 0x3f800000;
                    *(uint32_u *)&local_1d8[40] = 0x3f800000;
                    sub_141b93fe0(v65, local_1d8);
                    sub_144fde390(((struct s_140380920_0 *)(local_128)), local_188, 0);
                    v66 = *(uint128_t *)local_188;
                    v67 = *(uint32_u *)&local_188[12];
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = *(uint128_t *)&local_188[16];
                    v70 = *(uint128_t *)&local_188[32];
                    v71 = *(uint32_u *)&local_1d8[56];
                    v72 = v_fadd32x4(v66, v66);
                    v73 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                    v74 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                    v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                    v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                    v77 = v_fmuladd32x4(v74, v72, v_fmul32x4(v75, v68));
                    v78 = v_fmuladd32x4(v_fneg32x4(v68), v76, v_fmul32x4(v73, v72));
                    v79 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v80 = *(uint32_u *)&local_1d8[40];
                    v81 = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v79, v77, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    v82 = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    v83 = v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    v84 = *(uint32_u *)&local_1d8[8];
                    v85 = *(uint32_u *)&local_1d8[24];
                    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v87 = *(uint32_u *)local_1d8;
                    v88 = *(uint32_u *)&local_1d8[4];
                    v89 = *(uint32_u *)&local_1d8[16];
                    v90 = v_fmuladd32x4(v83, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v81)));
                    v91 = *(uint32_u *)&local_1d8[20];
                    v92 = *(uint32_u *)&local_1d8[32];
                    v93 = v_fmuladd32x4(v83, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v81)));
                    v94 = *(uint32_u *)&local_1d8[36];
                    v95 = *(uint32_u *)&local_1d8[48];
                    v96 = v_fmuladd32x4(v83, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v81, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
                    v97 = *(uint32_u *)&local_1d8[52];
                    v98 = v_shuffle32x4(v96, v96, 2, 2, 6, 6);
                    v99 = v_fmuladd32x4(v83, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v69))));
                    v100 = v_shuffle32x4(v96, v_shuffle32x4(v90, v93, 0, 5, 2, 3), 4, 5, 2, 3);
                    v101 = v_shuffle32x4(v_shuffle32x4(v90, v93, 4, 5, 2, 3), v96, 0, 5, 2, 3);
                    v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 4);
                    v103 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 6), v_shuffle32x4(v100, v100, 1, 2, 4, 5));
                    v104 = v_fadd32x4(v103, v_shuffle32x4(v100, v100, 0, 1, 6, 4));
                    v105 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v100, v103), v104, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v106 = rsqrtps(v105);
                    v107 = v_shuffle32x4(v_shuffle32x4(v93, v96, 4, 5, 2, 3), v90, 2, 0, 5, 4);
                    v108 = v_fadd32x4(v107, v102);
                    v109 = v_fsub32x4(v107, v102);
                    v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v111 = v_shuffle32x4(v108, v109, 4, 1, 2, 3);
                    v112 = v_shuffle32x4(v108, v109, 0, 5, 2, 3);
                    v113 = (uint32_t)v110;
                    v114 = (uint32_t)v90;
                    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                    v116 = v_shuffle32x4(v93, v93, 1, 1, 5, 5);
                    v117 = (uint32_t)v_fcmp_olt32x4(0, v104);
                    *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v109, v105, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v115, v98) & v_fcmp_olt32x4(v116, v98), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v108, v109, 1, 0, 6, 6), v105, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v116), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v112, v112, 1, 2), v105, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v111, v111, 0, 2, 5, 4), v105, 4, 1, 2, 3)))));
                    v118 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v119 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v118, v118), v99));
                    v120 = v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
                    *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), ((uint128_t)v120 << 64) | v120, 0, 1, 2, 4);
                    v121 = v_fmuladd32x4(v90, v90, v_fmuladd32x4(v96, v96, v_fmul32x4(v93, v93)));
                    v122 = rsqrtps(v121);
                    *(uint128_t *)&local_188[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121);
                    sub_140382c60(((struct s_140380920_0 *)(local_128)), local_188);
                }
            }
        }
    }
    if (*(uint8_t *)local_1f0 == 0) {
        v123 = local_200;
        *(uint32_u *)&local_188[8] = 0;
        *(ptr_u *)local_188 = (void *)&g_1466e1700;
        *(uint64_u *)&local_188[16] = v123;
        v124 = (uint64_t)local_134;
        v125 = (uint64_t)local_188;
    } else {
        if (v47 == 0) {
            v126 = local_208;
            if (v126 == 0) goto L_b79;
            v127 = local_20c;
            *(uint32_u *)local_14c = v60;
            *(uint32_u *)&local_188[8] = 0;
            *(ptr_u *)local_188 = (void *)&g_1466e1760;
            *(uint64_u *)&local_188[16] = v126;
            *(uint32_u *)&local_14c[8] = v61;
            *(uint32_u *)&local_14c[4] = v127;
            sub_140c7d270(((struct s_14020bbd0_32 *)(local_1d8)), ((uint64_t)(local_188)), ((struct s_14001b020_1 *)(local_14c)));
            sub_140c7cc80(v54, v32, ((struct s_1403823f0_1 *)(local_128)), ((struct s_140c7cc90_3 *)(local_1d8)), 1);
            v128 = (struct s_1443220e0_1 *)local_218;
            *(uint128_t *)local_198 = 0;
            sub_1443220e0(v32, v128, ((struct s_140003fc0_0 *)(local_198)));
            v129 = *(uint32_u *)&local_198[4];
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            if (v129 != 0) {
                v131 = (uint64_t)v129 << 3;
                v130 = *(ptr_u *)&local_198[8];
                v132 = (void *)sub_144d9c140(4, v131);
                *(ptr_u *)&local_1d8[8] = v132;
                if (__builtin_expect(!!(v132 == NULL), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)local_1d8 = v129;
                memcpy(v132, v130, v131);
                *(uint32_u *)&local_1d8[4] = v129;
            }
            sub_140c7db70(((struct s_140463520_32 *)(sub_141bb7df0(v54->f0x780_64, v54->f0x7c8_32))), v32, ((struct s_140c7e5c0_0 *)(local_1d8)), 0);
            *(uint32_u *)&local_1d8[52] = 0;
            v133 = *(uint64_u *)&local_1d8[56];
            if (__builtin_expect(!!(v133 != 0), 0)) {
                sub_144d9c130(v133);
            }
            *(uint32_u *)&local_1d8[48] = 0;
            *(uint64_u *)&local_1d8[56] = 0;
            *(uint32_u *)&local_1d8[36] = 0;
            v134 = *(uint64_u *)&local_1d8[40];
            if (v134 != 0) {
                sub_144d9c130(v134);
            }
            *(uint32_u *)&local_1d8[32] = 0;
            *(uint64_u *)&local_1d8[40] = 0;
            *(uint32_u *)&local_1d8[20] = 0;
            v135 = *(uint64_u *)&local_1d8[24];
            if (v135 != 0) {
                sub_144d9c130(v135);
            }
            *(uint32_u *)&local_1d8[16] = 0;
            *(uint64_u *)&local_1d8[24] = 0;
            *(uint32_u *)&local_1d8[4] = 0;
            v136 = *(uint64_u *)&local_1d8[8];
            if (v136 != 0) {
                sub_144d9c130(v136);
            }
            *(uint32_u *)&local_198[4] = 0;
            v137 = *(uint64_u *)&local_198[8];
            if (v137 == 0) goto L_b79;
            sub_144d9c130(v137);
            goto L_b79;
        }
        *(uint32_u *)&local_188[8] = 0;
        *(ptr_u *)local_188 = (void *)&g_1466e1730;
        *(uint32_u *)&local_188[16] = v47;
        v124 = (uint64_t)local_140;
        v125 = (uint64_t)local_188;
    }
    v138 = local_20c;
    *(uint32_u *)v124 = v60;
    *(uint32_u *)(v124 + 4) = v138;
    *(uint32_u *)(v124 + 8) = v61;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_1d8)), v125, ((struct s_14001b020_1 *)(v124)));
    sub_140c7cc80(v54, v32, ((struct s_1403823f0_1 *)(local_128)), ((struct s_140c7cc90_3 *)(local_1d8)), 1);
L_b79:
    v139 = *(float_u *)(local_1f8 + 12);
    if (v139 >= 0.0f) {
        v140 = (struct s_14432a3a0_49 *)v54->f0x780_64;
        if (v140 != NULL) {
            v140->f0x20_f32 = v139;
            v140->f0x24_f32 = v139;
            v140->f0x28_f32 = v139;
            v140->f0x34_f32 = v139;
            v140->f0x3c_f32 = v139;
            v140->f0x50_8 = v140->f0x50_8 | 7;
            VCALL(v140, 20)(v140, 0.0);
            v141 = (struct s_14432a3a0_49 *)v54->f0x780_64;
            if (v141 != NULL) {
                v141->f0x3c_32 = *(uint32_u *)(local_1f8 + 12);
                v141->f0x50_8 = v141->f0x50_8 | 4;
                VCALL(v141, 20)(v141);
            }
        }
    }
    v142 = (struct s_14432a3a0_49 *)v54->f0x780_64;
    v143 = (struct class_1465c5280 *)local_1e8;
    if (v142 != NULL) {
        v142->f0x40_32 = 0;
        VCALL(v142, 20)(v142);
    }
    sub_141b2ad20(v54, v143->f0x2c_8);
    sub_140c7d320(v54, -1.0f);
    sub_140821290(v54);
    sub_14025cea0(((struct class_14633aab0 *)(v17->f0x50_64)), 0x54d6408, 1);
    sub_1408163c0(v54, 0, 0.0);
    if ((v54->f0x7d2_8 & 4) != 0) {
        sub_140815da0(v54, v17, 0x66c6c645, 0x3a28ef1d);
    }
    return;
}
