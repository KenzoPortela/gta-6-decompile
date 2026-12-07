#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14056e3e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/animation/animation_143182d80.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/scene/scene_143c84170.h"
#include "americas/src/sub_story/game/physics/physics_144890480.h"
#include "americas/src/sub_story/game/physics/physics_1448904a0.h"
#include "americas/src/sub_story/game/physics/physics_1448904b0.h"
#include "americas/src/sub_story/game/physics/physics_1448921b0.h"
#include "americas/src/sub_story/game/physics/physics_1448921d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1e90.h"
#include "americas/src/sub_story/game/physics/physics_144c8b400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145763340.h"
#include "americas/src/sub_story/game/stats/stats_145763370.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"

int32_t class_1466ff8c0::vf15(struct class_1463cd830 *a2)
{
    struct s_14148da30_0 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((uint32_t)sub_144c8be50(this, a2) == 2) {
        return 2;
    }
    if (sub_144c8bac0(this) == 0) {
        if (sub_144c8bb00(this) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14148da30_0 *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = sub_144c8ba30(this);
        if (v2 == 0) {
            return 1;
        }
        v1 = (struct s_14148da30_0 *)sub_144c8bf20(this, ((struct s_140007de0_32 *)(a2)), v2);
        this->f0x98_64 = (uint64_t)v1;
    }
    v3 = (uint32_t)((uint8_t)sub_14148da30(v1) ^ 1) << 1;
    return v3;
}

void sub_144c8b580(struct s_144c8b580_0 *a1)
{
    struct s_1416b0c40_0 *v1;

    v1 = (struct s_1416b0c40_0 *)a1->f0x98_64;
    if (v1 != NULL) {
        sub_1416b0c40(v1);
        a1->f0x98_64 = 0;
    }
    return;
}

void class_1466ff8c0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_144c8b5b0_32 *v2;
    struct s_144c8b5b0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7, v14;
    struct s_144c8b5b0_34 *v8;
    struct s_144c8b5b0_35 *v9;
    struct s_140e408b0_0 *v10;
    struct s_1431ad220_0 *v11;
    struct s_144c8b5b0_36 *v12;
    uint8_t v13;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 39) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_58);
    v2 = ((struct s_144c8b5b0_32 *)(*(ptr_u *)local_58));
    if (v2 == NULL || v2->f0x108_8 != 0) {
        return;
    }
    *(ptr_u *)&local_58[8] = v2;
    v3 = (struct s_144c8b5b0_33 *)v2->f0x8_64;
    v4 = v3->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x40_64;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        do {
            sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
            sub_1402499a0(((struct class_1463cd830 *)(local_48)), local_58, *(uint32_u *)(((char *)(v5)) + v7 + 8), 1, 0);
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_58));
            if (v8 == NULL) goto continue_b10;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                sub_1403805c0(((struct s_1403805c0_0 *)(v1)), &local_5c);
                sub_1448921b0(((struct s_1409012f0_0 *)(v8)), local_5c);
            }
        continue_b10:
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (this->f0x98_64 != 0) {
        v9 = (struct s_144c8b5b0_35 *)sub_144c8ba30(this);
        if (v9 != NULL) {
            v10 = (struct s_140e408b0_0 *)sub_144f12500(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1431ad220_0 *)sub_140e408b0(v10);
                v12 = (struct s_144c8b5b0_36 *)this->f0x98_64;
                this->f0xa0_32 = (uint32_t)sub_1431b2110(v11, v12->f0x18_32, 3, ((struct s_140060340_1 *)(v12)));
            }
        }
    }
    v13 = *(uint8_t *)(this->f0x8_64 + 64);
    if (sub_144c8bb00(this) != 0) {
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144c8bac0(this) != 0);
    }
    sub_144890480(((struct s_144890480_0 *)(*(uint64_u *)&local_58[8])), v14, v13); return;
}

void class_1466ff8c0::vf41(struct s_140007de0_32 *a2, uint32_t a3)
{
    void *v1, *v11, *v14, *v19;
    struct s_144c8b730_32 *v2;
    uint32_t v3, v4, v10, v13, v18, v20;
    uint64_t v5, v6, v15, v17;
    uint8_t v7, v8, v16;
    struct s_144c8b730_33 *v9;
    struct s_144c8b730_34 *v12;
    uint64_t local_48;

    if (a3 != 0) {
        return;
    }
    if ((uint8_t)sub_144c8bb40(this) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 39) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_48);
    v2 = (struct s_144c8b730_32 *)local_48;
    if (v2 == NULL) {
        return;
    }
    sub_1448904b0(((struct s_1448904b0_0 *)(v2)));
    v3 = v2->f0x10c_32;
    v4 = v2->f0x114_32;
    v5 = ((uint64_t)(sub_144c8bac0(this)));
    if (v5 == 0) {
        v6 = ((uint64_t)(sub_144c8bb00(this)));
        if (v6 == 0) {
            v7 = v2->f0x110_8;
            v8 = v7;
            v9 = (struct s_144c8b730_33 *)sub_144c8bbb0(this);
            if (v9 != NULL) {
                v10 = v9->f0x10_32;
                if (v10 != 0) {
                    v11 = (void *)sub_143182d80(v10);
                    if (v11 != NULL) {
                        v8 = v7 | (uint8_t)sub_14056e3e0(v11, v4);
                    }
                }
            }
            v12 = (struct s_144c8b730_34 *)v2->f0x8_64;
            v13 = v12->f0x3c_32;
            if (v13 == 0) {
                return;
            }
            v14 = (void *)v12->f0x40_64;
            v15 = (uint64_t)v13 << 4;
            v16 = v8 & 1;
            v17 = 0;
            do {
                v18 = *(uint32_u *)(((char *)(v14)) + v17 + 8);
                sub_144c8bbf0(this, a2, v18, v18 == v3, v16, v4);
                v17 = v17 + 16;
            } while (v15 != v17);
            return;
        }
        v19 = (void *)(v6 + 16);
    } else {
        v19 = (void *)(v5 + 24);
    }
    v20 = *(uint32_u *)v19;
    sub_144c8bbf0(this, a2, v20, v20 == v3, 1, v4);
    return;
}

void class_1466ff8c0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_144c8b870_32 *v2;
    struct s_144c8b870_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_144c8b870_34 *v8;
    struct s_144c8b870_35 *v9;
    struct s_144c8b870_36 *v10;
    struct s_144c8b870_37 *v11;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 39) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_58);
        v2 = ((struct s_144c8b870_32 *)(*(ptr_u *)local_58));
        if (v2 != NULL && v2->f0x108_8 == 0) {
            *(ptr_u *)&local_58[8] = v2;
            v3 = (struct s_144c8b870_33 *)v2->f0x8_64;
            v4 = v3->f0x3c_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x40_64;
                v6 = (uint64_t)v4 << 4;
                v7 = 0;
                do {
                    sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
                    sub_1402499a0(((struct class_1463cd830 *)(local_48)), local_58, *(uint32_u *)(((char *)(v5)) + v7 + 8), 1, 0);
                    v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_58));
                    if (v8 == NULL) goto continue_b10;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                        sub_1403805c0(((struct s_1403805c0_0 *)(v1)), &local_5c);
                        sub_1448921d0(((struct s_1409012f0_0 *)(v8)), local_5c);
                    }
                continue_b10:
                    v7 = v7 + 16;
                } while (v6 != v7);
            }
            sub_1448904a0(((struct s_140219020_34 *)(*(uint64_u *)&local_58[8])));
        }
    }
    if (this->f0xa0_32 == 0) {
        return;
    }
    v9 = (struct s_144c8b870_35 *)sub_144c8ba30(this);
    if (v9 != NULL) {
        v10 = (struct s_144c8b870_36 *)sub_144f12500(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_144c8b870_37 *)v10->f0x7d0_64;
            if (v11 != NULL) {
                sub_1431b21d0(v11->f0x14_32, ((void *)(v11->f0x18_64)), this->f0xa0_32, 3); return;
            }
        }
    }
    return;
}

int32_t class_1466ff8c0::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return v4;
}

uint64_t sub_144c8ba30(struct class_1466ff8c0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    struct s_144c8ba30_32 *v5;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((uint64_t)(sub_144c8bac0(a1)));
    if (v1 == 0) {
        v2 = ((uint64_t)(sub_144c8bb00(a1)));
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)(v2 + 16);
    } else {
        v3 = (void *)(v1 + 24);
    }
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return 0;
    }
    sub_14023e460(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
    sub_1402499a0(((struct class_1463cd830 *)(local_20)), &local_18, v4, 1, 0);
    v5 = (struct s_144c8ba30_32 *)local_18;
    if (v5 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 2) {
        return 0;
    }
    return sub_144eae890(v5->f0x110_32);
}

void *sub_144c8bac0(struct class_1466ff8c0 *a1)
{
    void *v1;
    struct s_144d9f880_0 *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9720))) != 0) {
            return *(ptr_u *)(a1->f0x8_64 + 56);
        }
    }
    return NULL;
}

void *sub_144c8bb00(struct class_1466ff8c0 *a1)
{
    void *v1;
    struct s_144d9f880_0 *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9748))) != 0) {
            return *(ptr_u *)(a1->f0x8_64 + 56);
        }
    }
    return NULL;
}

int8_t sub_144c8bb40(struct class_1466ff8c0 *a1)
{
    void *v1;
    struct s_144c8bb40_32 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 39) == 0) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c8bb40_32 *)local_20;
    if (v2 != NULL && v2->f0x108_8 == 0 && v2->f0x10c_32 != 0) {
        v3 = sub_144c8be10(a1);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
        return (a1->f0x88_8 & 0x20) >> 5;
    }
    return 0;
}

void *sub_144c8bbb0(struct class_1466ff8c0 *a1)
{
    void *v1;
    struct s_144d9f880_0 *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd96f8))) != 0) {
            return *(ptr_u *)(a1->f0x8_64 + 56);
        }
    }
    return NULL;
}

void sub_144c8bbf0(struct class_1466ff8c0 *a1, struct s_144c8bbf0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    struct s_144c8bbf0_32 *v1;
    struct s_144c8bbf0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v7;
    struct s_14044cb70_0 *v6;
    struct s_1450caf90_0 *v8;
    struct s_144c8bbf0_37 *v9;
    struct s_144c8bbf0_35 *v10, *v12;
    struct s_144d9f880_0 *v11;
    struct s_144c8bbf0_36 *v13;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    sub_14023e460(((struct class_1463cda20 *)(a1->f0x48_64)), &local_58);
    sub_1402499a0(((struct class_1463cd830 *)(local_58)), &local_48, a3, 1, 0);
    v1 = (struct s_144c8bbf0_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2 || (v1->f0x561_8 & 2) != 0) {
        return;
    }
    v2 = (struct s_144c8bbf0_33 *)sub_144eae890(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v1, 76)(v1, 1);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (a4 == 0) {
        v5 = v2->f0x9c_32;
        v6 = (struct s_14044cb70_0 *)sub_144da10f0(v5);
        if (v6 != NULL) {
            if ((uint8_t)sub_14506d5a0(v5) != 0) {
                v7 = a6;
                v8 = (struct s_1450caf90_0 *)sub_14044cb70(v6);
                v9 = (struct s_144c8bbf0_37 *)sub_140871a00();
                sub_1454f86a0(((struct s_140005030_32 *)(&local_58)), a2->f0x60_32, 0);
                ((struct class_146217780 *)((struct class_146217780 *)v9))->ctor(v8, 0.3f, &local_58, 0, 0);
                v9->f0x150_8 = 1;
                v9->f0x158_32 = v7;
                v9->f0x154_32 = 421;
                sub_140871790(v2->f0x9c_32, v9);
                v4 = *(uint32_u *)&g_14abbef40;
            }
            if (a5 == 0) {
                v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
                if (v10 != NULL) {
                    v11 = (struct s_144d9f880_0 *)VCALL(v10, 1)(v10);
                    if ((uint8_t)sub_144d9f880(v11, ((void *)(*(uint64_u *)&g_146dd96f8))) != 0) {
                        v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
                        v4 = v4 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(v12->f0x8_32, v12->f0xc_32)) * 1000.0f);
                    }
                }
            }
        }
    }
    sub_143c84170(((struct s_1402ba4e0_33 *)(v3 + 2304)), v4);
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_4c);
    v1->f0x460_32 = local_4c;
    v1->f0x464_32 = v4;
    v13 = (struct s_144c8bbf0_36 *)sub_144e371c0(v2->f0x9c_32);
    if (v13 != NULL) {
        v13->f0x62_8 = 1;
    }
    return;
}

int8_t sub_144c8be10(struct class_1466ff8c0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = ((uint64_t)(sub_144c8bac0(a1)));
    if (v1 == 0) {
        v2 = ((uint64_t)(sub_144c8bb00(a1)));
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)(v2 + 144);
    } else {
        v3 = (void *)(v1 + 32);
    }
    return *(uint8_t *)v3;
}

int32_t sub_144c8be50(struct class_1466ff8c0 *a1, struct s_140240750_0 *a2)
{
    void *v1, *v5;
    struct s_144c8be50_32 *v2;
    struct s_144c8be50_33 *v3;
    uint32_t v4;
    uint64_t v6, v7, v9;
    struct s_144c8be50_34 *v8;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 39) == 0) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
    v2 = (struct s_144c8be50_32 *)local_40;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144c8be50_33 *)v2->f0x8_64;
    v4 = v3->f0x3c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x40_64;
    v6 = (uint64_t)v4 << 4;
    v7 = 0;
    for (;;) {
        sub_140240750(a2, &local_40, *(uint32_u *)(((char *)(v5)) + v7 + 8), 1, 0);
        v8 = (struct s_144c8be50_34 *)local_40;
        if (v8 == NULL) break;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) break;
        v9 = sub_14023f610(v8, ((struct s_140069d60_32 *)(a1)), 0);
        if ((uint32_t)v9 != 0) {
            return v9;
        }
        v7 = v7 + 16;
        if (v6 == v7) {
            return 0;
        }
    }
    return 5;
}

void *sub_144c8bf20(struct class_1466ff8c0 *a1, struct s_144c8bf20_1 *a2, uint64_t a3)
{
    struct s_144c8bf20_33 *v1;
    uint64_t v2, v4, v10, v12, v15, v19, v21, v25, v26;
    uint16_t v3, v7, v8, v24;
    void *v5, *v6, *v13, *v22;
    struct s_14148e460_0 *v9;
    struct s_144c8bf20_34 *v11;
    uint32_t v14, v23;
    struct s_144c8bf20_36 *v16;
    struct s_14148dce0_0 *v17;
    struct s_144c8bf20_37 *v18, *v20;
    uint8_t v27;
    uint8_t local_78[9];
    uint8_t local_68[12];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_144c8bf20_33 *)sub_144c8bac0(a1);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_144c8bb00(a1)));
        if (v2 == 0) {
            return NULL;
        }
        sub_145763370(((struct s_145763370_0 *)(local_78)));
        sub_140438820(local_58);
        *(uint8_t *)&local_78[8] = 0;
        v3 = *(uint16_u *)&local_68[8];
        if (v3 != *(uint16_u *)&local_68[10]) {
            v4 = v3;
        } else {
            sub_14148e250(((struct s_140145b90_0 *)(local_68)), (uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&local_68[8];
        }
        v5 = *(ptr_u *)local_68;
        *(uint16_u *)&local_68[8] = v4 + 1;
        v6 = ((char *)(v5)) + (uint64_t)(uint16_t)v4 * 24;
        *(uint32_u *)v6 = 0xff387e65;
        *(uint128_u *)(((char *)(v6)) + 8) = *(uint128_u *)local_58;
        ((void (*)(FD_ANYARGS))sub_14148e130)(local_58, __noarg);
        v7 = *(uint16_u *)&local_68[8];
        if (*(uint8_t *)&local_78[8] != 0) {
            v8 = v7;
        } else {
            if (v7 != 0) {
                v9 = ((struct s_14011cb40_33 *)(*(ptr_u *)local_68));
                sub_14148e460(v9, ((struct s_14011cb40_33 *)(((char *)((void *)v9)) + (uint64_t)v7 * 24)), v7);
                v8 = *(uint16_u *)&local_68[8];
            } else {
                v8 = 0;
            }
            *(uint8_t *)&local_78[8] = 1;
        }
        v10 = v8;
        v11 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + ((v12 + (v10 & 0xfffffffffffffffe)) << 3);
            v14 = *(uint32_u *)v13;
            v10 = v14 > 0xff387e64 ? v12 : ~v12 + v10;
            v11 = (struct s_144c8bf20_34 *)(v14 < 0xff387e65 ? (uint64_t)v13 + 24 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        v11->f0x8_64 = v2 + 24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_58 = 1;
        v15 = sub_145763340(((struct s_1401b17f0_34 *)(a2)));
        v16 = (struct s_144c8bf20_36 *)sub_144f97130(56);
        sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), a2->f0x60_32, 0);
        sub_14148e180(v16, 0xf99c263c, ((struct s_140997150_36 *)(local_78)), a3, ((uint64_t)(local_58)), (uint8_t)v15, local_40);
        v16->f0x2d_8 = 1;
        v17 = (struct s_14148dce0_0 *)sub_144f97130(80);
        if (v17 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_48)), a2->f0x60_32, 0);
            sub_14148e340(((struct s_14148e340_0 *)(v17)), 0xf99c263c, v16, a3, (uint8_t)v15, local_48);
        }
        v18 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        v19 = *(uint16_u *)&local_68[8];
        v20 = v18;
        do {
            v21 = v19 >> 1;
            v22 = ((char *)((void *)v20)) + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
            v23 = *(uint32_u *)v22;
            v19 = v23 > 0xff387e64 ? v21 : ~v21 + v19;
            v20 = (struct s_144c8bf20_37 *)(v23 < 0xff387e65 ? (uint64_t)v22 + 24 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        v20->f0x8_64 = 0;
        v24 = *(uint16_u *)&local_68[10];
        if (v24 == 0) {
            return (void *)v17;
        }
        v25 = (uint64_t)((uint32_t)v24 << 3) * 0xfffffffffffffffd;
        v26 = 8;
        for (;;) {
            sub_14148e130(((struct s_140095400_0 *)(((char *)((void *)v18)) + v26)));
            if (v25 + v26 != -16) {
                v26 = v26 + 24;
            } else {
                break;
            }
        }
        if (v18 == NULL) {
            return (void *)v17;
        }
        sub_144d9c130(((uint64_t)(v18)));
        return (void *)v17;
    }
    v17 = (struct s_14148dce0_0 *)sub_144f97130(80);
    if (v17 != NULL) {
        sub_1454f86a0(((struct s_140005030_32 *)(&local_38)), a2->f0x60_32, 0);
        v27 = (uint8_t)sub_145763340(((struct s_1401b17f0_34 *)(a2)));
        sub_14148dce0(v17, v1->f0x8_32, 2, a3, v27, local_38);
        return (void *)v17;
    }
    return NULL;
}
