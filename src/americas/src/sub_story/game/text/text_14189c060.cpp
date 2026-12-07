#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189c060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/text/text_1418911b0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_143c58b20.h"
#include "americas/src/sub_story/game/task/ai_143c58e30.h"
#include "americas/src/sub_story/game/task/ai_143c58f80.h"
#include "americas/src/sub_story/game/task/ai_143c58f90.h"
#include "americas/src/sub_story/game/task/ai_143c59130.h"
#include "americas/src/sub_story/game/task/ai_143c591e0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1465379f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_14189c1a0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_14189c380(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14189c1d0(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14189c1e0(this);
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_14189c310(this);
                return 0;
            }
            v1 = 0;
            break;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                sub_143c58f80(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143c58e30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c58b20(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143c59190(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_143c59130(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c58f90(this);
            return 0;
        case 4:
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            v1 = 0;
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14189c1a0(struct class_1465379f0 *a1)
{
    if ((uint8_t)sub_14189c220(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_14189c1d0(uint32_t a1)
{
    sub_1411b96e0(a1, 23, 0); return;
}

void sub_14189c1e0(struct class_1465379f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_145238e00(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_14189c220(struct s_14189c220_0 *a1)
{
    uint32_t v1, v7;
    struct s_144fb8950_0 *v2;
    struct s_14189c220_32 *v3;
    float v4;
    uint128_t v5;
    struct s_14189c220_33 *v6;
    void *v8;
    struct s_14189c220_34 *v9;
    uint64_t v10;
    uint8_t local_38[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eadaa0(v2) == 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v3 = (struct s_14189c220_32 *)sub_1443b7930(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (!(100000000.0f > v3->f0x1c0_f32)) {
        return 0;
    }
    v4 = v3->f0x1c4_f32;
    ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v1,   &v5);
    if (!(as_f32((uint32_t)v5) > v4)) {
        return 0;
    }
    if (v3->f0x1e5_8 != 1) {
        return 0;
    }
    v6 = (struct s_14189c220_33 *)sub_145238e00(a1);
    if (v6 == NULL) {
        v7 = v1;
    } else {
        v8 = (void *)v6->f0x338_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, local_38)   != 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
    }
    v9 = (struct s_14189c220_34 *)sub_145238d70(v7);
    if (v9 != NULL && (v9->f0x72_8 & 2) != 0) {
        v10 = sub_142577e70(((struct s_140e70e10_37 *)(v9)));
        return (uint8_t)v10 ^ 1;
    }
    return 0;
}

void sub_14189c310(struct class_1465379f0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1d0_8 == 1) {
        v1 = a1->f0x10_64;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143c591e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        local_30 = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_144ecf9b0();
    return;
}

void sub_14189c380(struct class_1465379f0 *a1)
{
    struct s_14189c380_32 *v1;
    uint32_t v2, v4;
    struct s_14529f360_0 *v3;
    struct class_146372020 *v5;
    struct s_144fb8950_0 *v6;
    struct s_14189c380_33 *v7;
    uint8_t local_420[144];
    uint8_t local_390[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14189c380_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct class_146372020 *)sub_14148f230(v1, 1);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_10(v5);
            sub_140f20540(v3, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
            v6 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_14189c380_33 *)sub_144fb8950(v6);
                ((struct class_146372020 *)(v5))->vf1(((uint64_t)(sub_14122b490(((void *)(v7->f0x8_64)), v7->f0x10_16, a1->f0x118_32))));
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
            v4 = v1->f0x9c_32;
        }
    }
    sub_1411b96e0(v4, 23, 1);
    sub_144ecf9b0();
    return;
}

struct class_14641c458 *class_14641c458::ctor_10(struct class_146372020 *a2)
{
    struct s_14189c460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14641c580 *v10;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    if (this->f0x2f0_32 != 13) {
        this->f0x2f0_32 = 13;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14641c580 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14641c580 *)(v10))->ctor(a2);
            if (this->f0x48_64 != (uint64_t)v10) {
                this->f0x48_64 = (uint64_t)v10;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14641c580 *class_14641c580::ctor(struct class_146372020 *a2)
{
    struct s_14189c5f0_32 *v1;
    uint32_t v2;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c580_vtbl *)((void *)&g_14641c580));
    this->f0x30_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1492d8140));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x30_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return this;
}
