#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce2b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec300.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cf50.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/audio/audio_140f03ca0.h"
#include "americas/src/sub_story/game/physics/physics_140fb2d90.h"
#include "americas/src/sub_story/game/physics/physics_140fb3160.h"
#include "americas/src/sub_story/game/physics/physics_140fb3210.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_14107ff30.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_141080d70.h"
#include "americas/src/sub_story/game/physics/physics_141080dc0.h"
#include "americas/src/sub_story/game/physics/physics_141080de0.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b970.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/physics/physics_1414c4470.h"
#include "americas/src/sub_story/game/network/network_141512240.h"
#include "americas/src/sub_story/game/physics/physics_14173b730.h"
#include "americas/src/sub_story/game/task/ai_14178fac0.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/physics/physics_141b135a0.h"
#include "americas/src/sub_story/game/physics/physics_141b136b0.h"
#include "americas/src/sub_story/game/scene/scene_141d2b7d0.h"
#include "americas/src/sub_story/game/physics/physics_142118260.h"
#include "americas/src/sub_story/game/physics/physics_14211a620.h"
#include "americas/src/sub_story/game/physics/physics_14211a6b0.h"
#include "americas/src/sub_story/game/physics/physics_14211a8b0.h"
#include "americas/src/sub_story/game/physics/physics_14211a9b0.h"
#include "americas/src/sub_story/game/scene/scene_142348960.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_1447cde00.h"
#include "americas/src/sub_story/game/physics/physics_1447d0310.h"
#include "americas/src/sub_story/game/physics/physics_1447d5be0.h"
#include "americas/src/sub_story/game/physics/physics_1447d6050.h"
#include "americas/src/sub_story/game/physics/physics_1447d7f80.h"
#include "americas/src/sub_story/game/physics/physics_1447d90b0.h"
#include "americas/src/sub_story/game/physics/physics_1447dad20.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14500d980.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/physics/physics_14551a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc20.h"
#include "americas/src/sub_story/game/physics/physics_14559f5a0.h"
#include "americas/src/sub_story/game/physics/physics_1455d1e90.h"
#include "americas/src/sub_story/game/physics/physics_1455d1f80.h"
#include "americas/src/sub_story/game/physics/physics_1455d2560.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/physics/physics_1456eaa90.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/physics/physics_145e71890.h"
#include "americas/src/sub_story/game/physics/physics_145f2a270.h"
#include "americas/src/sub_story/game/physics/physics_145f2a530.h"

void *sub_1447f1460(void *a1, struct s_1447f1460_1 *a2, struct s_1447f2640_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447f2640(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 14) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447f2640(a1, a2, a3);
}

void sub_1447f14e0(struct s_1447f14e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v9, v12;
    void *v4, *v6, *v10;
    struct s_1447f14e0_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 6);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 5;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((struct s_1447f14e0_32 *)(((char *)(v6)) + v7));
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v8)) + 16) = v256(0, 0, 0, 0);
                v8->f0xc_8 = 1;
                v8->f0xe_16 = 0xffff;
                v8->f0x30_16 = 0xffff;
                *(uint64_u *)(((char *)((void *)v8)) + 52) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v8)) + 60) = 0;
                v8->f0x44_64 = 0xffff00000000;
            }
            v8 = ((struct s_1447f14e0_32 *)(((char *)((void *)v8)) + 80));
            v9 = v9 - 80;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x20_32 >= v2) {
        return;
    }
    v10 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v11 = a1->f0x24_32;
    if (v11 != 0) {
        memcpy(v10, ((void *)(a1->f0x28_64)), (uint64_t)v11 << 5);
    }
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x28_64 = (uint64_t)v10;
    a1->f0x20_32 = v2;
    return;
}

void *sub_1447f1610(void *a1, struct s_1447f1610_1 *a2, struct s_1447f2020_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447f2020(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 16) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447f2020(a1, a2, a3);
}

void sub_1447f1690(struct s_1447f1690_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v7, v9;
    uint32_t v2;
    void *v4, *v6;
    struct s_1447f1690_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 * 9 + v3 * 18 + v3;
    v6 = (void *)sub_144d9c140(4, v5);
    v7 = v1 * 9 + v1 * 18 + v1;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((struct s_1406b1b60_0 *)(((char *)(v6)) + v7));
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_32 = 0xffffffff;
                *(uint64_u *)(((char *)((void *)v8)) + 4) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v8)) + 12) = 0;
                v8->f0x14_64 = 0xffff00000000;
            }
            v8 = ((struct s_1406b1b60_0 *)(((char *)((void *)v8)) + 28));
            v9 = v9 - 28;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (__builtin_expect(!!(a1->f0x20_32 < v2), 0)) {
        sub_1456ea900(((struct s_140d518d0_0 *)(((char *)((void *)a1)) + 32)), v2); return;
    }
    return;
}

void *sub_1447f1780(void *a1, struct s_1447f1780_1 *a2, struct s_1447f1b20_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447f1b20(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 17) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447f1b20(a1, a2, a3);
}

void sub_1447f1800(struct s_1447f1800_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v9, v12;
    void *v4, *v6, *v10;
    struct s_1447f1800_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 3) + (v3 << 5);
    v6 = (void *)sub_144d9c140(4, v5);
    memcpy(v6, v4, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
    if (a2 != 0) {
        v7 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v8 = ((struct s_1447f1800_32 *)(((char *)(v6)) + v7));
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_16 = 0;
                v8->f0x8_16 = 0;
                *(uint64_u *)(((char *)((void *)v8)) + 16) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v8)) + 24) = 0;
                v8->f0x20_64 = 0xffff00000000;
            }
            v8 = ((struct s_1447f1800_32 *)(((char *)((void *)v8)) + 40));
            v9 = v9 - 40;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x20_32 >= v2) {
        return;
    }
    v10 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v11 = a1->f0x24_32;
    if (v11 != 0) {
        memcpy(v10, ((void *)(a1->f0x28_64)), (uint64_t)v11 << 5);
    }
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x28_64 = (uint64_t)v10;
    a1->f0x20_32 = v2;
    return;
}

void class_14667e500::vf3()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v4;
    void *v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (v1 == 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            sub_140a7b020(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        }
    }
    v3 = this->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x24_32;
    if (v3 <= v4) {
        return;
    }
    if (v4 == 0) {
        v5 = this->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x28_64 = 0;
    } else {
        v6 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        v7 = this->f0x24_32;
        memcpy(v6, ((void *)(this->f0x28_64)), (v7 << 4) + (v7 << 5));
        v8 = this->f0x28_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x28_64 = (uint64_t)v6;
    }
    this->f0x20_32 = v4;
    return;
}

void sub_1447f19d0(struct s_1447f19d0_0 *a1)
{
    a1->f0x10_16 = 0;
    a1->f0x24_32 = 0;
    return;
}

uint64_t class_14667e500::vf12(int32_t a2)
{
    int16_t v1;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v12, *v14, *v16, *v18, *v21, *v23, *v24, *v26;
    uint64_t v4;
    v256_t v6, v9, v11, v13, v15, v17, v19, v20, v22, v25, v27;
    uint8_t local_98[64];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + (v4 << 7);
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 32;
        v8 = ((char *)(v5)) + 64;
        v9 = *(v256_u *)v8;
        v10 = ((char *)(v5)) + 96;
        v11 = *(v256_u *)v10;
        *(v256_u *)&local_98[32] = *(v256_u *)v7;
        *(v256_u *)local_98 = v6;
        v12 = ((char *)(v3)) + ((uint32_t)v1 << 7);
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v12)) + 32;
        v15 = *(v256_u *)v14;
        v16 = ((char *)(v12)) + 64;
        v17 = *(v256_u *)v16;
        v18 = ((char *)(v12)) + 96;
        *(v256_u *)v8 = v17;
        *(v256_u *)v10 = *(v256_u *)v18;
        *(v256_u *)v7 = v15;
        *(v256_u *)v5 = v13;
        v19 = *(v256_u *)local_98;
        v20 = *(v256_u *)&local_98[32];
        *(v256_u *)v18 = v11;
        *(v256_u *)v16 = v9;
        *(v256_u *)v14 = v20;
        v2 = (void *)this->f0x28_64;
        *(v256_u *)v12 = v19;
        v21 = ((char *)(v2)) + v4 * 48;
        v22 = *(v256_u *)v21;
        v23 = ((char *)(v21)) + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v23;
        *(v256_u *)local_98 = v22;
        v24 = ((char *)(v2)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v25 = *(v256_u *)v24;
        v26 = ((char *)(v24)) + 16;
        *(v256_u *)v21 = v25;
        *(v256_u *)v23 = *(v256_u *)v26;
        v27 = *(v256_u *)local_98;
        *(v256_u *)v26 = *(v256_u *)&local_98[16];
        *(v256_u *)v24 = v27;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return (uint64_t)v2;
}

struct class_14667e320 *sub_1447f1b20(void *a1, struct s_1447f1b20_1 *a2, struct s_1447f1b20_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14;
    struct class_14667e320 *v5;
    uint32_t v6, v9, v10, v13;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447f1b4c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667e320 *)sub_144f97130(48);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
                v5->vt = ((struct class_14667e320_vtbl *)((void *)&g_14667e320));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447f1b4c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667e320 *)sub_144f97130(48);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
        v5->vt = ((struct class_14667e320_vtbl *)((void *)&g_14667e320));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
    } else {
        sub_145791040(a3, (v13 > 1 ? v13 >> 1 : 1) + v13);
        v14 = a3->f0x4_32;
    }
    v15 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667e320 *class_14667e320::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667e320_vtbl *)((void *)&g_14667e3c0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14667e3c0::vf3()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (this->f0x12_16 <= v1) {
        sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
    }
    v2 = (void *)this->f0x8_64;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = (void *)sub_144d9c140(4, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v4;
    }
    sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
}

void sub_1447f1da0(struct s_1447f1da0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a1->f0x24_32;
        if (v1 != 0) {
            memset(((void *)(a1->f0x28_64)), 0, (uint64_t)v1 << 5); return;
        }
    }
    return;
}

int32_t class_14667e3c0::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v6, *v9, *v10, *v11, *v12, *v14;
    v256_t v8, v13;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v2 = (uint32_t)v1 << 5;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 40;
        v6 = ((char *)(v5)) + 32;
        v7 = *(uint64_u *)v6;
        v8 = *(v256_u *)v5;
        v9 = ((char *)(v3)) + (uint64_t)v1 * 40;
        v10 = ((char *)(v9)) + 32;
        *(uint64_u *)v10 = v7;
        *(uint64_u *)v6 = *(uint64_u *)v10;
        *(v256_u *)v5 = *(v256_u *)v9;
        *(v256_u *)v9 = v8;
        v11 = (void *)this->f0x28_64;
        v12 = ((char *)(v11)) + (v4 << 5);
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v11)) + v2;
        *(v256_u *)v14 = v13;
        *(v256_u *)v12 = *(v256_u *)v14;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

void class_14667e320::vf13(void *a2, struct s_1400b8f40_32 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a5;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        sub_1447d5be0(v2, this->f0x8_64, a2, a3->f0x0_32, a3->f0xc_32, a4, v1, this->f0x28_64);
    }
    return;
}

uint64_t class_14667e320::vf14(void *a2, uint64_t a3, void *a4)
{
    struct class_14667e320 *self = this;
    uint16_t v1;

    v1 = self->f0x10_16;
    if (v1 != 0) {
        self = (struct class_14667e320 *)sub_1447dad20(v1, ((void *)(self->f0x8_64)), a2, a4, self->f0x28_64);
    }
    return (uint64_t)self;
}

void class_14667e320::vf16(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf17(this);
    v3 = this->vt->vf2(this);
    sub_1447f1f60(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

void sub_1447f1f60(float a1, struct s_1447f1f60_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v14;
    float v6, v10;
    bool v11;
    uint16_t v12;
    uint128_t v13;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint64_t)(uint32_t)a3 << 5;
        v6 = 1.0f / a1;
        v7 = 0;
        v8 = ((char *)(a4)) + 36;
        v3 = 0;
        do {
            v9 = ((char *)(v1)) + v7;
            v10 = *(float_u *)(((char *)(v9)) + 28);
            v11 = f32_unordered(v10, 0.0f);
            if (!f32_lessgreater(v10, 0.0f) && !v11) goto continue_b5;
            v12 = *(uint16_u *)v8;
            if (v12 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v13 = (uint128_t)as_u32(v10 * v6);
                v14 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v9), *(uint128_u *)v14, 0, 1, 2, 7);
                *(uint32_u *)(v14 + 12) = v12;
                v2 = v2 + 1;
            }
        continue_b5:
            v7 = v7 + 32;
            v8 = ((char *)(v8)) + 40;
        } while (v5 != v7);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

struct class_14667e1e0 *sub_1447f2020(void *a1, struct s_1447f2020_1 *a2, struct s_1447f2020_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667e1e0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447f204c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667e1e0 *)sub_144f97130(56);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
                v5->vt = ((struct class_14667e1e0_vtbl *)((void *)&g_14667e1e0));
                v5->f0x30_64 = 0;
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447f204c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667e1e0 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
        v5->vt = ((struct class_14667e1e0_vtbl *)((void *)&g_14667e1e0));
        v5->f0x30_64 = 0;
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667e1e0 *class_14667e1e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667e1e0_vtbl *)((void *)&g_14667e280));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14667e280::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v9, v10;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = this->f0x24_32;
    if (v5 <= v6) {
        return;
    }
    if (v6 == 0) {
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = 0;
    } else {
        v8 = (void *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
        v9 = this->f0x24_32;
        memcpy(v8, ((void *)(this->f0x28_64)), (v9 << 4) + (v9 << 5));
        v10 = this->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x28_64 = (uint64_t)v8;
    }
    this->f0x20_32 = v6;
    return;
}

void sub_1447f2340(struct s_1447f2340_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a1->f0x24_32;
        if (v1 != 0) {
            memset(((void *)(a1->f0x28_64)), 0, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5)); return;
        }
    }
    return;
}

int32_t class_14667e280::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8;
    uint128_t v6, v9;
    void *v7, *v10, *v11, *v12, *v14, *v15, *v17;
    v256_t v13, v16, v18;
    uint8_t local_48[48];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (uint32_t)a2;
        v4 = this->f0x8_64;
        v5 = v4 + (v3 * 9 + v3 * 18 + v3);
        v6 = *(uint128_u *)v5;
        v7 = (void *)(v5 + 12);
        v2 = (uint32_t)((uint64_t)v1 * 3) << 4;
        *(uint128_t *)local_48 = v6;
        *(uint128_u *)&local_48[12] = *(uint128_u *)v7;
        v8 = v4 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
        v9 = *(uint128_u *)v8;
        v10 = (void *)(v8 + 12);
        *(uint128_u *)v5 = v9;
        *(uint128_u *)v7 = *(uint128_u *)v10;
        *(uint128_u *)v10 = *(uint128_u *)&local_48[12];
        *(uint128_u *)v8 = *(uint128_t *)local_48;
        v11 = (void *)this->f0x28_64;
        v12 = ((char *)(v11)) + v3 * 48;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v12)) + 16;
        *(v256_u *)&local_48[16] = *(v256_u *)v14;
        *(v256_u *)local_48 = v13;
        v15 = ((char *)(v11)) + v2;
        v16 = *(v256_u *)v15;
        v17 = ((char *)(v15)) + 16;
        *(v256_u *)v14 = *(v256_u *)v17;
        *(v256_u *)v12 = v16;
        v18 = *(v256_u *)local_48;
        *(v256_u *)v17 = *(v256_u *)&local_48[16];
        *(v256_u *)v15 = v18;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

void class_14667e1e0::vf16(uint64_t a2, uint64_t a3, struct s_1400b8f40_32 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    uint16_t v3;
    struct s_1447f2460_32 *v4;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = this->f0x10_16;
    if (v3 != 0) {
        v4 = (struct s_1447f2460_32 *)this->f0x30_64;
        v5 = this->f0x28_64;
        v6 = v4->f0x20_64;
        v7 = v4->f0x40_64;
        v8 = v4->f0x10_64;
        local_48 = v6;
        VCALL(v4, 2)(v4);
        sub_1447d6050(v3, this->f0x8_64, v8, v6, v7, a2, a3, a4->f0x0_32, a4->f0xc_32, v1, v2, v5);
    }
    return;
}

void class_14667e1e0::vf17(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf18(this);
    v3 = this->vt->vf2(this);
    sub_1447f2580(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

void sub_1447f2580(float a1, struct s_1447f2580_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v15;
    float v7, v11;
    bool v12;
    uint16_t v13;
    uint128_t v14;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint32_t)a3;
        v6 = (v5 << 4) + (v5 << 5);
        v7 = 1.0f / a1;
        v8 = 0;
        v9 = ((char *)(a4)) + 24;
        v3 = 0;
        do {
            v10 = ((char *)(v1)) + v8;
            v11 = *(float_u *)(((char *)(v10)) + 28);
            v12 = f32_unordered(v11, 0.0f);
            if (!f32_lessgreater(v11, 0.0f) && !v12) goto continue_b5;
            v13 = *(uint16_u *)v9;
            if (v13 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v14 = (uint128_t)as_u32(v11 * v7);
                v15 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v15 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v10), *(uint128_u *)v15, 0, 1, 2, 7);
                *(uint32_u *)(v15 + 12) = v13;
                v2 = v2 + 1;
            }
        continue_b5:
            v8 = v8 + 48;
            v9 = ((char *)(v9)) + 28;
        } while (v6 != v8);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

struct class_14667e0a0 *sub_1447f2640(void *a1, struct s_1447f2640_1 *a2, struct s_1447f2640_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14;
    struct class_14667e0a0 *v5;
    uint32_t v6, v9, v10, v13;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447f266c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667e0a0 *)sub_144f97130(56);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
                v5->vt = ((struct class_14667e0a0_vtbl *)((void *)&g_14667e0a0));
                v5->f0x30_64 = 0;
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447f266c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667e0a0 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
        v5->vt = ((struct class_14667e0a0_vtbl *)((void *)&g_14667e0a0));
        v5->f0x30_64 = 0;
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
    } else {
        sub_145791040(a3, (v13 > 1 ? v13 >> 1 : 1) + v13);
        v14 = a3->f0x4_32;
    }
    v15 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667e0a0 *class_14667e0a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667e0a0_vtbl *)((void *)&g_14667e140));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14667e140::vf3()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (this->f0x12_16 <= v1) {
        sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
    }
    v2 = (void *)this->f0x8_64;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v4 = (void *)sub_144d9c140(16, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v4;
    }
    sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
}

int32_t class_14667e140::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v7, *v9, *v10, *v12, *v14, *v16, *v17, *v19;
    v256_t v6, v8, v11, v13, v15, v18;
    uint8_t local_48[48];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v2 = (uint32_t)v1 << 5;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 80;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 32;
        v8 = *(v256_u *)v7;
        v9 = ((char *)(v5)) + 48;
        *(v256_u *)&local_48[16] = *(v256_u *)v9;
        *(v256_u *)local_48 = v8;
        v10 = ((char *)(v3)) + ((uint32_t)((uint64_t)v1 * 5) << 4);
        v11 = *(v256_u *)v10;
        v12 = ((char *)(v10)) + 32;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v10)) + 48;
        *(v256_u *)v9 = *(v256_u *)v14;
        *(v256_u *)v7 = v13;
        *(v256_u *)v5 = v11;
        v15 = *(v256_u *)&local_48[16];
        *(v256_u *)v12 = *(v256_u *)local_48;
        *(v256_u *)v14 = v15;
        *(v256_u *)v10 = v6;
        v16 = (void *)this->f0x28_64;
        v17 = ((char *)(v16)) + (v4 << 5);
        v18 = *(v256_u *)v17;
        v19 = ((char *)(v16)) + v2;
        *(v256_u *)v19 = v18;
        *(v256_u *)v17 = *(v256_u *)v19;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

void class_14667e0a0::vf13(uint64_t a2, struct s_1400b8f40_32 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1447f29b0_32 *v3;
    void *v5, *v6;

    v1 = a5;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_1447f29b0_32 *)this->f0x30_64;
        v4 = this->f0x28_64;
        v5 = (void *)v3->f0x30_64;
        v6 = (void *)v3->f0x10_64;
        VCALL(v3, 2)(v3);
        sub_1447d7f80(v2, ((void *)(this->f0x8_64)), v6, v5, a2, a3->f0x0_32, a3->f0xc_32, a4, v1, v4);
    }
    return;
}

void class_14667e0a0::vf16(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf17(this);
    v3 = this->vt->vf2(this);
    sub_1447f2ab0(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

void sub_1447f2ab0(float a1, struct s_1447f2ab0_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v14;
    float v6, v10;
    bool v11;
    uint16_t v12;
    uint128_t v13;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint64_t)(uint32_t)a3 << 5;
        v6 = 1.0f / a1;
        v7 = 0;
        v8 = ((char *)(a4)) + 72;
        v3 = 0;
        do {
            v9 = ((char *)(v1)) + v7;
            v10 = *(float_u *)(((char *)(v9)) + 28);
            v11 = f32_unordered(v10, 0.0f);
            if (!f32_lessgreater(v10, 0.0f) && !v11) goto continue_b5;
            v12 = *(uint16_u *)v8;
            if (v12 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v13 = (uint128_t)as_u32(v10 * v6);
                v14 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v9), *(uint128_u *)v14, 0, 1, 2, 7);
                *(uint32_u *)(v14 + 12) = v12;
                v2 = v2 + 1;
            }
        continue_b5:
            v7 = v7 + 32;
            v8 = ((char *)(v8)) + 80;
        } while (v5 != v7);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

void class_14667e000::vf3()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (this->f0x12_16 <= v1) {
        sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
    }
    v2 = (void *)this->f0x8_64;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    } else {
        v3 = (uint64_t)v1 * 92;
        v4 = (void *)sub_144d9c140(4, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v4;
    }
    sub_145f2a270(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
}

int32_t class_14667e000::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v7, *v9, *v10, *v12, *v14, *v16, *v17, *v19;
    v256_t v6, v8, v11, v13, v15, v18;
    uint8_t local_58[60];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v2 = (uint32_t)v1 << 5;
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 92;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 32;
        v8 = *(v256_u *)v7;
        v9 = ((char *)(v5)) + 60;
        *(v256_u *)&local_58[28] = *(v256_u *)v9;
        *(v256_u *)local_58 = v8;
        v10 = ((char *)(v3)) + (uint64_t)v1 * 92;
        v11 = *(v256_u *)v10;
        v12 = ((char *)(v10)) + 32;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v10)) + 60;
        *(v256_u *)v9 = *(v256_u *)v14;
        *(v256_u *)v7 = v13;
        *(v256_u *)v5 = v11;
        v15 = *(v256_u *)&local_58[28];
        *(v256_u *)v12 = *(v256_u *)local_58;
        *(v256_u *)v14 = v15;
        *(v256_u *)v10 = v6;
        v16 = (void *)this->f0x28_64;
        v17 = ((char *)(v16)) + (v4 << 5);
        v18 = *(v256_u *)v17;
        v19 = ((char *)(v16)) + v2;
        *(v256_u *)v17 = *(v256_u *)v19;
        *(v256_u *)v19 = v18;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

int32_t class_14667de20::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6, *v9, *v10, *v11, *v12, *v14;
    uint32_t v7;
    v256_t v8, v13;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v2 = (uint32_t)v1 << 5;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 36;
        v6 = ((char *)(v5)) + 32;
        v7 = *(uint32_u *)v6;
        v8 = *(v256_u *)v5;
        v9 = ((char *)(v3)) + (uint64_t)v1 * 36;
        v10 = ((char *)(v9)) + 32;
        *(uint32_u *)v10 = v7;
        *(uint32_u *)v6 = *(uint32_u *)v10;
        *(v256_u *)v5 = *(v256_u *)v9;
        *(v256_u *)v9 = v8;
        v11 = (void *)this->f0x28_64;
        v12 = ((char *)(v11)) + (v4 << 5);
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v11)) + v2;
        *(v256_u *)v14 = v13;
        *(v256_u *)v12 = *(v256_u *)v14;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

int32_t sub_1447f2db0(struct s_1447f2db0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_140492e30(a1->f0x17c_32, ((void *)(a1->f0x180_64)), a2);
    return sub_1447f2de0(a1, (uint16_t)v1);
}

int32_t sub_1447f2de0(struct s_1447f2de0_0 *a1, uint16_t a2)
{
    uint32_t v1, v2;
    struct s_1447f2de0_32 *v3;
    uint16_t v4;

    v1 = (uint32_t)sub_1405d1ea0(((void *)(a1->f0x190_64)), a2);
    if (v1 == 0xffff) {
        v2 = 0xffff;
    } else {
        v3 = (struct s_1447f2de0_32 *)a1->f0x78_64;
        v4 = *(uint16_u *)(v3->f0x90_64 + ((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x170_64 + ((uint64_t)v1 << 2) + 2) * 3) << 4) + 14);
        v2 = *(uint16_u *)(v3->f0x80_64 + (uint64_t)((uint32_t)v4 & 0x3ff) * 12 + 6);
    }
    return v2;
}

int32_t sub_1447f2e50(struct s_1447f2e50_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x88_16;
    if (v1 == 0) {
        return 0xffff;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1;
    while (*(uint16_u *)(((char *)(v2)) + 2) != a2) {
        if (v3 == 1) {
            return 0xffff;
        }
        v2 = ((char *)(v2)) + 12;
        v3 = v3 - 1;
    }
    return (uint32_t)*(uint16_u *)(((char *)(v2)) + 6);
}

int32_t sub_1447f2e90(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 48;
    if (__builtin_expect(!!((*(uint8_t *)v1 & 1) == 0), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(((char *)(v1)) + 8);
}

int8_t sub_1447f2eb0(void *a1, uint32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + (uint64_t)a2 * 22) >> 7;
}

void sub_1447f2ed0(struct s_1447f2ed0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v8;
    void *v3;
    int32_t v4, v6;
    struct s_1447f2ed0_32 *v7, *v10, *v13;
    uint128_t v9;
    float v11;
    bool v12;

    v1 = a1->f0x38_64 + ((uint64_t)a2 << 2);
    if (__builtin_expect(!!((~*(uint8_t *)(v1 + 1) & 3) != 0), 1)) {
        return;
    }
    v2 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v1 * 608;
    v3 = (void *)(v2 + 10);
    v4 = *(uint32_u *)(v2 + 404);
    if (v4 <= (int32_t)popcnt32((uint32_t)*(uint16_u *)v3)) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        if (((uint32_t)*(uint16_u *)v3 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b5;
        v7 = (struct s_1447f2ed0_32 *)a1->f0x28_64;
        v8 = v2 + (v5 << 2) + 408;
        ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v7->f0x230_64, *(uint64_u *)(v7->f0x2f8_64 + 8), *(uint32_u *)v8,   &v9);
        v10 = (struct s_1447f2ed0_32 *)a1->f0x28_64;
        v11 = f32_max_x86(as_f32((uint32_t)v9) + -3.4028235e38f, 0.0f);
        sub_140fb3210(((void *)(v10->f0x230_64)), ((void *)(*(uint64_u *)(v10->f0x2f8_64 + 8))), *(uint32_u *)v8, insert128(v9, as_u32(v11), 0, 32));
        v12 = f32_unordered(v11, 0.0f);
        if (!f32_lessgreater(v11, 0.0f) && !v12) {
            *(uint16_u *)v3 = *(uint16_u *)v3 | (uint16_t)((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v6 = v6 + 1;
        }
    continue_b5:
        v5 = v5 + 1;
    } while ((uint32_t)v4 != v5);
    if (v6 >= 1) {
        v13 = (struct s_1447f2ed0_32 *)a1->f0x28_64;
        sub_1418b28c0(((void *)(v13->f0x108_64)), ((void *)(*(uint64_u *)(v13->f0x2f8_64 + 8))), *(uint32_u *)(v2 + 12));
    }
    return;
}

uint64_t sub_1447f3010(struct s_1447f3010_0 *a1, struct s_1447f3010_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v19, *v20, *v27, *v29;
    struct s_1447f3010_34 *v3;
    struct s_1447f3010_35 *v4;
    int32_t v5, v6, v7, v8, v9, v25;
    uint128_t v10, v15, v16, v17, v18, v23, v24, v28, v30, v31, v32, v33;
    uint64_t v11, v12, v13, v14, v22, v26, v36;
    int32_t v21;
    float v34, v35;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm10;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    if (((a4 == 0xffff) | (a3 == 0xffff)) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1405d1ea0(((void *)(a1->f0x190_64)), a4) == 0xffff) {
        return 0;
    }
    v3 = ((struct s_1447cde00_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 32) + 112) + ((uint64_t)a3 << 3))));
    if ((v3->f0x10_8 & 0xfe) != 4) {
        return 0;
    }
    v4 = (struct s_1447f3010_35 *)a5;
    if ((v4->f0x10_8 & 0xfe) != 4) {
        return 0;
    }
    if (__builtin_expect(!!((void *)v3 == v4), 1)) {
        return 0;
    }
    v5 = v3->f0xd0_32;
    if (v5 != v4->f0xd0_32) {
        return 0;
    }
    v6 = a11;
    v7 = a10;
    v8 = a9;
    v9 = a8;
    if (v5 == 0) {
        v10 = u128(0xff800000ff800000, 0xff800000ff800000);
        v11 = (uint64_t)&local_78;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (uint64_t)v5 << 4;
        __chkstk();
        v13 = (uint64_t)&local_78 - v14;
        __chkstk();
        v11 = v13 - v14;
        v15 = *(uint128_u *)(((char *)((void *)v4)) + 160);
        v16 = *(uint128_u *)(__clobbered_r11 + 144);
        v17 = *(uint128_u *)(__clobbered_r11 + 160);
        v18 = *(uint128_u *)(((char *)((void *)v4)) + 144);
        v19 = *(ptr_u *)(__clobbered_r11 + 176);
        v20 = (void *)v4->f0xb0_64;
        v21 = __clobbered_r10;
        v22 = 0;
        v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v25 = v5;
        do {
            v26 = (int64_t)v21 << 1;
            v27 = ((char *)(v19)) + v26;
            v28 = insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(((char *)(v27)) + 4), 32, 16);
            *(uint128_t *)(v13 + v22) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v28, v28, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v17, v17, 0, 1, 2, 0))));
            v29 = ((char *)(v20)) + v26;
            v30 = insert128((uint128_t)*(uint32_u *)v29, *(uint16_u *)(((char *)(v29)) + 4), 32, 16);
            v31 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v18, v18, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v30, v30, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0))));
            *(uint128_t *)(v11 + v22) = v31;
            v23 = v_fmin_x86_32x4(v31, v23);
            v24 = v_fmax_x86_32x4(v31, v24);
            v21 = v21 + 3;
            v22 = v22 + 16;
            v25 = v25 - 1;
        } while (v25 != 0);
        v10 = v_fsub32x4(v24, v23);
        v12 = v11;
    }
    v32 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    *(uint32_u *)(v11 - 8) = v6;
    *(uint32_u *)(v11 - 16) = v7;
    *(uint32_u *)(v11 - 24) = v8;
    *(uint32_u *)(v11 - 32) = v9;
    *(ptr_u *)(v11 - 40) = v2;
    *(ptr_u *)(v11 - 48) = v1;
    v36 = sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32), v5, ((void *)(v12)), ((void *)(v13)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    return v36;
}

void sub_1447f32b0(struct s_141a1cda0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    sub_141a1cda0(a1, a2, 1, a3, a4);
    return;
}

void sub_1447f32d0(struct s_14048efd0_0 *a1, void *a2, void *a3, void *a4)
{
    sub_1447f32e0(a1, a3, a2, ((uint64_t)(a4))); return;
}

void sub_1447f32e0(struct s_14048efd0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    sub_14048efd0(a1, 1, a2, a3, a4);
    return;
}

int8_t sub_1447f3310(struct s_1447f3310_0 *a1, struct s_1447e7880_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v6, *v11, *v19;
    uint64_t v4, v5, v9, v10, v13, v14, v17, v18;
    uint8_t v7, v12, v15, v24;
    struct s_1447f37a0_0 *v8;
    struct s_1447f37a0_0 *v16;
    struct s_140ef42f0_0 *v20;
    struct s_1447f3310_33 *v21;
    struct s_1447f37a0_0 *v22;
    uint32_t v23;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x34_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x38_64;
        *(ptr_u *)&local_4c[4] = ((char *)((void *)a1)) + 1352;
        v3 = ((char *)(v2)) + 1;
        if ((*(uint8_t *)v3 & 9) == 1) {
            if ((a1->f0x590_8 & 1) != 0) {
                v4 = (uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64;
                v5 = sub_1447f35f0(a1, ((struct s_1447f35f0_1 *)(*(uint64_u *)&local_4c[4])), a1->f0x368_32, 0);
                if (a2 != NULL && (int32_t)v5 >= 1) {
                    sub_1447e7880(a1, a2, 0);
                }
                v6 = (void *)(v4 + 472);
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                v7 = *(uint8_t *)v3;
                *(uint32_u *)local_4c = 0;
                local_50 = 0;
                if ((~v7 & 3) == 0) {
                    v8 = (struct s_1447f37a0_0 *)sub_140db71e0(a1, 0);
                    if ((uint8_t)sub_1447f37a0(v8, *(uint32_u *)(v4 + 12), local_4c, &local_50, 0xfffffeff) != 0) {
                        a1->f0x590_8 = a1->f0x590_8 & 0xfe;
                    }
                }
            }
        }
        if (v1 != 1) {
            v9 = 1;
            do {
                v10 = a1->f0x38_64 + (v9 << 2);
                v11 = (void *)(v10 + 1);
                v12 = *(uint8_t *)v11;
                if ((v12 & 9) != 1) goto continue_b30;
                v13 = (uint64_t)a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 1424;
                if (!((*(uint32_u *)v13 >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b30;
                v14 = (uint64_t)*(uint8_t *)v10 * 608 + a1->f0x48_64;
                if ((~v12 & 3) != 0) {
                    v15 = 0;
                } else {
                    v16 = (struct s_1447f37a0_0 *)sub_140db71e0(a1, (uint32_t)v9);
                    v17 = sub_1447f37a0(v16, *(uint32_u *)(v14 + 12), local_4c, &local_50, 32);
                    v15 = (uint8_t)v17 ^ 1;
                }
                v18 = sub_1447f35f0(a1, ((struct s_1447f35f0_1 *)(*(uint64_u *)&local_4c[4])), a1->f0x368_32, (uint32_t)v9);
                if (a2 != NULL && (int32_t)v18 >= 1) {
                    sub_1447e7880(a1, a2, (uint32_t)v9);
                }
                v19 = (void *)(v14 + 472);
                *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                if ((~*(uint8_t *)v11 & 3) == 0) {
                    v20 = (struct s_140ef42f0_0 *)sub_140db71e0(a1, (uint32_t)v9);
                    if (v20 != NULL) {
                        sub_140ef42f0(v20, *(uint32_u *)(v14 + 12), 0x7fffffff);
                    }
                    if (!(v15 == 0)) {
                        sub_1447f2ed0(a1, (uint32_t)v9);
                        sub_1447f3cc0(((struct s_140145ca0_42 *)(a1->f0x0_64)), (uint32_t)v9);
                    } else {
                        if (*(int32_u *)v19 >= 11) {
                            sub_1447f2ed0(a1, (uint32_t)v9);
                            v21 = (struct s_1447f3310_33 *)sub_140db71e0(a1, (uint32_t)v9);
                            sub_1447e7860(((void *)(v21->f0x108_64)), ((void *)(*(uint64_u *)(v21->f0x2f8_64 + 8))), *(uint32_u *)(v14 + 12));
                            if (*(int32_u *)v19 > 20) {
                                sub_1447f3cc0(((struct s_140145ca0_42 *)(a1->f0x0_64)), (uint32_t)v9);
                            }
                        }
                    }
                }
                *(uint32_u *)local_4c = 0;
                local_50 = 0;
                if ((~*(uint8_t *)v11 & 3) != 0) goto continue_b30;
                v22 = (struct s_1447f37a0_0 *)sub_140db71e0(a1, (uint32_t)v9);
                if ((uint8_t)sub_1447f37a0(v22, *(uint32_u *)(v14 + 12), local_4c, &local_50, 0xfffffeff) != 0) {
                    *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                }
            continue_b30:
                v9 = v9 + 1;
            } while ((uint64_t)v1 != v9);
        }
    }
    v23 = movemask32x8(v_eq32x8(*(v256_u *)&a1->f0x590_8, v256(0, 0, 0, 0)));
    v24 = v23 ^ 0xff;
    if (v23 == 255) {
        a1->f0x580_32 = a1->f0x580_32 + 1;
    } else {
        *(uint8_t *)(a1->f0x0_64 + 236) = 1;
        a1->f0x584_32 = a1->f0x584_32 + 1;
    }
    return v24 == 0;
}

int32_t sub_1447f35f0(struct s_1447f35f0_0 *a1, struct s_1447f35f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1447f35f0_33 *v1;
    uint32_t v2, v3, v17, v18;
    void *v4, *v12, *v16, *v19;
    int32_t v5, v7, v13;
    uint64_t v6, v10, v11;
    uint8_t v8, v9;
    struct s_1447f35f0_34 *v14;
    int64_t v15;

    if (a2->f0x0_64 != *(uint64_u *)(a1->f0x0_64 + 120) || a2->f0x18_32 != a3) {
        return 0xffffffff;
    }
    v1 = (struct s_1447f35f0_33 *)a2->f0x20_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v5 = a1->f0x34_32;
        v4 = (void *)v1->f0x8_64;
        v6 = (uint64_t)v2 * 496 + (uint64_t)v4;
        v3 = 0;
        do {
            v7 = *(uint32_u *)v4;
            v8 = a4 != -1;
            v9 = (uint32_t)v7 != a4;
            if (v7 >= v5) goto continue_b12;
            if ((v8 & v9) != 0) goto continue_b12;
            v10 = a1->f0x38_64 + ((uint64_t)(uint32_t)v7 << 2);
            if ((~*(uint8_t *)(v10 + 1) & 3) != 0) goto continue_b12;
            v11 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v10 * 608;
            v12 = (void *)(v11 + 404);
            v13 = *(uint32_u *)v12;
            if ((uint32_t)v13 != *(uint32_u *)(((char *)(v4)) + 340)) goto continue_b12;
            v14 = (struct s_1447f35f0_34 *)sub_140db71e0(a1, (uint32_t)v7);
            memcpy(((void *)(v11 + 80)), ((char *)(v4)) + 16, 160);
            memcpy(((void *)(v11 + 240)), ((char *)(v4)) + 176, 160);
            if (v13 >= 1) {
                v15 = 0;
                do {
                    v16 = (void *)(v11 + 10);
                    v17 = *(uint16_u *)v16;
                    v18 = (uint32_t)1 << ((uint32_t)v15 & 0x1f);
                    v19 = ((char *)(v4)) + (v15 << 3);
                    *(uint16_u *)v16 = *(uint8_t *)(((char *)(v19)) + 344) == 0 ? v17 & ~v18 : v17 | v18;
                    sub_140fb3210(((void *)(v14->f0x230_64)), ((void *)(*(uint64_u *)(v14->f0x2f8_64 + 8))), *(uint32_u *)(v11 + (v15 << 2) + 408), *(uint32_u *)(((char *)(v19)) + 348));
                    v15 = v15 + 1;
                } while (v15 < *(int32_u *)v12);
            }
            v3 = v3 + (uint8_t)sub_1447f3d20(((struct s_1447f3d20_0 *)(((char *)(v4)) + 472)), ((void *)(v14->f0x108_64)), ((struct s_140001140_32 *)(v14->f0x2f8_64)), *(uint32_u *)(v11 + 12), 7);
        continue_b12:
            v4 = ((char *)(v4)) + 496;
        } while ((uint64_t)v4 != v6);
    }
    return v3;
}

int8_t sub_1447f37a0(struct s_1447f37a0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint16_t v1;
    struct s_1447f37a0_33 *v2;
    int32_t v3, v9, v15, v21, v41, v50, v59, v66, v71, v73, v79;
    uint32_t v4, v13, v19, v25, v42, v51, v60, v72, v74;
    void *v5, *v10, *v16, *v22, *v43, *v52, *v61, *v67, *v70, *v75, *v78;
    uint64_t v6, v7, v11, v12, v17, v18, v23, v24, v44, v46, v53, v55, v62, v64, v68, v69, v76, v77;
    bool v8, v14, v20;
    float v26, v27, v30, v40;
    uint128_t v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v45, v47, v48, v49, v54, v56, v57, v58,
        v63, v65;
    struct s_1447f37a0_34 *v32;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v2 = (struct s_1447f37a0_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    if (((uint8_t)v1 & 1) != 0) {
        v3 = v2->f0x24_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x58_64;
            v6 = (int64_t)v3 << 4;
            v7 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v5)) + v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                v7 = v7 + 16;
                if (v6 == v7) {
                    v4 = 0;
                    goto L_b7;
                }
            }
            v4 = 1;
        }
    L_b7:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v4;
    }
    v8 = ((uint8_t)v1 & 2) == 0;
    if (!v8) {
        v9 = v2->f0x24_32;
        if (v9 >= 1) {
            v10 = (void *)v2->f0x40_64;
            v11 = (int64_t)v9 << 4;
            v12 = 0;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v10)) + v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v13 = 2;
                    goto L_b15;
                }
                v12 = v12 + 16;
            } while (v11 != v12);
        }
        v13 = 0;
    L_b15:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v13;
    }
    v14 = ((uint8_t)v1 & 0x20) == 0;
    if (!v14) {
        v15 = v2->f0x24_32;
        if (v15 >= 1) {
            v16 = (void *)v2->f0x48_64;
            v17 = (int64_t)v15 << 4;
            v18 = 0;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v16)) + v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v19 = 32;
                    goto L_b23;
                }
                v18 = v18 + 16;
            } while (v17 != v18);
        }
        v19 = 0;
    L_b23:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v19;
    }
    v20 = ((uint8_t)v1 & 4) == 0;
    if (!v20) {
        v21 = v2->f0x24_32;
        if (v21 >= 1) {
            v22 = (void *)v2->f0x50_64;
            v23 = (int64_t)v21 << 4;
            v24 = 0;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v22)) + v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v25 = 4;
                    goto L_b31;
                }
                v24 = v24 + 16;
            } while (v23 != v24);
        }
        v25 = 0;
    L_b31:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v25;
    }
    v26 = a1->f0x344_f32;
    v27 = a1->f0x34c_f32;
    v28 = (uint32_t)-(int32_t)(v26 < 0.0f);
    v29 = v_select32x4(v28, u128(0x42c8000042c80000, 0x42c8000042c80000), (uint128_t)as_u32(v26));
    if ((v1 >> 8) & 1 && (v2->f0x20_32 & 1) == 0) {
        v30 = a1->f0x348_f32;
        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v30));
        sub_14500db20(local_98, v2);
        v32 = (struct s_1447f37a0_34 *)v2->f0x18_64;
        sub_1447e3550(((void *)(v32->f0x0_64)), v32->f0x8_16, &local_a8, &local_b8);
        v33 = v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)local_98);
        v34 = v_fsub32x4(local_b8, local_a8);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v31) * as_f32((uint32_t)v31);
        *(uint32_u *)a4 = *(uint32_u *)a4 | ((uint32_t)!(v40 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) << 8);
        v28 = insert128(v31, as_u32(v40), 0, 32);
    } else {
        v35 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    }
    if (!v8) {
        v41 = v2->f0x24_32;
        if (v41 == 0 || v41 < 1) {
            v42 = 0;
        } else {
            v43 = (void *)v2->f0x40_64;
            v44 = (uint64_t)(uint32_t)v41 << 4;
            v45 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 3.4028235e38f), 0, 32), insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v29)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v46 = 0;
            for (;;) {
                v47 = *(uint128_t *)(((char *)(v43)) + v46);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                if (as_f32((uint32_t)v35) > as_f32((uint32_t)v45)) break;
                v46 = v46 + 16;
                if (v44 == v46) {
                    v42 = 0;
                    v28 = 0;
                    goto L_b43;
                }
            }
            v42 = 2;
            v28 = 0;
        }
    L_b43:
        *(uint32_u *)a4 = *(uint32_u *)a4 | v42;
    }
    if (!v14) {
        v50 = v2->f0x24_32;
        if (v50 == 0 || v50 < 1) {
            v51 = 0;
        } else {
            v52 = (void *)v2->f0x48_64;
            v53 = (uint64_t)(uint32_t)v50 << 4;
            v54 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 3.4028235e38f), 0, 32), insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v29)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v55 = 0;
            for (;;) {
                v56 = *(uint128_t *)(((char *)(v52)) + v55);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if (as_f32((uint32_t)v35) > as_f32((uint32_t)v54)) break;
                v55 = v55 + 16;
                if (v53 == v55) {
                    v51 = 0;
                    v28 = 0;
                    goto L_b52;
                }
            }
            v51 = 32;
            v28 = 0;
        }
    L_b52:
        *(uint32_u *)a4 = *(uint32_u *)a4 | v51;
    }
    if (!v20) {
        v59 = v2->f0x24_32;
        if (__builtin_expect(!!(v59 == 0 || v59 < 1), 0)) {
            v60 = 0;
        } else {
            v61 = (void *)v2->f0x50_64;
            v62 = (uint64_t)(uint32_t)v59 << 4;
            v63 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f), u128(0x4317000043170000, 0x4317000043170000), (uint128_t)as_u32(v27));
            v64 = 0;
            for (;;) {
                v28 = v_fcmp_ole32x4(*(uint128_t *)(((char *)(v61)) + v64), v_shuffle32x4(v63, v63, 0, 0, 0, 0));
                if ((~(uint8_t)movemask32x4(v28) & 7) != 0) break;
                v64 = v64 + 16;
                if (v62 == v64) {
                    v60 = 0;
                    goto L_b61;
                }
            }
            v60 = 4;
        }
    L_b61:
        *(uint32_u *)a4 = *(uint32_u *)a4 | v60;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, v28, v35)   == 0) {
        return (*(uint32_u *)a4 | *(uint32_u *)a3) == 0;
    }
    if (((uint8_t)v1 & 8) == 0) {
        v65 = __clobbered_xmm2;
    } else {
        v66 = v2->f0x110_32;
        if (v66 < 1) {
            v65 = __clobbered_xmm2;
        } else {
            v67 = (void *)v2->f0x118_64;
            v68 = (int64_t)v66 << 5;
            v65 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
            v69 = 0;
            do {
                v70 = ((char *)(v67)) + v69;
                v71 = *(uint32_u *)(((char *)(v70)) + 16) & 0x7fffffff;
                if ((~v_fcmp_olt32x4(*(uint128_u *)v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v65 & u128(0x8000000080000000, 0x8000000080000000)) != 0 || v71 > 2139095039) {
                    v72 = 8;
                    goto L_b70;
                }
                v69 = v69 + 32;
            } while (v68 != v69);
        }
        v72 = 0;
    L_b70:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v72;
    }
    if ((int8_t)v1 > -1) {
        return (*(uint32_u *)a4 | *(uint32_u *)a3) == 0;
    }
    v73 = v2->f0x110_32;
    if (v73 < 1) {
        v74 = 0;
        *(uint32_u *)a3 = *(uint32_u *)a3 | v74;
        return (*(uint32_u *)a4 | *(uint32_u *)a3) == 0;
    }
    v75 = (void *)v2->f0x120_64;
    v76 = (int64_t)v73 << 5;
    v77 = 0;
    do {
        v78 = ((char *)(v75)) + v77;
        v79 = *(uint32_u *)(((char *)(v78)) + 16) & 0x7fffffff;
        if ((~v_fcmp_olt32x4(*(uint128_u *)v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v65, v65) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || v79 > 2139095039) {
            v74 = 128;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v74;
            return (*(uint32_u *)a4 | *(uint32_u *)a3) == 0;
        }
        v77 = v77 + 32;
    } while (v76 != v77);
    v74 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a3 | v74;
    return (*(uint32_u *)a4 | *(uint32_u *)a3) == 0;
}

void sub_1447f3cc0(struct s_1447f3cc0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int64_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x130_64;
    v2 = a2;
    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, v1, a2) != 0) {
        v3 = ((char *)(v1)) + v2;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xf8) | 4;
        v4 = a1->f0x130_64 + v2;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xe7) | 8;
    }
    return;
}

int8_t sub_1447f3d20(struct s_1447f3d20_0 *a1, void *a2, struct s_1447f3d20_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v11, v15, v16, v18, v25, v27, v36;
    struct s_1447f3d20_32 *v2, *v8, *v31;
    uint8_t v3;
    struct s_1447f3d20_33 *v4;
    int32_t v5, v30;
    bool v6, v10;
    uint64_t v7, v9, v12, v13, v17, v19, v21, v22, v24, v26, v28, v29, v32, v35;
    struct s_1447f3d20_35 *v14;
    void *v20, *v23;
    struct s_1447f3d20_36 *v33, *v34;

    v1 = a5;
    v2 = (struct s_1447f3d20_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1 & a1->f0x4_32;
    v4 = (struct s_1447f3d20_33 *)sub_144f70230(a2, ((void *)(a3->f0x8_64)), a4);
    if (a1->f0x0_16 != *(uint16_u *)(v4->f0x18_64 + 232)) {
        return 0;
    }
    v4->f0x20_32 = v2->f0x0_32;
    v5 = v4->f0x24_32;
    v6 = (v3 & 1) == 0;
    if (!v6 && (uint32_t)v5 == v2->f0xc_32) {
        v7 = (int64_t)v5 << 4;
        memcpy(((void *)(v4->f0x40_64)), ((void *)(v2->f0x10_64)), v7);
        memcpy(((void *)(v4->f0x48_64)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))), v7);
    }
    if ((v3 & 2) != 0) {
        v8 = (struct s_1447f3d20_32 *)a1->f0x10_64;
        v9 = (int64_t)v5 << 4;
        if ((uint32_t)v5 != v8->f0x2c_32) {
            memset(((void *)(v4->f0x50_64)), 0, v9);
        } else {
            memcpy(((void *)(v4->f0x50_64)), ((void *)(v8->f0x30_64)), v9);
        }
    }
    v10 = (v3 & 4) == 0;
    if (!v10) {
        v11 = v4->f0x6c_32;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 3;
            v13 = 0;
            do {
                v14 = ((struct s_1447f3d20_35 *)(*(ptr_u *)(((char *)((void *)v4)) + v13 + 112)));
                VCALL(v14, 4)(v14);
                v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 3))(v14);
                if (v15 > 7) goto continue_b28;
                switch ((uint64_t)v15) {
                case 0:
                    memcpy(((void *)(v14->f0x28_64)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 80))), (uint64_t)v14->f0x24_32 << 2);
                    v16 = v14->f0x34_32;
                    if (v16 == 0) goto continue_b28;
                    v17 = (uint64_t)v16 << 2;
                    memset(((void *)(v14->f0x38_64)), 0, v17);
                    goto continue_b28;
                case 1:
                    memcpy(((void *)(v14->f0x28_64)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 96))), (uint64_t)v14->f0x24_32 << 5);
                    v18 = v14->f0x34_32;
                    if (v18 == 0) goto continue_b28;
                    v19 = (uint64_t)v18 << 5;
                    memset(((void *)(v14->f0x38_64)), 0, v19);
                    goto continue_b28;
                case 2:
                    v20 = *(ptr_u *)(a1->f0x10_64 + 128);
                    v21 = (uint64_t)v14->f0x24_32 << 7;
                    goto L_b22;
                case 3:
                    v22 = v14->f0x24_32;
                    v20 = *(ptr_u *)(a1->f0x10_64 + 112);
                    v21 = (v22 << 4) + (v22 << 6);
                    goto L_b22;
                case 4: case 5:
                    goto continue_b28;
                case 6:
                    v23 = *(ptr_u *)(a1->f0x10_64 + 144);
                    v24 = (uint64_t)v14->f0x24_32 << 2;
                    break;
                case 7:
                    v23 = *(ptr_u *)(a1->f0x10_64 + 160);
                    v24 = (uint64_t)v14->f0x24_32 << 3;
                    break;
                default:
                    __unreachable();
                }
                memcpy(((void *)(v14->f0x28_64)), v23, v24);
                v25 = v14->f0x34_32;
                if (v25 == 0) goto continue_b28;
                v26 = (uint64_t)v25 << 3;
                memset(((void *)(v14->f0x38_64)), 0, v26);
                goto continue_b28;
            L_b22:
                memcpy(((void *)(v14->f0x28_64)), v20, v21);
                v27 = v14->f0x34_32;
                if (v27 == 0) goto continue_b28;
                v28 = (uint64_t)v27 << 7;
                memset(((void *)(v14->f0x38_64)), 0, v28);
            continue_b28:
                v13 = v13 + 8;
            } while (v12 != v13);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4)   == 0) {
        v29 = __clobbered_r8;
        sub_1447e15f0(v4, __noarg, v29, __noarg);
        return 1;
    }
    if (!v6) {
        v30 = v4->f0x110_32;
        if (v30 >= 1) {
            v31 = (struct s_1447f3d20_32 *)a1->f0x10_64;
            if ((uint32_t)v30 == v31->f0x3c_32) {
                v32 = (uint64_t)(uint32_t)v30 << 5;
                memcpy(((void *)(v4->f0x118_64)), ((void *)(v31->f0x40_64)), v32);
                memcpy(((void *)(v4->f0x120_64)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 64))), v32);
            }
        }
    }
    if (v10) {
        v29 = __clobbered_r8;
    } else {
        v33 = (struct s_1447f3d20_36 *)v4->f0x128_64;
        if (v33 == NULL) {
            v29 = __clobbered_r8;
        } else {
            VCALL(v33, 4)(v33);
            v34 = (struct s_1447f3d20_36 *)v4->f0x128_64;
            v35 = v34->f0x24_32;
            memcpy(((void *)(v34->f0x28_64)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 176))), (v35 << 2) + (v35 << 3));
            v36 = v34->f0x34_32;
            if (v36 == 0) {
                v29 = v36;
            } else {
                memset(((void *)(v34->f0x38_64)), 0, (uint64_t)v36 << 4);
                v29 = __clobbered_r8;
            }
        }
    }
    sub_1447e15f0(v4, __noarg, v29, __noarg);
    return 1;
}

void sub_1447f3ff0(void *a1, void *a2, uint64_t a3, struct s_1447f3ff0_3 *a4)
{
    uint64_t v1, v4, v6, v17, v24, v40, v42, v45, v50, v51, v56, v66, v90, v97, v98, v100, v101, v102;
    void *v2, *v10, *v11, *v14, *v22, *v23, *v27, *v28, *v29, *v32, *v37, *v38, *v43, *v46, *v52, *v60,
        *v62, *v64, *v71, *v78, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v91, *v93, *v96, *v99, *v103,
        *v104, *v106, *v109, *v110, *v111;
    int64_t v3, v5, v8, v9, v12, v16, v18, v19, v20, v21, v25, v30;
    struct s_1447f3ff0_44 *v7;
    struct s_1447f3ff0_47 *v13;
    struct s_1447f3ff0_33 *v15, *v31, *v34, *v36, *v39, *v44, *v47, *v53, *v54, *v65, *v70, *v88, *v92,
        *v105, *v108;
    struct s_1447f3ff0_50 *v26;
    uint16_t v33, v35, v48, v49, v58, v59, v68, v69, v75, v76, v87, v89, v94, v95, v107;
    struct s_1447f3ff0_32 *v41;
    struct s_1447f3ff0_34 *v55, *v61;
    struct s_1447f3ff0_35 *v57;
    struct s_1447f3ff0_36 *v63;
    struct s_1447f3ff0_37 *v67;
    struct s_1447f3ff0_38 *v72;
    struct s_1447f3ff0_39 *v73;
    struct s_1447f3ff0_40 *v74;
    struct s_1447f3ff0_41 *v77;
    struct s_1447f3ff0_42 *v79;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 250) << 3) + 2) < *(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 250) << 3) + 2)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0 && v8 == v5), 0)) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            v14 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v14)) + ((uint64_t)v13->f0xfa_16 << 3) + 2) >= *(uint16_u *)(((char *)(v14)) + ((uint64_t)v7->f0xfa_16 << 3) + 2)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v15 = ((struct s_1401d04d0_59 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 3;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = ((char *)(a1)) + (v21 << 4);
                            v23 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 250) << 3) + 2) < *(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 8) + 250) << 3) + 2)) {
                                v20 = (v21 << 1) + 1;
                            } else {
                                v20 = (v21 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b107;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(a1)) + (v25 << 3))));
                        v27 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        if (*(uint16_u *)(((char *)(v27)) + ((uint64_t)v26->f0xfa_16 << 3) + 2) >= *(uint16_u *)(((char *)(v27)) + ((uint64_t)v15->f0xfa_16 << 3) + 2)) break;
                        *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b107:
                    *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
                    if (v16 <= 8) {
                        return;
                    }
                }
            }
            v28 = ((char *)(a2)) - 8;
            v29 = ((char *)(a1)) + (v3 << 3);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 3;
            if (v30 < 41) {
                v31 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                v33 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0xfa_16 << 3) + 2);
                v34 = ((struct s_1401d04d0_59 *)(*(ptr_u *)a1));
                if (__builtin_expect(!!(v33 >= *(uint16_u *)(((char *)(v32)) + ((uint64_t)v34->f0xfa_16 << 3) + 2)), 1)) {
                    v35 = v33;
                } else {
                    *(ptr_u *)v29 = v34;
                    *(ptr_u *)a1 = v31;
                    v31 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                    v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v35 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0xfa_16 << 3) + 2);
                }
                v36 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v32)) + ((uint64_t)v36->f0xfa_16 << 3) + 2) >= v35) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v28 = v31;
                    *(ptr_u *)v29 = v36;
                    v38 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v39 = ((struct s_1401d04d0_59 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v38)) + ((uint64_t)v36->f0xfa_16 << 3) + 2) >= *(uint16_u *)(((char *)(v38)) + ((uint64_t)v39->f0xfa_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v39;
                        *(ptr_u *)a1 = v36;
                        v37 = v29;
                    }
                }
            } else {
                v40 = v30 + 1;
                v41 = (struct s_1447f3ff0_32 *)a4->f0x2f8_64;
                local_48 = (uint64_t)v2;
                v42 = v40 & 0xfffffffffffffff8;
                v43 = ((char *)(a1)) + v42;
                v44 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v43));
                v45 = v40 >> 3;
                v46 = (void *)v41->f0x8_64;
                v47 = ((struct s_1401d04d0_59 *)(*(ptr_u *)a1));
                v48 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0xfa_16 << 3) + 2);
                if (v48 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v47->f0xfa_16 << 3) + 2)) {
                    v49 = v48;
                } else {
                    *(ptr_u *)a1 = v44;
                    *(ptr_u *)v43 = v47;
                    v44 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v43));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v49 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0xfa_16 << 3) + 2);
                }
                v50 = v45 << 1;
                v51 = v45 << 4;
                v52 = ((char *)(a1)) + v51;
                v53 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v52));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v53->f0xfa_16 << 3) + 2) < v49) {
                    *(ptr_u *)v52 = v44;
                    *(ptr_u *)v43 = v53;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v54 = ((struct s_1401d04d0_59 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v53->f0xfa_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v54->f0xfa_16 << 3) + 2)) {
                        *(ptr_u *)v43 = v54;
                        *(ptr_u *)a1 = v53;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v55 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                v56 = -v45;
                v57 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(v29)) - v42)));
                v58 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v55->f0xfa_16 << 3) + 2);
                if (v58 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v57->f0xfa_16 << 3) + 2)) {
                    v59 = v58;
                } else {
                    *(ptr_u *)v29 = v57;
                    *(ptr_u *)(((char *)(v29)) + (v56 << 3)) = v55;
                    v55 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v59 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v55->f0xfa_16 << 3) + 2);
                }
                v60 = ((char *)(v29)) + v42;
                v61 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v60));
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v46)) + ((uint64_t)v61->f0xfa_16 << 3) + 2) < v59), 1)) {
                    *(ptr_u *)v60 = v55;
                    *(ptr_u *)v29 = v61;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v62 = ((char *)(v29)) + (v56 << 3);
                    v63 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v62));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v61->f0xfa_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v63->f0xfa_16 << 3) + 2)) {
                        *(ptr_u *)v29 = v63;
                        *(ptr_u *)v62 = v61;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v64 = ((char *)(v28)) + (v56 << 3);
                v65 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v64));
                v66 = -v50;
                v67 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(v28)) - v51)));
                v68 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v65->f0xfa_16 << 3) + 2);
                if (v68 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v67->f0xfa_16 << 3) + 2)) {
                    v69 = v68;
                } else {
                    *(ptr_u *)v64 = v67;
                    *(ptr_u *)(((char *)(v28)) + (v66 << 3)) = v65;
                    v65 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v64));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v69 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v65->f0xfa_16 << 3) + 2);
                }
                v70 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v70->f0xfa_16 << 3) + 2) < v69) {
                    *(ptr_u *)v28 = v65;
                    *(ptr_u *)v64 = v70;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v71 = ((char *)(v28)) + (v66 << 3);
                    v72 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v71));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v70->f0xfa_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v72->f0xfa_16 << 3) + 2)) {
                        *(ptr_u *)v64 = v72;
                        *(ptr_u *)v71 = v70;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v73 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                v74 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v43));
                v75 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v73->f0xfa_16 << 3) + 2);
                if (v75 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v74->f0xfa_16 << 3) + 2)) {
                    v76 = v75;
                } else {
                    *(ptr_u *)v43 = v73;
                    *(ptr_u *)v29 = v74;
                    v73 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v76 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v73->f0xfa_16 << 3) + 2);
                }
                v77 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v64));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v77->f0xfa_16 << 3) + 2) >= v76) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v64 = v73;
                    *(ptr_u *)v29 = v77;
                    v78 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v79 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v43));
                    if (*(uint16_u *)(((char *)(v78)) + ((uint64_t)v77->f0xfa_16 << 3) + 2) >= *(uint16_u *)(((char *)(v78)) + ((uint64_t)v79->f0xfa_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v79;
                        *(ptr_u *)v43 = v77;
                        v37 = v29;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                v80 = ((char *)(v37)) - 8;
                v81 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v81)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 250) << 3) + 2) != *(uint16_u *)(((char *)(v81)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v80 + 250) << 3) + 2)) break;
                v37 = v80;
            }
            v82 = ((char *)(v29)) + 8;
            while ((uint64_t)v82 < (uint64_t)a2) {
                v83 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v83)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 250) << 3) + 2) != *(uint16_u *)(((char *)(v83)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v82 + 250) << 3) + 2)) break;
                v82 = ((char *)(v82)) + 8;
            }
            v84 = v82;
            v85 = v37;
            for (;;) {
                if ((uint64_t)v82 < (uint64_t)a2) {
                    v86 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v87 = *(uint16_u *)(((char *)(v86)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 250) << 3) + 2);
                    v88 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v82));
                    v89 = *(uint16_u *)(((char *)(v86)) + ((uint64_t)v88->f0xfa_16 << 3) + 2);
                    if (v87 >= v89) {
                        if (v87 > v89) goto L_1447f449a;
                        if (v82 != v84) {
                            v90 = *(uint64_u *)v84;
                            *(ptr_u *)v84 = v88;
                            *(uint64_u *)v82 = v90;
                        }
                        v84 = ((char *)(v84)) + 8;
                    }
                    v82 = ((char *)(v82)) + 8;
                    continue;
                }
            L_1447f449a:
                if ((uint64_t)v85 <= (uint64_t)a1) {
                    v91 = v85;
                } else {
                    do {
                        v91 = ((char *)(v85)) - 8;
                        v92 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v91));
                        v93 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        v94 = *(uint16_u *)(((char *)(v93)) + ((uint64_t)v92->f0xfa_16 << 3) + 2);
                        v95 = *(uint16_u *)(((char *)(v93)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 250) << 3) + 2);
                        if (v94 >= v95) {
                            if (v94 > v95) {
                                v91 = v85;
                                goto L_b52;
                            }
                            v96 = ((char *)(v37)) - 8;
                            if (v85 == v37) {
                                v37 = v96;
                            } else {
                                v97 = *(uint64_u *)v96;
                                *(ptr_u *)v96 = v92;
                                *(uint64_u *)v91 = v97;
                                v37 = v96;
                            }
                        }
                        v85 = v91;
                    } while ((uint64_t)v85 > (uint64_t)a1);
                }
            L_b52:
                if (v82 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v98 = *(uint64_u *)v37;
                    if (v84 != v82) {
                        *(uint64_u *)v37 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = v98;
                        v98 = *(uint64_u *)v37;
                    }
                    *(uint64_u *)v37 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = v98;
                    v82 = ((char *)(v82)) + 8;
                    v37 = ((char *)(v37)) + 8;
                    v84 = ((char *)(v84)) + 8;
                    v85 = v91;
                } else {
                    v85 = ((char *)(v91)) - 8;
                    if (v82 == a2) {
                        v99 = ((char *)(v37)) - 8;
                        v100 = *(uint64_u *)v99;
                        if (v91 != v37) {
                            v101 = *(uint64_u *)v85;
                            *(uint64_u *)v85 = v100;
                            *(uint64_u *)v99 = v101;
                            v100 = v101;
                        }
                        v84 = ((char *)(v84)) - 8;
                        *(uint64_u *)v99 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = v100;
                        v37 = v99;
                    } else {
                        v102 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = v102;
                        v82 = ((char *)(v82)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v84))) {
                sub_1447f3ff0(a1, v37, a3, a4);
                v2 = a2;
                a1 = v84;
            } else {
                sub_1447f3ff0(v84, a2, a3, a4);
                v2 = v37;
                a2 = v37;
                v84 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v84;
    }
    if (a1 == a2) {
        return;
    }
    v103 = ((char *)(a1)) + 8;
    if (v103 == a2) {
        return;
    }
    v104 = a1;
    do {
        v105 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(v104)) + 8)));
        v106 = *(ptr_u *)(a4->f0x2f8_64 + 8);
        v107 = *(uint16_u *)(((char *)(v106)) + ((uint64_t)v105->f0xfa_16 << 3) + 2);
        if (v107 >= *(uint16_u *)(((char *)(v106)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1 + 250) << 3) + 2)) {
            v108 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(v103)) - 8)));
            if (v107 >= *(uint16_u *)(((char *)(v106)) + ((uint64_t)v108->f0xfa_16 << 3) + 2)) {
                v109 = v103;
            } else {
                v109 = v103;
                do {
                    *(ptr_u *)v109 = v108;
                    v110 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v108 = ((struct s_1401d04d0_59 *)(*(ptr_u *)(((char *)(v109)) - 16)));
                    v109 = ((char *)(v109)) - 8;
                } while (*(uint16_u *)(((char *)(v110)) + ((uint64_t)v105->f0xfa_16 << 3) + 2) < *(uint16_u *)(((char *)(v110)) + ((uint64_t)v108->f0xfa_16 << 3) + 2));
            }
        } else {
            sub_140301860(a1, v103, ((char *)(v104)) + 16);
            v109 = a1;
        }
        *(ptr_u *)v109 = v105;
        v111 = ((char *)(v103)) + 8;
        v104 = v103;
        v103 = v111;
    } while (v103 != a2);
    return;
}

void sub_1447f48d0(struct s_1447f48d0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7, *v14;
    uint32_t v2, v4, v9, v11;
    uint32_t v3, v8, v10, v15;
    uint64_t v5, v6, v12, v13;

    v1 = (void *)a5;
    if ((int32_t)a2 >= 1) {
        v2 = a1->f0x23c_32;
        v3 = *(uint32_u *)a3;
        v4 = v2 - a2;
        if (v3 < (int32_t)v4) {
            v5 = 0;
            v6 = (uint32_t)v3;
            do {
                if ((int32_t)v5 < (int32_t)a2) {
                    v5 = ((uint32_t)v6 == *(uint32_u *)(((char *)(a3)) + ((int64_t)(int32_t)v5 << 2))) + (uint32_t)v5;
                }
                v7 = (void *)a1->f0x240_64;
                v8 = (uint32_t)v6 + 1;
                *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v5 + v6) << 3));
                v6 = (uint32_t)v8;
            } while (v8 < (int32_t)v4);
        }
        if (__builtin_expect(!!(v2 < a2), 0)) {
            if (a1->f0x238_32 < v4) {
                sub_1456eaa90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 568)), v4);
                a4 = (uint32_t)a4;
            }
        }
        a1->f0x23c_32 = v4;
    }
    if (__builtin_expect(!!((int32_t)a4 <= 0), 1)) {
        return;
    }
    v10 = *(uint32_u *)v1;
    v9 = a1->f0x24c_32;
    v11 = v9 - (uint32_t)a4;
    if (v10 < (int32_t)v11) {
        v12 = 0;
        v13 = (uint32_t)v10;
        do {
            if ((int32_t)v12 < (int32_t)a4) {
                v12 = ((uint32_t)v13 == *(uint32_u *)(((char *)(v1)) + ((int64_t)(int32_t)v12 << 2))) + (uint32_t)v12;
            }
            v14 = (void *)a1->f0x250_64;
            v15 = (uint32_t)v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)(v12 + v13) << 3));
            v13 = (uint32_t)v15;
        } while (v15 < (int32_t)v11);
    }
    if (__builtin_expect(!!(v9 < (uint32_t)a4), 0)) {
        if (a1->f0x248_32 < v11) {
            sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 584)), v11);
        }
    }
    a1->f0x24c_32 = v11;
    return;
}

int8_t sub_1447f49f0(int32_t a1, void *a2)
{
    if (a1 < 1) {
        return 0;
    }
    return (*(uint8_t *)a2 & 0x20) >> 5;
}

void sub_1447f4a00(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + a2;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf8;
    return;
}

int32_t sub_1447f4a10(struct s_1447f4a10_0 *a1, uint32_t a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1->f0x38_16 <= a2), 0)) {
        return 0xffffffff;
    }
    v1 = *(uint16_u *)(a1->f0x30_64 + (uint64_t)a2 * 22 + 16);
    return a1->f0xf8_16 > v1 ? (uint32_t)v1 : 0xffffffff;
}

void sub_1447f4a50(struct s_1447f4a50_0 *a1, uint32_t a2)
{
    uint16_t v1;

    if (a1->f0x38_16 > a2) {
        v1 = *(uint16_u *)(a1->f0x30_64 + (uint64_t)a2 * 22 + 16);
        if (a1->f0xf8_16 > v1) {
            sub_14072cf50(((struct s_14072cf50_0 *)((uint64_t)v1 * 360 + a1->f0xf0_64))); return;
        }
    }
    return;
}

void sub_1447f4aa0(void *a1, void *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    float v1;
    struct s_1447f4aa0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    uint128_t v6;
    struct s_1447f4aa0_33 *v8;

    v1 = as_f32(a5);
    v2 = (struct s_1447f4aa0_32 *)sub_144f70230(a1, a2, a3);
    v3 = v2->f0x6c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = (int64_t)a4 << 7;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.1f), u128(0x4120000041200000, 0x4120000041200000), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(10.0f, v1)), 0, 32));
    v7 = 0;
    do {
        v8 = ((struct s_140086830_40 *)(*(ptr_u *)(((char *)((void *)v2)) + v7 + 112)));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 2) {
            *(uint32_u *)(v8->f0x28_64 + v5 + 4) = v6;
        }
        v7 = v7 + 8;
    } while (v4 != v7);
    return;
}

void sub_1447f4b50(struct s_1447f4b50_0 *a1, struct s_1447f4b50_1 *a2, struct s_1447f4b50_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v3, v4, v5, v19, v21, v22, v23, v26, v27, v28, v29, v30, v31, v34, v39, v42, v43, v44,
        v82, v83, v84, v86, v88, v94, v95, v96, v104, v105, v110, v111, v116, v117, v118, v119, v120,
        v121, v122, v123, v129, v130, v131, v132, v135, v136, v137, v138, v139, v140, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v168, v169, v170, v171, v172, v173, v174, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v230, v231, v234, v235, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v252, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v277, v281, v282, v287, v288, v289;
    uint32_t v2, v11, v12, v45, v46, v49, v50, v52, v66, v72, v89, v91, v103, v106, v124, v126, v167,
        v229, v250, v256, v266, v267, v268, v285, v292;
    struct s_1447f4b50_32 *v6, *v32, *v36, *v79, *v236, *v270, *v295;
    struct s_1447f4b50_33 *v7;
    uint32_t v8, v25, v63, v133, v226, v227, v228, v232, v233, v251, v253, v269;
    uint64_t v9, v14, v15, v17, v37, v38, v40, v51, v53, v54, v55, v58, v59, v61, v62, v64, v65, v69,
        v70, v73, v74, v75, v77, v78, v81, v85, v87, v90, v93, v97, v98, v99, v100, v101, v102, v107,
        v109, v125, v128, v225, v247, v255, v273, v275, v278, v286, v293, v294;
    struct s_1447f4b50_34 *v10;
    struct s_1447f4b50_35 *v13;
    void *v16, *v56, *v57, *v60, *v68, *v71, *v76, *v248, *v279, *v280, *v283;
    struct s_1447f4b50_36 *v18;
    struct s_1447f4b50_37 *v20, *v67, *v92, *v108, *v127, *v272;
    struct s_1447f4b50_38 *v24, *v274;
    struct s_1447f4b50_39 *v33;
    struct s_1447f4b50_40 *v35, *v134, *v249;
    struct s_1447f4b50_41 *v41;
    uint16_t v47, v48, v276;
    struct s_1447f4b50_42 *v80;
    float v112, v113, v114, v115, v141, v153, v175, v190, v213, v214, v284, v290, v291;
    struct s_1447f4b50_44 *v246;
    bool v254;
    struct s_1447f4b50_45 *v271;
    struct s_1447f4b50_43 *v296;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[112];
    uint8_t local_248[64];
    uint128_t local_208;
    uint8_t local_1f8[160];
    uint8_t local_158[88];
    uint32_t local_100;
    uint8_t local_fc[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint8_t *)&local_fc[19] = a4;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
    v2 = (uint32_t)(uint16_t)v1 | 0x10000;
    sub_14026db50(&local_2d8, a2, v2);
    sub_14026db50(&local_2c8, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32))), v2);
    v3 = v_fsub32x4(local_2d8, local_2c8);
    *(uint128_t *)&local_248[32] = v3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 1)) {
        return;
    }
    a3->f0x8_32 = 0;
    v6 = (struct s_1447f4b50_32 *)a3->f0x30_64;
    if ((int32_t)a3->f0xc_32 >= 1) {
        v7 = (struct s_1447f4b50_33 *)sub_145165400();
        a3->f0x38_64 = v6->f0x70_16 * v7->f0x14_32 + v7->f0x8_64;
    }
    v8 = a3->f0x0_32;
    v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v8 << 3) + 32))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v8 << 1) + 40));
    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x10_32;
        v11 = v12 + (v12 == 0);
    }
    v13 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v14 = ((uint64_t)v13 & 0xffffffffffff0000) | 0xffff;
    v15 = v13->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(v15 + 8) == (uint16_t)(v11 >> 16)) {
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            if ((uint16_t)v9 == 0xfffe) {
                v14 = ((uint64_t)v13 & 0xffffffffffff0000) | 0xfffe;
            } else {
                ((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v16, (uint16_t)v9,   &v17);
                v14 = (uint32_t)v17;
            }
        }
    }
    local_100 = 0xffff;
    VCALL(a2, 61)(a2, v14, &local_100);
    v18 = (struct s_1447f4b50_36 *)a1->f0xe0_64;
    if (v18 != NULL) {
        if ((uint32_t)sub_1447f6220(((struct s_140238170_32 *)(v18->f0x0_64)), ((void *)(v18->f0x38_64)), local_100) != 0) {
            return;
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v20 = (struct s_1447f4b50_37 *)a1->f0x78_64;
    v21 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v24 = (struct s_1447f4b50_38 *)v20->f0x30_64;
    a3->f0x8_32 = 0;
    v25 = a3->f0xc_32;
    v26 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
    *(uint128_t *)&local_1f8[144] = v21;
    *(uint128_t *)&local_2b8[16] = v22;
    *(ptr_u *)&local_158[48] = v24;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v19);
    if (v25 < 1) {
        *(uint64_u *)&local_158[72] = 0;
        v30 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v31 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v32 = (struct s_1447f4b50_32 *)a3->f0x30_64;
        *(ptr_u *)&local_fc[4] = v20;
        v33 = (struct s_1447f4b50_39 *)sub_145165400();
        v34 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v35 = (struct s_1447f4b50_40 *)(v32->f0x70_16 * v33->f0x14_32 + v33->f0x8_64);
        a3->f0x38_64 = (uint64_t)v35;
        v36 = (struct s_1447f4b50_32 *)a3->f0x30_64;
        v37 = (int64_t)(int32_t)a3->f0x0_32 << 4;
        v38 = 0;
        v30 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v31 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v39 = *(uint128_t *)(((char *)((void *)v35)) + v37);
            v40 = v38 + 1;
            a3->f0x8_32 = v40;
            if (v40 < (uint64_t)v25) {
                v41 = (struct s_1447f4b50_41 *)sub_145165400();
                v35 = (struct s_1447f4b50_40 *)(*(uint16_u *)(((char *)((void *)v36)) + (v38 << 1) + 114) * v41->f0x14_32 + v41->f0x8_64);
                a3->f0x38_64 = (uint64_t)v35;
            }
            v42 = v_fsub32x4(v39, v29);
            v43 = (uint32_t)v42;
            v44 = v_fmuladd32x4(v_shuffle32x4(v27, v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v34, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v34, 0, 4, 1, 5), v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v30 = v_fmin_x86_32x4(v44, v30);
            v31 = v_fmax_x86_32x4(v44, v31);
            v38 = v40;
        } while (v38 < (uint64_t)v25);
        v24 = ((struct s_14048f440_34 *)(*(ptr_u *)&local_158[48]));
        v20 = ((struct s_140238170_36 *)(*(ptr_u *)&local_fc[4]));
        *(uint64_u *)&local_158[72] = v40;
    }
    v45 = a1->f0x244_32;
    v46 = a1->f0x21c_32;
    *(uint128_t *)&local_1f8[64] = v23;
    if (v46 == a1->f0xf8_32) {
        v47 = v24->f0x8_16;
        if (__builtin_expect(!!(v45 == v47), 0)) {
            v48 = v47;
            goto L_b23;
        }
    }
    sub_145441540(local_1f8, v24, ((void *)(v20->f0x40_64)), 0, a1->f0x140_64);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)local_1f8;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)&local_1f8[16];
    v49 = v24->f0x8_16;
    if (__builtin_expect(!!(v45 < v49), 0)) {
        if (a1->f0x240_32 >= v49) {
            v50 = v45;
            v51 = a1->f0x248_64;
        } else {
            v51 = sub_144d9c140(16, v49 << 5);
            v52 = a1->f0x244_32;
            if (v52 != 0) {
                v23 = *(uint128_t *)&local_1f8[64];
                v24 = ((struct s_14048f440_34 *)(*(ptr_u *)&local_158[48]));
                v53 = (uint64_t)v52 << 5;
                v54 = a1->f0x248_64 + 16;
                v55 = 0;
                do {
                    v56 = (void *)(v51 + v55);
                    if (v56 != NULL) {
                        v57 = (void *)(v54 + v55);
                        *(uint128_t *)v56 = *(uint128_t *)(((char *)(v57)) - 16);
                        *(uint128_t *)(((char *)(v56)) + 16) = *(uint128_t *)v57;
                    }
                    v55 = v55 + 32;
                } while (v53 != v55);
            }
            v58 = a1->f0x248_64;
            if (__builtin_expect(!!(v58 != 0), 0)) {
                sub_144d9c130(v58);
            }
            a1->f0x248_64 = v51;
            a1->f0x240_32 = v49;
            v50 = a1->f0x244_32;
        }
        if (v50 != v49) {
            v59 = (uint64_t)v50 << 5;
            v60 = (void *)(v51 + v59);
            v61 = (v49 << 5) - v59;
            do {
                if (v60 != NULL) {
                    *(uint64_u *)v60 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)(v60)) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)(v60)) + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(((char *)(v60)) + 24) = 0xff7fffffff7fffff;
                }
                v60 = ((char *)(v60)) + 32;
                v61 = v61 - 32;
            } while (v61 != 0);
        }
    }
    a1->f0x244_32 = v49;
    sub_1447f6260(((struct s_140238170_36 *)(a1->f0x78_64)), 0, ((void *)(a1->f0x140_64)), ((void *)(a1->f0x248_64)));
    a1->f0x21c_32 = a1->f0xf8_32;
    v48 = v24->f0x8_16;
L_b23:
    if (v48 == 0) {
        *(uint64_u *)&local_fc[4] = 0;
        v62 = (uint64_t)&local_2d8;
        v63 = 0;
    } else {
        v64 = v48;
        v65 = (uint32_t)((v64 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v62 = (uint64_t)&local_2d8 - v65;
        v66 = v24->f0xa_16;
        v67 = (struct s_1447f4b50_37 *)a1->f0x78_64;
        v68 = *(ptr_u *)&local_fc[4];
        *(uint64_u *)&local_fc[4] = v62;
        v69 = (v66 << 1) + v67->f0x50_64;
        v70 = 0;
        v71 = (void *)(a1->f0x248_64 + 16);
        v63 = 0;
        do {
            if (*(uint16_u *)(v69 + (v70 << 1)) == 0xffff) goto continue_b28;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xbe800000be800000, 0xbe800000be800000)), *(uint128_u *)v71) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v71)) - 16), v_fadd32x4(v31, u128(0x3e8000003e800000, 0x3e8000003e800000)))) & 7) == 0) {
                *(uint32_u *)(((char *)(v68)) + ((int64_t)v63 << 2)) = v70;
                v63 = v63 + 1;
            }
        continue_b28:
            v70 = v70 + 1;
            v71 = ((char *)(v71)) + 32;
        } while (v64 != v70);
    }
    v72 = *(uint64_u *)&local_158[72];
    if (v72 == 0) {
        v73 = 0;
        v74 = 0;
    } else {
        v75 = ((uint64_t)v72 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v62 = v62 - v75;
        v73 = v62;
        v74 = v72;
    }
    v76 = (void *)a5;
    v77 = v62 - 32;
    memset(((void *)(v73)), 0, v74);
    a3->f0x8_32 = 0;
    if (__builtin_expect(!!((int32_t)a3->f0xc_32 < 1), 1)) {
        v78 = 0;
        *(uint32_u *)v76 = v78;
        return;
    }
    v79 = (struct s_1447f4b50_32 *)a3->f0x30_64;
    v80 = (struct s_1447f4b50_42 *)sub_145165400();
    v81 = v79->f0x70_16 * v80->f0x14_32;
    *(uint64_u *)&local_248[56] = v73;
    *(uint32_u *)&local_158[84] = 0;
    *(uint128_t *)&local_1f8[128] = v29;
    v82 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
    v83 = v_shuffle32x4(v26, v82, 2, 6, 3, 7);
    v84 = v_shuffle32x4(v27, v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v85 = v81 + v80->f0x8_64;
    *(uint128_t *)&local_158[16] = v_shuffle32x4(v26, v82, 0, 4, 1, 5);
    *(uint128_t *)&local_248[16] = v84;
    *(uint128_t *)&local_1f8[80] = v83;
    a3->f0x38_64 = v85;
    *(uint64_u *)&local_158[32] = 0x8000000080000000;
    *(uint64_u *)&local_158[40] = 0x8000000080000000;
    v86 = u128(0x8000000080000000, 0x8000000080000000);
    v78 = 0;
    for (;;) {
        v87 = *(uint64_u *)&local_fc[4];
        v88 = *(uint128_t *)(a3->f0x38_64 + ((int64_t)(int32_t)a3->f0x0_32 << 4));
        *(uint128_t *)local_248 = 0;
        *(uint32_u *)local_fc = 0xffff;
        v90 = a1->f0x248_64;
        v89 = v24->f0xa_16;
        *(uint64_u *)local_1f8 = v87;
        v91 = a1->f0x218_32;
        *(uint32_u *)&local_1f8[8] = v63;
        v92 = (struct s_1447f4b50_37 *)a1->f0x78_64;
        v93 = a1->f0x140_64;
        v94 = v_fsub32x4(v88, v29);
        v95 = (uint32_t)v94;
        v96 = v_fmuladd32x4(v84, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)&local_158[16])));
        *(uint128_t *)local_2b8 = v96;
        v97 = v62 - 16;
        *(uint32_u *)v97 = v89;
        v98 = v62 - 24;
        *(uint64_u *)v98 = v90;
        v99 = v62 - 64;
        *(uint64_u *)v99 = v93;
        v100 = v62 - 48;
        *(uint32_u *)v100 = v91;
        v101 = v62 - 56;
        *(ptr_u *)v101 = local_1f8;
        *(ptr_u *)v77 = local_fc;
        v102 = v62 - 40;
        *(ptr_u *)v102 = local_248;
        if ((uint8_t)sub_141512240(local_2b8, 0.25f, 1, v92, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
            v103 = *(uint32_u *)local_fc;
            a1->f0x218_32 = v103;
            v104 = *(uint128_t *)(a3->f0x38_64 + 64);
            if (__builtin_expect(!!(a3->f0x0_32 != 0), 0)) {
                v104 = v104 ^ v86;
            }
            v106 = v24->f0xa_16;
            v105 = *(uint128_t *)local_248;
            v107 = a1->f0x248_64;
            *(uint64_u *)local_158 = *(uint64_u *)&local_fc[4];
            *(uint32_u *)&local_158[8] = v63;
            v108 = (struct s_1447f4b50_37 *)a1->f0x78_64;
            v109 = a1->f0x140_64;
            v110 = v105 ^ v86;
            v111 = v_shuffle32x4(v110, v110, 1, 1, 7, 7);
            v112 = as_f32((uint32_t)v_shuffle32x4(v110, v110, 2, 3, 4, 5));
            v113 = as_f32(((uint32_t)v86 & as_u32(v112)) | 0x3f800000);
            v114 = -1.0f / (v113 + v112);
            v115 = v114 * (as_f32((uint32_t)v110) * as_f32((uint32_t)v111));
            v116 = insert128(0xbf800000, as_u32(v115), 0, 32);
            v117 = insert128(v105, as_u32(f32_fma(v113, as_f32((uint32_t)v105) * as_f32((uint32_t)v105) * v114, 1.0f)), 0, 32);
            v118 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v117, insert128(0xbf800000, as_u32(v115 * v113), 0, 32), 0, 4, 2, 3), insert128(v105, as_u32(as_f32((uint32_t)v105) * v113), 0, 32), 0, 1, 4, 3), v117, 0, 1, 2, 4);
            v119 = v_shuffle32x4(insert128(v_shuffle32x4(v116, insert128(v111, as_u32(f32_fma(v114, as_f32((uint32_t)v111) * as_f32((uint32_t)v111), v113)), 0, 32), 0, 4, 2, 3), (uint64_t)v86 ^ (uint64_t)v111, 64, 64), v116, 0, 1, 2, 4);
            local_208 = v_fmuladd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_fadd32x4(v118, v119), v96);
            *(uint32_u *)v97 = v106;
            *(uint64_u *)v99 = v109;
            *(uint32_u *)v100 = v103;
            *(uint64_u *)v98 = v107;
            *(ptr_u *)v102 = local_1f8;
            *(ptr_u *)v77 = local_fc;
            *(ptr_u *)v101 = local_158;
            if ((uint8_t)sub_141512240(&local_208, 0.25f, 0, v108, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) == 0) {
                v120 = 0x3f7c28f6;
            } else {
                v121 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)local_1f8), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                if (0.0f >= as_f32((uint32_t)v123)) {
                    v120 = 0;
                    goto L_b45;
                }
                v120 = insert128(v123, as_u32(f32_min_x86(as_f32((uint32_t)v123), 0.985f)), 0, 32);
            }
            v124 = v24->f0xa_16;
            v125 = a1->f0x248_64;
            v126 = a1->f0x218_32;
            *(uint64_u *)local_158 = *(uint64_u *)&local_fc[4];
            *(uint32_u *)&local_158[8] = v63;
            v127 = (struct s_1447f4b50_37 *)a1->f0x78_64;
            v128 = a1->f0x140_64;
            local_208 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v119, v118), v96);
            *(uint32_u *)v97 = v124;
            *(uint64_u *)v99 = v128;
            *(uint64_u *)v98 = v125;
            *(ptr_u *)v102 = local_1f8;
            *(uint32_u *)v100 = v126;
            *(ptr_u *)v77 = local_fc;
            *(ptr_u *)v101 = local_158;
            if ((uint8_t)sub_141512240(&local_208, 0.25f, 0, v127, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                v129 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)local_1f8), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                if (0.0f >= as_f32((uint32_t)v131)) {
                    v120 = 0;
                } else {
                    v120 = insert128(v131, as_u32(f32_min_x86(as_f32((uint32_t)v131), as_f32((uint32_t)v120))), 0, 32);
                }
            }
        L_b45:
            v132 = (uint32_t)v104;
            v83 = *(uint128_t *)&local_1f8[80];
            v84 = *(uint128_t *)&local_248[16];
            v133 = a3->f0x0_32;
            v134 = (struct s_1447f4b50_40 *)a3->f0x38_64;
            v135 = (uint32_t)v110;
            v136 = v_shuffle32x4(v_fmul32x4(v105, v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v83, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)&local_158[16]))))), 0, 0, 1, 2, 7);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_2b8[16], v_fmuladd32x4(*(uint128_t *)&local_1f8[64], v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)&local_1f8[144])));
            v139 = v_shuffle32x4(v138, v138, 1, 1, 3, 3);
            v140 = v_shuffle64x2(v138, v138, 1, 2);
            v141 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
            *(uint32_u *)(((char *)((void *)v134)) + ((uint32_t)(v133 != 0) << 4) + 108) = (f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v138, (uint32_t)-(int32_t)(as_f32((uint32_t)v138) < -1.0f), 0, 32), 0xc2fe0000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v138)) * 127.0f), 0, 32)))) & 0xff) | (((f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < -1.0f), 0, 32), 0xc2fe0000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v139)) * 127.0f), 0, 32)))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v140, (uint32_t)-(int32_t)(as_f32((uint32_t)v140) < -1.0f), 0, 32), 0xc2fe0000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v140)) * 127.0f), 0, 32)))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v120) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v120)) * 255.0f))) << 24)));
            *(uint16_u *)(((char *)((void *)v134)) + ((int64_t)v133 << 1) + 248) = a1->f0x218_16;
            if (!(as_f32((uint32_t)v120) > v141)) {
                v86 = *(uint128_t *)&local_158[32];
            } else {
                *(uint32_u *)&local_158[84] = *(uint32_u *)&local_158[84] + 1;
                if (*(uint8_t *)&local_fc[19] == 0) {
                    *(uint8_t *)v73 = 1;
                    v142 = *(uint128_t *)(((char *)((void *)v134)) + 64);
                    if (v133 == 0) {
                        v86 = *(uint128_t *)&local_158[32];
                    } else {
                        v86 = *(uint128_t *)&local_158[32];
                        v142 = v86 ^ v142;
                    }
                    v143 = v_shuffle32x4(v_fmul32x4(v142, *(uint128_u *)&local_248[32]), 0, 0, 1, 2, 7);
                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v78 = (uint32_t)v78 + (-10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))));
                } else if (!(v141 > 0.0f)) {
                    sub_145166ee0(((void *)(a3->f0x30_64)), a3->f0x8_32);
                    a3->f0x8_64 = v_add32x4((uint128_t)a3->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                    a3->f0x38_64 = 0;
                    v86 = *(uint128_t *)&local_158[32];
                } else {
                    v145 = v_shuffle32x4(v138, v120, 0, 1, 2, 4);
                    v146 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                    v147 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
                    *(uint128_t *)&local_1f8[96] = v146;
                    v148 = v_fmuladd32x4(v_fneg32x4(v147), v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v104, v104, 2, 0, 5, 7)));
                    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = rsqrtps(v151);
                    *(uint128_t *)&local_1f8[112] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v151), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148), v145);
                    v153 = as_f32((uint32_t)as_u128(acosf(v120)));
                    v154 = *(uint128_t *)&local_158[32];
                    *(uint64_u *)&local_2b8[48] = 0x3f0000003f000000;
                    *(uint64_u *)&local_2b8[56] = 0x3f0000003f000000;
                    *(uint64_u *)&local_2b8[32] = 0x100000001;
                    *(uint64_u *)&local_2b8[40] = 0x100000001;
                    v155 = (uint128_t)as_u32(v153 * 0.31830987f);
                    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                    v157 = (uint128_t)as_u32(v153 * 0.5f);
                    v158 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v154 & v156) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v159 = v_sitof32x4(v158);
                    v160 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v159, v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v157, v157, 0, 0, 0, 0)));
                    v161 = v_fmul32x4(v160, v160);
                    v162 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
                    v163 = v158 & u128(0x100000001, 0x100000001);
                    v164 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v165 = v_select32x4(v_eq32x4(v163, 0), v162, v164);
                    v166 = v_select32x4(v_sub32x4(0, v163), v162, v164);
                    v167 = *(uint32_u *)(((char *)((void *)v134)) + ((uint32_t)(a3->f0x4_32 != 0) << 4) + 108);
                    v168 = v_select32x4(v_eq32x4(v_sub32x4(v158, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v166, v154 ^ v166);
                    v169 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v158 & u128(0x200000002, 0x200000002), 0), v165, v154 ^ v165), *(uint128_u *)&local_1f8[112]), v168, 0, 1, 2, 7);
                    v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
                    v171 = v_fneg32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7));
                    v172 = v_fmuladd32x4(v171, *(uint128_u *)&local_1f8[96], v_fmul32x4(v147, v170));
                    v173 = v_fadd32x4(v172, v172);
                    v174 = v_fadd32x4(v_fmuladd32x4(v173, v_shuffle32x4(v168, v168, 3, 3, 7, 7), v145), v_fmuladd32x4(v171, v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7), v170)));
                    v175 = (float)(int32_t)(v167 >> 24) * 0.003921569f;
                    v176 = insert128(v120, as_u32(v175), 0, 32);
                    v177 = insert128(v120, as_u32((float)(int32_t)(int8_t)v167 * 0.007874016f), 0, 32);
                    if (!(v175 > 0.0f)) {
                        v29 = *(uint128_t *)&local_1f8[128];
                    } else {
                        *(uint64_u *)&local_1f8[96] = 0x200000002;
                        *(uint64_u *)&local_1f8[104] = 0x200000002;
                        v178 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4((uint128_t)v167, (uint128_t)v167, 0, 0, 0, 0), 0x800000010), 24)), u128(0x3c0102043c010204, 0x3c0102043c010204));
                        v179 = v_shuffle32x4(v_shuffle32x4(insert128(v177, (uint64_t)v178, 64, 64), v178, 0, 2, 5, 7), v176, 0, 1, 2, 4);
                        v180 = v154 ^ v179;
                        v181 = v_shuffle32x4(v_fmul32x4(v174, v180), 0, 0, 1, 2, 7);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(v175 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))))), 0)) {
                            v29 = *(uint128_t *)&local_1f8[128];
                        } else {
                            v183 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
                            v184 = v_shuffle32x4(v180, v180, 2, 0, 5, 7);
                            *(uint128_t *)&local_2b8[96] = v174;
                            *(uint128_t *)&local_1f8[112] = v183;
                            *(uint128_t *)&local_2b8[64] = v184;
                            v185 = v_fmuladd32x4(v_fneg32x4(v184), v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), v183));
                            v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                            v189 = rsqrtps(v188);
                            *(uint128_t *)&local_2b8[80] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v188), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v185), v180);
                            v190 = as_f32((uint32_t)as_u128(acosf(v175)));
                            v191 = *(uint128_t *)&local_1f8[96];
                            v192 = (uint128_t)as_u32(v190 * 0.31830987f);
                            v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                            v194 = (uint128_t)as_u32(v190 * 0.5f);
                            v195 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v154 & v193) | *(uint128_u *)&local_2b8[48]));
                            v196 = v_sitof32x4(v195);
                            v197 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v196, v_fmuladd32x4(v196, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v194, v194, 0, 0, 0, 0)));
                            v198 = v_fmul32x4(v197, v197);
                            v199 = v_fmuladd32x4(v_fmul32x4(v198, v197), v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v197);
                            v200 = v_fmuladd32x4(v198, v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v201 = v195 & *(uint128_u *)&local_2b8[32];
                            v202 = v_select32x4(v_eq32x4(v201, 0), v199, v200);
                            v203 = v_select32x4(v_sub32x4(0, v201), v199, v200);
                            v204 = v_select32x4(v_eq32x4(v191 & v_sub32x4(v195, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v203, v154 ^ v203);
                            v205 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v191 & v195, 0), v202, v154 ^ v202), *(uint128_u *)&local_2b8[80]), v204, 0, 1, 2, 7);
                            v206 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
                            v207 = v_fneg32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7));
                            v208 = v_fmuladd32x4(v207, *(uint128_u *)&local_1f8[112], v_fmul32x4(v206, *(uint128_u *)&local_2b8[64]));
                            v209 = v_fadd32x4(v208, v208);
                            v174 = v_fadd32x4(v_fmuladd32x4(v207, v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v206)), v_fmuladd32x4(v209, v_shuffle32x4(v204, v204, 3, 3, 7, 7), v_fneg32x4(v179)));
                            v29 = *(uint128_t *)&local_1f8[128];
                            v210 = v_shuffle32x4(v_fmul32x4(v145, v174), 0, 0, 1, 2, 7);
                            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v120) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)))) {
                                v212 = *(uint128_t *)&local_2b8[96];
                                v213 = as_f32((uint32_t)v120) * as_f32((uint32_t)v120);
                                v214 = v175 * v175;
                                v215 = (uint128_t)as_u32(v214 + v213);
                                v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                                v217 = rcpps(v216);
                                v218 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217), v_fmuladd32x4(v174, v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0), v_fmul32x4(v212, v_shuffle32x4((uint128_t)as_u32(v213), (uint128_t)as_u32(v213), 0, 0, 0, 0))));
                                v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                                v222 = rsqrtps(v221);
                                v174 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v221), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v218), v212);
                            }
                        }
                    }
                    *(uint128_t *)local_1f8 = v174;
                    sub_140874dd0(((struct s_1401936f0_33 *)(v134)), (uint32_t)v133, local_1f8);
                    v223 = v_shuffle32x4(v_fmul32x4(v174, v104), 0, 0, 1, 2, 7);
                    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                    v225 = a3->f0x38_64 + 12;
                    *(float_u *)v225 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))) * *(float_u *)v225;
                    v86 = *(uint128_t *)&local_158[32];
                }
            }
        }
        v226 = a3->f0x8_32;
        v227 = v226 + 1;
        a3->f0x8_32 = v227;
        v228 = a3->f0xc_32;
        if (v227 < v228) goto continue_1447f5b63;
        if (*(int32_u *)&local_158[84] < 1) {
            v76 = (void *)a5;
            break;
        }
        v229 = local_100;
        v76 = (void *)a5;
        if (v229 == 0 || v229 == 0xffff) break;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)v229 * 22) & 4) == 0) break;
        v230 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        v231 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        a3->f0x8_32 = 0;
        if (v228 < 1) {
            v232 = 0;
            v233 = *(uint64_u *)&local_158[72];
            v234 = 0;
        } else {
            v235 = v_fsub32x4(v231, v230);
            v236 = (struct s_1447f4b50_32 *)a3->f0x30_64;
            v237 = v_shuffle64x2(v235, v235, 1, 2);
            v238 = v_shuffle32x4(v235, v235, 1, 1, 3, 3);
            v239 = insert128(v235, as_u32(as_f32((uint32_t)v235) * 0.8f), 0, 32);
            v240 = insert128(v237, as_u32(as_f32((uint32_t)v237) * 0.8f), 0, 32);
            v241 = insert128(0x3e4ccccd, as_u32(0.2f * as_f32((uint32_t)v237)), 0, 32);
            v242 = insert128(0x3e4ccccd, as_u32(0.2f * as_f32((uint32_t)v235)), 0, 32);
            v243 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v242, insert128(v238, as_u32(as_f32((uint32_t)v238) * 0.8f), 0, 32), 0, 4, 2, 3), v241, 0, 1, 4, 3), v242, 0, 1, 2, 4), v230);
            v83 = *(uint128_t *)&local_1f8[80];
            v244 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v239, insert128(0x3e4ccccd, as_u32(0.2f * as_f32((uint32_t)v238)), 0, 32), 0, 4, 2, 3), v240, 0, 1, 4, 3), v239, 0, 1, 2, 4), v230);
            v245 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v242, insert128(v238, as_u32(as_f32((uint32_t)v238) * 0.0f), 0, 32), 0, 4, 2, 3), v241, 0, 1, 4, 3), v242, 0, 1, 2, 4), v230);
            v246 = (struct s_1447f4b50_44 *)sub_145165400();
            v247 = v236->f0x70_16 * v246->f0x14_32;
            v248 = *(ptr_u *)&local_248[56];
            *(uint32_u *)&local_1f8[144] = 0;
            *(uint128_t *)&local_158[48] = 0;
            v249 = (struct s_1447f4b50_40 *)(v247 + v246->f0x8_64);
            a3->f0x38_64 = (uint64_t)v249;
            v250 = 0;
            v251 = v228;
            do {
                v252 = *(uint128_t *)(((char *)((void *)v249)) + 64);
                v253 = a3->f0x0_32;
                v254 = v253 == 0;
                v255 = v254 ? (uint64_t)v249 + 108 : (uint64_t)v249 + 124;
                if (!v254) {
                    v252 = v252 ^ *(uint128_u *)&local_158[32];
                }
                v256 = *(uint32_u *)v255;
                v257 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4((uint128_t)v256, (uint128_t)v256, 0, 0, 0, 0), 0x800000010), 24)), u128(0x3c0102043c010204, 0x3c0102043c010204));
                v258 = v_shuffle32x4(v_fmul32x4(v252, v_shuffle32x4(insert128(insert128(v84, as_u32((float)(int32_t)(int8_t)v256 * 0.007874016f), 0, 32), (uint64_t)v257, 64, 64), v257, 0, 2, 5, 7)), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                if (0.0039607845f * (float)(int32_t)(v256 >> 24) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7))) || *(uint8_t *)v248 == 1) {
                    v260 = v_shuffle32x4(v_fmul32x4(v252, *(uint128_u *)&local_248[32]), 0, 0, 1, 2, 7);
                    v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                    if (-10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7)))) {
                        v262 = *(uint128_t *)(((char *)((void *)v249)) + ((int64_t)v253 << 4));
                        v263 = v_fsub32x4(v262, v29);
                        v264 = (uint32_t)v263;
                        v265 = v_fmuladd32x4(v84, v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), *(uint128_u *)&local_158[16])));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v243, v265) & v_fcmp_ole32x4(v265, v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v239, v235, 0, 5, 2, 3), v240, 0, 1, 4, 3), v239, 0, 1, 2, 4), v230))) & 7) != 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v245, v265) & v_fcmp_ole32x4(v265, v244)) & 7) != 0) {
                                *(uint32_u *)&local_1f8[144] = *(uint32_u *)&local_1f8[144] + 1;
                                sub_145166ee0(((void *)(a3->f0x30_64)), v250);
                                v266 = a3->f0xc_32;
                                v267 = a3->f0x8_32;
                                *(uint128_t *)&local_158[48] = v262;
                                v268 = v266 - 1;
                                a3->f0xc_32 = v268;
                                a3->f0x38_64 = 0;
                                v250 = v267 - 1;
                                v251 = v268;
                                v78 = (uint32_t)v78 - *(uint8_t *)v248;
                                v249 = NULL;
                            }
                        }
                    }
                }
                v269 = v250 + 1;
                a3->f0x8_32 = v269;
                if (v269 < v251) {
                    *(uint64_u *)&local_fc[4] = v78;
                    v270 = (struct s_1447f4b50_32 *)a3->f0x30_64;
                    v271 = (struct s_1447f4b50_45 *)sub_145165400();
                    v78 = *(uint64_u *)&local_fc[4];
                    v249 = (struct s_1447f4b50_40 *)(*(uint16_u *)(((char *)((void *)v270)) + ((int64_t)v269 << 1) + 112) * v271->f0x14_32 + v271->f0x8_64);
                    a3->f0x38_64 = (uint64_t)v249;
                }
                v248 = ((char *)(v248)) + 1;
                v250 = v269;
            } while ((int32_t)v250 < v251);
            v233 = *(uint64_u *)&local_158[72];
            v232 = *(uint32_u *)&local_1f8[144] << 1;
            v234 = *(uint128_t *)&local_158[48];
            v76 = (void *)a5;
        }
        if (v232 < v233) break;
        sub_14178fac0(a1, local_100);
        v272 = (struct s_1447f4b50_37 *)a1->f0x78_64;
        v273 = local_100;
        v274 = (struct s_1447f4b50_38 *)v272->f0x30_64;
        v275 = v272->f0xf0_64 + (uint64_t)*(uint16_u *)(((char *)((void *)v274)) + v273 * 22 + 16) * 360;
        v276 = *(uint16_u *)(v275 + 344);
        *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1f8 = 0x3f800000;
        *(uint32_u *)&local_1f8[20] = 0x3f800000;
        *(uint32_u *)&local_1f8[40] = 0x3f800000;
        if (v276 == 0) break;
        v277 = v_fsub32x4(v234, v29);
        v278 = a1->f0x140_64;
        v279 = (void *)v272->f0x60_64;
        *(uint64_u *)&local_158[48] = v273;
        *(uint64_u *)&local_fc[4] = v78;
        v280 = *(ptr_u *)(v275 + 336);
        v281 = (uint32_t)v277;
        v282 = v_fmul32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), *(uint128_u *)&local_158[16]);
        *(uint64_u *)&local_158[16] = v276 < 3 ? (uint32_t)v276 : 3;
        v283 = ((char *)(v280)) + 128;
        v284 = 3.4028235e38f;
        v285 = 0;
        v286 = 0;
        do {
            *(ptr_u *)v97 = local_1f8;
            sub_140fb3160(v274, v279, v283, v278, __unset(stack_28));
            v287 = v_fsub32x4(*(uint128_t *)&local_1f8[48], v_fmuladd32x4(v_shuffle32x4(v277, v277, 2, 2, 6, 6), v84, v_fmuladd32x4(v_shuffle32x4(v277, v277, 1, 1, 5, 5), v83, v282)));
            v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
            v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
            v290 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
            v291 = f32_min_x86(v290, v284);
            v292 = v284 > v290 ? (uint32_t)v286 : v285;
            v286 = v286 + 1;
            v283 = ((char *)(v283)) + 336;
            v284 = v291;
            v285 = v292;
        } while (*(uint64_u *)&local_158[16] != v286);
        v76 = (void *)a5;
        v78 = *(uint64_u *)&local_fc[4];
        v293 = *(uint64_u *)&local_158[48];
        if (((0.25f > v291) & (v292 < 3)) == 0) break;
        v294 = a1->f0x130_64 + v293;
        *(uint8_t *)v294 = (*(uint8_t *)v294 & 0x3f) | ((uint8_t)v292 << 6);
        break;
    continue_1447f5b63:
        v295 = (struct s_1447f4b50_32 *)a3->f0x30_64;
        v296 = (struct s_1447f4b50_43 *)sub_145165400();
        v24 = ((struct s_14048f440_34 *)(*(ptr_u *)&local_158[48]));
        a3->f0x38_64 = *(uint16_u *)(((char *)((void *)v295)) + ((int64_t)v226 << 1) + 114) * v296->f0x14_32 + v296->f0x8_64;
        v73 = v73 + 1;
    }
    *(uint32_u *)v76 = v78;
    return;
}

int32_t sub_1447f6220(struct s_1447f6220_0 *a1, void *a2, uint32_t a3)
{
    struct s_1447f6220_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;

    if (a3 != 0xffff) {
        v1 = (struct s_1447f6220_32 *)a1->f0x78_64;
        v2 = a3;
        do {
            v3 = v2;
            if ((*(uint8_t *)(((char *)(a2)) + (v3 << 2) + 1) & 1) != 0) {
                return v2;
            }
            v4 = *(uint16_u *)(v1->f0x30_64 + v3 * 22 + 14);
            v2 = v4;
        } while (v4 != 0xffff);
    }
    return 0xffff;
}

void sub_1447f6260(struct s_1447f6260_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v14;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x30_64 + (uint64_t)a2 * 22;
    v2 = (void *)(v1 + 8);
    if (*(uint16_u *)v2 != 0) {
        v3 = 0;
        v4 = 8;
        do {
            v3 = v3 + 1;
            v5 = v4 + (((uint32_t)*(uint16_u *)(v1 + 10) << 5) + a1->f0x60_64);
            v6 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 - 8) << 4));
            v7 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 - 6) << 4));
            v8 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 - 4) << 4));
            v9 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 - 2) << 4));
            v10 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v5 << 4));
            v11 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 + 2) << 4));
            v12 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 + 4) << 4));
            v13 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v5 + 6) << 4));
            v14 = ((char *)(a4)) + v4;
            *(uint128_t *)(((char *)(v14)) - 8) = v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v12, v_fmin_x86_32x4(v11, v_fmin_x86_32x4(v10, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v8, v_fmin_x86_32x4(v7, v6)))))));
            *(uint128_t *)(((char *)(v14)) + 8) = v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v12, v_fmax_x86_32x4(v11, v_fmax_x86_32x4(v10, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v8, v_fmax_x86_32x4(v7, v6)))))));
            v4 = v4 + 32;
        } while (v3 < *(uint16_u *)v2);
    }
    return;
}

void sub_1447f63a0(struct s_1447f63a0_0 *a1, struct s_1447f63a0_1 *a2, void *a3, struct s_1447f63a0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63;
    uint32_t v51;
    float v64, v65;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = a2->f0x4_32;
    v5 = *(uint128_t *)(((char *)(a3)) + 32);
    v6 = a2->f0x8_32;
    v7 = a2->f0x18_32;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)&a2->f0x10_32;
    v10 = *(uint128_t *)&a2->f0x20_32;
    v11 = a2->f0x28_32;
    v12 = a2->f0x10_32;
    v13 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v14 = a2->f0x14_32;
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = a2->f0x20_32;
    v17 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v18 = a2->f0x24_32;
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v22 = v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1)));
    v23 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v25 = a4->f0x0_32;
    v26 = v_fmuladd32x4(v_fneg32x4(v19), v15, v_fmul32x4(v20, v24));
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v29 = a4->f0x4_32;
    v30 = v_fmuladd32x4(v_fneg32x4(v28), v24, v_fmul32x4(v19, v27));
    v31 = v_fmuladd32x4(v_fneg32x4(v20), v27, v_fmul32x4(v28, v15));
    v32 = v_shuffle32x4(v_fmul32x4(v26, v22), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = a4->f0x8_32;
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v21, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v37 = rcpps(v35);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v30, v26, 0, 4, 1, 5);
    v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
    v42 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
    v43 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v44 = v_fmul32x4(v_shuffle32x4(v40, v42, 2, 6, 3, 7), v41);
    v45 = v_fmul32x4(v_shuffle32x4(v40, v42, 0, 4, 1, 5), v41);
    v46 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v30, v26, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5), v41);
    v47 = rsqrtps(v43);
    v48 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
    v49 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v36);
    v51 = a4->f0xc_32;
    v52 = (uint32_t)v50;
    v53 = v51 & 0x7fffffff;
    v54 = v_fmul32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0));
    v55 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = (uint32_t)v54;
    v61 = v_fmuladd32x4(v22, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v13)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), *(uint128_u *)a1, 0, 1, 2, 7);
    a1->f0xc_32 = (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | ((uint128_t)v51 & u128(0x8000000080000000, 0x8000000080000000));
    return;
}

void sub_1447f66d0(struct s_1447f2ed0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)*(uint8_t *)(((char *)(a2)) + a3) & 7;
    if (__builtin_expect(!!((v1 == 4 || v1 == 2) && a1 != NULL), 0)) {
        sub_1447f2ed0(a1, a3); return;
    }
    return;
}

void sub_1447f6700(struct s_1457c17b0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    v1 = (uint32_t)*(uint8_t *)(((char *)(a2)) + a3) & 7;
    if (__builtin_expect(!!((v1 == 4 || v1 == 2) && a1 != NULL), 0)) {
        sub_1457c17b0(a1, a3, a4); return;
    }
    return;
}

void sub_1447f6730(struct s_140fb2d90_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t v6;
    uint128_t local_18;

    v1 = (uint32_t)*(uint8_t *)(((char *)(a2)) + a3) & 7;
    if (__builtin_expect(!!((v1 == 4 || v1 == 2) && a1 != NULL), 0)) {
        v2 = a10;
        v3 = a7;
        v4 = a6;
        v5 = a9;
        v6 = a8;
        local_18 = *(uint128_t *)a5;
        sub_140fb2d90(a1, a4, a3, &local_18, v4, v3, v6, v5, v2);
    }
    return;
}

int8_t sub_1447f67c0(struct s_1447f67c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1447f67c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    uint128_t v5;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_1447f67c0_32 *)a1->f0x78_64;
    v2 = (uint32_t)sub_1405d55f0(v1, a2, a3);
    if (v2 != 0xffff) {
        v3 = v1->f0x30_64 + (uint64_t)a2 * 22;
        if ((*(uint8_t *)v3 & 4) != 0) {
            sub_140fb31e0(local_68, ((void *)(*(uint64_u *)(v1->f0xf0_64 + (uint64_t)*(uint16_u *)(v3 + 16) * 360 + 336) + (uint64_t)v2 * 336 + 128)));
            v4 = *(uint32_u *)&local_68[60];
            v5 = v_shuffle32x4(*(uint128_t *)local_68, *(uint128_u *)&local_68[16], 3, 0, 7, 4);
            *(uint32_u *)&local_78[12] = 0xffffffff;
            *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(v5, *(uint128_u *)&local_68[32], 0, 2, 7, 7), *(uint128_u *)local_78, 0, 1, 2, 7);
            *(uint32_u *)&local_78[12] = v4;
            v6 = sub_14048f1a0(a1, 1, local_78, a4);
            if ((uint32_t)v6 == 1) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1447f68a0(struct s_1447f68a0_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v19, v77, v78, v85, v92, v94;
    void *v3, *v18, *v21, *v23, *v33, *v34, *v35, *v42, *v49, *v75, *v84;
    struct s_1447f68a0_33 *v4;
    struct s_1447f68a0_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v93, v95, v96, v97, v99;
    uint32_t v22;
    uint16_t v76, v79;
    float v98;
    uint8_t local_168[60];
    uint8_t local_128[96];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm15;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a2;
    v2 = a1->f0x38_64 + (v1 << 2);
    if (__builtin_expect(!!((~*(uint8_t *)(v2 + 1) & 3) != 0), 1)) {
        return;
    }
    if (a3 < 0) {
        return;
    }
    v3 = (void *)((uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64);
    if (*(int32_u *)(((char *)(v3)) + 404) <= a3) {
        return;
    }
    v4 = (struct s_1447f68a0_33 *)a1->f0x28_64;
    v5 = ((struct s_140238170_36 *)(*(ptr_u *)(a1->f0x0_64 + 120)));
    v6 = v4->f0x78_32;
    v7 = v4->f0x94_32;
    v8 = v4->f0x88_32;
    v9 = *(uint128_t *)&v4->f0x70_32;
    v10 = *(uint128_t *)&v4->f0x80_32;
    v11 = *(uint128_t *)&v4->f0x90_32;
    v12 = *(uint128_t *)(((char *)((void *)v4)) + 160);
    v13 = v4->f0x74_32;
    v14 = v4->f0x70_32;
    v15 = v4->f0x80_32;
    v16 = v4->f0x90_32;
    v17 = v4->f0x84_32;
    v18 = (void *)v5->f0xf0_64;
    v19 = *(uint16_u *)(v5->f0x30_64 + v1 * 22 + 16);
    *(uint128_t *)&local_128[64] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v20 = v4->f0x98_32;
    *(uint128_t *)&local_128[48] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_128[32] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v21 = ((char *)(v3)) + 12;
    v22 = *(uint32_u *)v21;
    v23 = (void *)((uint64_t)(uint32_t)a3 * 336 + *(uint64_u *)(((char *)(v18)) + v19 * 360 + 336));
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_1447f6eb0(v4, local_128, v22, v23);
    v24 = *(uint32_u *)local_128;
    v25 = *(uint32_u *)&local_128[4];
    v26 = *(uint32_u *)&local_128[8];
    sub_1410fbc80(local_168, ((struct s_1410fbc80_1 *)(v3)), v4);
    v27 = *(uint32_u *)local_168;
    v28 = *(uint32_u *)&local_168[4];
    v29 = *(uint32_u *)&local_168[8];
    v30 = *(uint32_u *)&local_168[24];
    v31 = *(uint32_u *)&local_168[40];
    v32 = *(uint32_u *)&local_168[56];
    v33 = ((char *)(v3)) + 368;
    *(uint128_t *)&local_128[80] = v12;
    v34 = ((char *)(v3)) + 320;
    v35 = ((char *)(v3)) + 304;
    v36 = *(uint32_u *)&local_168[16];
    v37 = *(uint32_u *)&local_168[20];
    v38 = *(uint32_u *)&local_168[32];
    v39 = *(uint32_u *)&local_168[36];
    v40 = *(uint32_u *)&local_168[48];
    v41 = *(uint32_u *)&local_168[52];
    *(uint128_t *)(((char *)(v3)) + 240) = v_fmuladd32x4(v11, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v9)));
    *(uint128_t *)(((char *)(v3)) + 256) = v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v9)));
    *(uint128_t *)(((char *)(v3)) + 272) = v_fmuladd32x4(v11, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v9)));
    v42 = ((char *)(v3)) + 288;
    *(uint128_t *)v42 = v_fmuladd32x4(v11, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v12)));
    sub_1413acea0(((void *)(v4->f0x108_64)), ((void *)(*(uint64_u *)(v4->f0x2f8_64 + 8))), *(uint32_u *)v21, v35, ((uint64_t)(v34)), ((uint64_t)(v33)));
    v43 = *(uint32_u *)v33;
    v44 = *(uint32_u *)(((char *)(v3)) + 392);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint32_u *)(((char *)(v3)) + 388);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = *(uint32_u *)(((char *)(v3)) + 372);
    v49 = ((char *)(v3)) + 384;
    v50 = *(uint32_u *)v49;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_fmuladd32x4(v47, v11, v_fmuladd32x4(v45, v10, v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v9)));
    v53 = v_fmuladd32x4(v51, v11, v_fmuladd32x4(v10, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v45, v9)));
    v54 = *(uint32_u *)(((char *)(v3)) + 376);
    v55 = v_fmuladd32x4(v11, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v10, v51, v_fmul32x4(v47, v9)));
    v56 = v_fmuladd32x4(v55, *(uint128_u *)&local_128[48], v_fmuladd32x4(v53, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v52)));
    v57 = v_fmuladd32x4(v55, *(uint128_u *)&local_128[16], v_fmuladd32x4(v53, *(uint128_u *)&local_128[32], v_fmul32x4(v52, *(uint128_u *)&local_128[64])));
    v58 = v_fmuladd32x4(v55, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v52)));
    v59 = *(uint32_u *)(((char *)(v3)) + 380);
    *(uint128_t *)v33 = v_shuffle32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v56, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v33, 0, 1, 2, 7);
    *(uint128_t *)v49 = v_shuffle32x4(v57, v_shuffle32x4(v56, v57, 0, 0, 5, 4), 1, 0, 4, 6);
    v60 = *(uint32_u *)v35;
    v61 = *(uint32_u *)(((char *)(v3)) + 308);
    v62 = *(uint32_u *)(((char *)(v3)) + 312);
    v63 = v_fmuladd32x4(v11, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v9)));
    *(uint128_t *)v35 = v63;
    v64 = *(uint32_u *)v34;
    v65 = *(uint32_u *)(((char *)(v3)) + 324);
    v66 = *(uint32_u *)(((char *)(v3)) + 328);
    v67 = v_fmuladd32x4(v11, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v9)));
    *(uint128_t *)v34 = v67;
    v68 = *(uint128_t *)v42;
    v69 = *(uint128_t *)a4;
    v70 = v_fsub32x4(v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12))), v68);
    v71 = v_fmul32x4(v69, v_shuffle32x4(v59, v59, 0, 0, 0, 0));
    v72 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7)), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
    v73 = (uint32_t)v72;
    v74 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 1, 6, 4), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v56, 1, 0, 4, 4), 0, 1, 4, 6), v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(insert128(v_shuffle32x4(v58, v56, 0, 4, 1, 5), (uint64_t)v57, 64, 64), v58, 0, 1, 2, 4))));
    *(uint128_t *)v35 = v_fadd32x4(v71, v63);
    *(uint128_t *)v34 = v_fadd32x4(v74, v67);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_168))->ctor_8(v4, *(uint32_u *)v21, 0x7fffffff);
    v75 = ((char *)(v3)) + 8;
    v76 = *(uint16_u *)v75;
    if (v76 == 0) {
        v77 = 0;
    } else {
        v78 = (uint32_t)v76 << 4;
        __chkstk();
        v77 = (uint64_t)local_168 - v78;
    }
    sub_140bdab70(v4, *(uint32_u *)v21, ((void *)(v77)), 0x7fffffff);
    v79 = *(uint16_u *)v75;
    if (v79 == 0) {
        sub_1401cf010(v4, *(uint32_u *)v21, ((void *)(v77)), 0x7fffffff);
        return;
    }
    v80 = v_fsub32x4(v68, *(uint128_u *)&local_128[80]);
    v81 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
    v82 = (uint32_t)v71;
    v83 = (uint32_t)v74;
    v84 = *(ptr_u *)&local_168[16];
    v85 = (uint32_t)v79 << 4;
    v86 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v87 = v_shuffle32x4(v81, v86, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v81, v86, 2, 6, 3, 7);
    v89 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v90 = (uint32_t)v80;
    v91 = v_fmuladd32x4(v89, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v87)));
    v92 = 0;
    do {
        v93 = v_fsub32x4(*(uint128_t *)(((char *)(v84)) + v92), v_fmuladd32x4(v89, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v87))));
        v94 = v77 + v92;
        v95 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v89, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v87))), *(uint128_u *)v94), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7)), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_shuffle32x4(v91, v91, 1, 2, 4, 7))));
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
        if (v98 > 10113.5205f) {
            v99 = (uint128_t)as_u32(f32_sqrt(10113.5205f / v98));
            v95 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v95);
        }
        *(uint128_t *)v94 = v95;
        v92 = v92 + 16;
    } while (v85 != v92);
    sub_1401cf010(v4, *(uint32_u *)v21, ((void *)(v77)), 0x7fffffff);
    return;
}

void sub_1447f6eb0(struct s_1447f6eb0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1447f6eb0_33 *v1;
    uint8_t v2;
    uint128_t v3, v6;
    uint64_t v4, v5, v7;

    v1 = (struct s_1447f6eb0_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a3);
    v2 = *(uint8_t *)a4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)v1->f0x38_32 << 4) + a1->f0x150_64;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(a4)) + (v5 << 2) + 24);
            v7 = v5 + 1;
            v3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v4 + ((uint32_t)*(uint16_u *)(((char *)(a4)) + (v5 << 1) + 8) << 4)), v3);
            v5 = v7;
        } while (v2 != v5);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_1447f6f30(struct s_1447f6f30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1447f68a0_0 *v3;
    uint128_t local_28;

    v1 = a2;
    v2 = (uint32_t)*(uint8_t *)(a1->f0x130_64 + v1) & 7;
    if (v2 == 4 || v2 == 2) {
        v3 = (struct s_1447f68a0_0 *)a1->f0xe0_64;
        if (v3 != NULL) {
            v4 = sub_1405d55f0(((struct s_140238170_36 *)(a1->f0x78_64)), a2, a3);
            if ((uint32_t)v4 != 0xffff) {
                local_28 = *(uint128_t *)a4;
                sub_1447f68a0(v3, a2, (uint32_t)v4, &local_28);
            }
        }
    }
    return;
}

int32_t sub_1447f6fa0(struct s_1447f6fa0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if ((*(uint8_t *)(((char *)(a2)) + a3) & 7) != 2) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(((char *)(sub_1404918f0(((void *)(a1->f0x38_64)), ((void *)(a1->f0x48_64)), a3))) + 10);
    }
    return v1;
}

int32_t sub_1447f6fe0(struct s_1447f6fe0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64 + (uint64_t)a2 * 22;
    if (__builtin_expect(!!((*(uint8_t *)v1 & 4) == 0), 0)) {
        return 0;
    }
    return (int32_t)*(int8_t *)(a1->f0xf0_64 + (uint64_t)*(uint16_u *)(v1 + 16) * 360 + 352);
}

int32_t sub_1447f7020(struct s_1447f7020_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6;
    uint16_t v3;
    void *v4, *v8;
    uint32_t v7;
    float v9, v11;
    bool v10, v12;

    v1 = a1->f0x30_64 + (uint64_t)a2 * 22;
    if ((*(uint8_t *)v1 & 4) == 0) {
        return 0;
    }
    v2 = a1->f0xf0_64 + (uint64_t)*(uint16_u *)(v1 + 16) * 360;
    v3 = *(uint16_u *)(v2 + 344);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(v2 + 336);
    v5 = (uint64_t)v3 * 336;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((char *)(v4)) + v6;
        v9 = *(float_u *)(((char *)(v8)) + 320);
        v10 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            v11 = *(float_u *)(((char *)(v8)) + 324);
            v12 = f32_unordered(v11, 0.0f);
            if (!f32_lessgreater(v11, 0.0f) && !v12) goto continue_b7;
        }
        v7 = v7 + 1;
    continue_b7:
        v6 = v6 + 336;
    } while (v5 != v6);
    return v7;
}

void sub_1447f70b0(struct s_1447f70b0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v7;
    uint128_t v5, v6, v8;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a3)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = *(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)a2 * 22;
    v3 = (void *)(v2 + 4);
    if (*(uint16_u *)v3 != 0) {
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = v4 + 1;
            v8 = *(uint128_t *)(a1->f0x140_64 + ((*(uint16_u *)(v2 + 6) + v4) << 4));
            v5 = v_fmin_x86_32x4(v8, v5);
            v6 = v_fmax_x86_32x4(v8, v6);
            *(uint128_t *)a3 = v5;
            *(uint128_t *)v1 = v6;
            v4 = v7;
        } while ((uint32_t)v4 < *(uint16_u *)v3);
    }
    return;
}

void sub_1447f7130(struct s_1447f7130_0 *a1, void *a2, uint32_t a3, int32_t a4)
{
    int32_t v1;
    void *v2;
    uint128_t v3;

    v1 = a1->f0x13c_32 - a3;
    memcpy(((void *)(((uint64_t)a3 << 4) + a1->f0x140_64)), a2, (int64_t)(a4 < v1 ? a4 : v1) << 4);
    v2 = ((char *)((void *)a1)) + 240;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)v2 = v_shuffle32x4(v_add32x4(v3, insert128(u128(0x100000001, 0x200000000), (uint32_t)a4, 0, 32)), v3 | u128(0x100000001, 0x200000000), 0, 5, 2, 3);
    return;
}

int32_t sub_1447f71a0(struct s_1447f71a0_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v20, v29, v41;
    uint32_t v2, v14, v34, v39;
    uint64_t v3, v23, v42, v45;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v13, *v18, *v21, *v22, *v24, *v28, *v31, *v33, *v38, *v43, *v44,
        *v49;
    uint128_t v5, v7, v15, v16, v17, v25, v26, v27, v35, v36, v37, v46, v47, v48;
    uint32_t v12, v32;
    struct s_1447f71a0_32 *v19, *v40;
    bool v30;
    uint128_t local_58;

    v1 = a1->f0x10_8;
    v2 = a1->f0xd0_32;
    v3 = a4;
    sub_14551a5f0(a1, a2, a3);
    v4 = ((char *)((void *)a1)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)((void *)a1)) + 48;
    v7 = v_fmul32x4(v_fadd32x4(v5, *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v8 = v7;
    v9 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v9 = v_fmul32x4(v_fsub32x4(v5, v7), u128(0x3800010038000100, 0x3800010038000100));
    if (a2 == NULL) {
        v10 = a2;
    } else {
        if (v2 == 0) {
            v10 = a2;
        } else {
            v11 = (void *)a1->f0xb0_64;
            v12 = 0;
            v13 = a2;
            v14 = v2;
            do {
                v15 = *(uint128_t *)v9;
                v10 = ((char *)(v13)) + 16;
                v16 = rcpps(v15);
                v17 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v13), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v18 = ((char *)(v11)) + ((int64_t)v12 << 1);
                *(uint32_u *)v18 = v_shuffle16x8(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)(((char *)(v18)) + 4) = (uint16_t)(v17 >> 64);
                v12 = v12 + 3;
                v13 = v10;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        if (v1 == 4) {
            v19 = (struct s_1447f71a0_32 *)a1->f0xf8_64;
            v20 = (v2 != 0) & (v19 != NULL);
            if (__builtin_expect(!!(v20 != 1), 0)) {
                v10 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v20);
            } else {
                v21 = (void *)v19->f0x8_64;
                v22 = (void *)v19->f0x28_64;
                v23 = 0;
                v24 = a2;
                do {
                    v25 = *(uint128_t *)(((char *)(v22)) + 144);
                    v10 = (void *)(v23 + 1);
                    v26 = rcpps(v25);
                    v27 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v_fsub32x4(*(uint128_t *)(((char *)(v22)) + 160), *(uint128_u *)v24), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v28 = ((char *)(v21)) + (uint64_t)(uint16_t)v23 * 6;
                    *(uint32_u *)v28 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
                    *(uint16_u *)(((char *)(v28)) + 4) = (uint16_t)(v27 >> 64);
                    v23 = (uint64_t)v10;
                    v24 = ((char *)(v24)) + 16;
                } while (v2 != v23);
            }
        }
    }
    v29 = a5;
    if (a3 != NULL) {
        v30 = v2 == 0;
        if (!v30) {
            v31 = (void *)a1->f0x78_64;
            v32 = 0;
            v33 = a3;
            v34 = v2;
            do {
                v35 = *(uint128_t *)v9;
                v10 = ((char *)(v33)) + 16;
                v36 = rcpps(v35);
                v37 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v33), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v38 = ((char *)(v31)) + ((int64_t)v32 << 1);
                *(uint32_u *)v38 = v_shuffle16x8(v37, v37, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)(((char *)(v38)) + 4) = (uint16_t)(v37 >> 64);
                v32 = v32 + 3;
                v33 = v10;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        if (v1 != 4) {
            v39 = 0;
            goto L_b19;
        }
        v40 = (struct s_1447f71a0_32 *)a1->f0xf8_64;
        v41 = (v40 == NULL) | v30;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            v42 = ((uint64_t)v10 & 0xffffffffffffff00) | v41;
            v39 = (uint32_t)sub_1447d0310(a1, (v42 & 0xffffffffffffff00) | (~a6 & (uint8_t)a4), a4);
            goto L_b19;
        }
        v43 = (void *)v40->f0x18_64;
        v44 = (void *)v40->f0x28_64;
        v45 = 0;
        do {
            v46 = *(uint128_t *)(((char *)(v44)) + 144);
            v10 = (void *)(v45 + 1);
            v47 = rcpps(v46);
            v48 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v_fsub32x4(*(uint128_t *)(((char *)(v44)) + 160), *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v49 = ((char *)(v43)) + (uint64_t)(uint16_t)v45 * 6;
            *(uint32_u *)v49 = v_shuffle16x8(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v49)) + 4) = (uint16_t)(v48 >> 64);
            v45 = (uint64_t)v10;
            a3 = ((char *)(a3)) + 16;
        } while (v2 != v45);
    }
    if (v1 != 4) {
        v39 = 0;
    } else {
        v39 = (uint32_t)sub_1447d0310(a1, ((uint64_t)v10 & 0xffffffffffffff00) | (~a6 & (uint8_t)a4), a4);
    }
L_b19:
    if (v29 != 0) {
        sub_14559f5a0(a1, a2);
        local_58 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1455d1e90(a1, a2, &local_58);
    }
    if (a1->f0x10_8 == 5 && a1->f0x130_64 != 0) {
        sub_1447cb7d0(a1);
    }
    return v39;
}

int16_t sub_1447f7490(struct s_1447f7490_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x88_16;
    if (v1 == 0) {
        return 0xffff;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1;
    while (*(uint16_u *)(((char *)(v2)) + 6) != a2) {
        if (v3 == 1) {
            return 0xffff;
        }
        v2 = ((char *)(v2)) + 12;
        v3 = v3 - 1;
    }
    return *(uint16_u *)(a1->f0x90_64 + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v2)) + 10) * 3) << 4) + 12);
}

void sub_1447f74e0(struct s_1447f74e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v11, v13, v15, v17, v18;
    void *v5, *v9, *v10, *v12, *v14, *v16;
    uint32_t v6;

    a1->f0x74_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v5 = (void *)a1->f0x38_64;
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 6;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            *(uint32_u *)(((char *)(v9)) + 52) = 0;
            v10 = ((char *)(v9)) + 56;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 48) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v9)) + 36) = 0;
            v12 = ((char *)(v9)) + 40;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v9)) + 32) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v9)) + 20) = 0;
            v14 = ((char *)(v9)) + 24;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v9)) + 16) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v9)) + 4) = 0;
            v16 = ((char *)(v9)) + 8;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v16 = 0;
            v8 = v8 + 64;
        } while (v7 != v8);
        v5 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v18 = a1->f0x28_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_1447f7680(struct s_1447f7680_0 *a1, struct s_1447f7680_1 *a2, uint128_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6;
    int16_t v7;
    void *v8, *v9;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 6;
    v3 = 4;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x20_64 + v2;
        v7 = *(uint16_u *)v6;
        if (v7 == 0xffff) goto continue_b5;
        v8 = (void *)a1->f0x30_64;
        v9 = ((char *)(v8)) + (uint64_t)*(uint16_u *)((*(uint8_t *)(v6 - 6) & 2) == 0 ? v6 : (uint64_t)v8 + (uint64_t)v7 * 22 + 20) * 22;
        if ((*(uint8_t *)v9 & 4) != 0) {
            sub_1447e4390(((struct s_14072cf50_0 *)((uint64_t)*(uint16_u *)(((char *)(v9)) + 16) * 360 + a1->f0xf0_64)), *(uint32_u *)(a2->f0x8_64 + v3), a3);
            v5 = a2->f0x4_32;
            a3 = __clobbered_xmm2;
        }
    continue_b5:
        v4 = v4 + 1;
        v2 = v2 + 48;
        v3 = v3 + 32;
    } while (v4 < v5);
    return;
}

void sub_1447f7740(struct s_1447f7740_0 *a1, struct s_1447f7740_1 *a2)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v3, *v6;

    a1->f0x30_f32 = a1->f0x30_f32 * a2->f0x30_f32;
    v1 = *(uint128_t *)a1;
    v2 = a2->f0x0_32;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = a2->f0x4_32;
    v6 = ((char *)((void *)a1)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = a2->f0x8_32;
    v9 = a2->f0x18_32;
    v10 = a2->f0x28_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)v3 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)v6 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    return;
}

void sub_1447f77f0(struct s_1447f77f0_0 *a1, uint64_t a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v17, v28, v34, v39, v41, v73, v99, v101, v109, v117;
    float v2, v22, v49, v71, v78;
    void *v3, *v14, *v16, *v20, *v24, *v25, *v27, *v36, *v54, *v67, *v76;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v21, v23, v31, v32, v33, v35, v40, v42, v43,
        v45, v47, v52, v53, v55, v60, v61, v72, v74, v75, v82, v85, v96, v100, v102, v103, v105, v108,
        v111, v115;
    uint32_t v12, v18, v38, v44, v98, v104, v112, v113, v114;
    uint8_t v19, v29, v30, v37, v97, v110;
    int64_t v26;
    v256_t v46, v107;
    uint128_t v48, v50, v51, v56, v57, v58, v59, v62, v63, v64, v65, v66, v68, v77, v79, v80, v81, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v106;
    struct s_1447f8880_0 *v69;
    struct s_1447f77f0_33 *v70;
    struct s_1447f7f60_0 *v116;
    int32_t v118;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[80];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(uint64_u *)&local_108[56] = a2;
    v1 = a1->f0x6_16;
    *(uint64_u *)&local_148[32] = a4;
    if (v1 == 0) {
        return;
    }
    if (a3 > 0) {
        v2 = 0.01f;
    } else {
        v2 = 0.0f;
    }
    v3 = (void *)a6;
    v4 = (uint32_t)v1 * 112;
    __chkstk();
    v5 = (uint64_t)local_188 - v4;
    *(uint64_u *)&local_148[40] = v5;
    v6 = (uint32_t)((uint64_t)v1 * 72 + 15) & 0xfffffff0;
    __chkstk();
    v7 = v5 - v6;
    v8 = (uint32_t)v1 << 5;
    __chkstk();
    v9 = v7 - v8;
    __chkstk();
    v10 = v9 - v8;
    *(uint64_u *)&local_148[56] = v10;
    *(ptr_u *)&local_148[48] = a1;
    v11 = 0;
    v12 = v1;
    do {
        v13 = a1->f0x4_16;
        v14 = (void *)a7;
        v15 = (int32_t)v11;
        *(uint64_u *)&local_108[64] = v13;
        v16 = ((char *)(v3)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v14)) + ((v13 + v15) << 1)) * 9) << 4);
        v17 = *(uint16_u *)(((char *)(v16)) + 12);
        if ((v17 & 0x15) != 5) {
            v18 = 1;
            goto continue_b56;
        }
        v19 = *(uint8_t *)(((char *)(v16)) + 77);
        if ((int32_t)v11 >= (int32_t)v12) {
            if (__builtin_expect(!!(((uint8_t)v17 & 2) == 0), 0)) {
                v18 = 0;
                goto L_b18;
            }
            v20 = *(ptr_u *)&local_148[56];
            v21 = a1->f0xc_32;
            v18 = 0;
            v22 = 0.0f;
        } else {
            v23 = *(uint32_u *)&local_108[64];
            v24 = (void *)a7;
            *(uint64_u *)&local_108[72] = v11;
            v25 = ((char *)(v24)) + (v23 << 1);
            v26 = v15 + 1;
            v18 = 0;
            for (;;) {
                v27 = ((char *)(v3)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v25)) + (v26 << 1) - 2) * 9) << 4);
                v28 = *(uint16_u *)(((char *)(v27)) + 12);
                if ((v28 & 0x15) != 5 || *(uint8_t *)(((char *)(v27)) + 77) != v19) break;
                v29 = ((uint8_t)v17 & 2) == 0;
                v30 = (uint8_t)(((uint32_t)v28 & 2) >> 1);
                v18 = v18 + (v29 ^ v30);
                if (v29 == v30) {
                    v3 = (void *)a6;
                    break;
                }
                v3 = (void *)a6;
                if (v26 >= (int64_t)(uint64_t)v12) break;
                v26 = v26 + 1;
            }
            if (((uint8_t)v17 & 2) == 0) {
                v11 = *(uint64_u *)&local_108[72];
                goto L_b18;
            }
            v31 = a1->f0xc_32;
            if ((int32_t)v18 < 1) {
                v20 = *(ptr_u *)&local_148[56];
                v11 = *(uint64_u *)&local_108[72];
                v21 = v31;
                v22 = 0.0f;
            } else {
                v32 = v18;
                v33 = 0;
                v22 = 0.0f;
                do {
                    v34 = *(uint16_u *)(a7 + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)&local_108[72] + (uint32_t)v33 + *(uint32_u *)&local_108[64]) << 1));
                    v35 = a6 + ((uint32_t)((uint64_t)v34 * 9) << 4);
                    v36 = (void *)(v35 + 80);
                    v37 = *(uint8_t *)(v35 + 82);
                    v38 = (uint32_t)v37 & 0xf;
                    if (v38 == 0) {
                        v39 = *(uint16_u *)v36;
                        *(uint8_t *)local_108 = 0;
                        *(uint8_t *)&local_108[1] = (v37 >> 4) & 7;
                        *(uint16_u *)&local_108[2] = v39;
                    } else {
                        v40 = 0;
                        do {
                            *(float_u *)(local_108 + (v40 << 2) - 128) = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v35 + v40 + 100);
                            v40 = v40 + 1;
                        } while (v38 != v40);
                        v41 = *(uint16_u *)v36;
                        *(uint8_t *)local_108 = v38;
                        *(uint8_t *)&local_108[1] = (v37 >> 4) & 7;
                        *(uint16_u *)&local_108[2] = v41;
                        v42 = 0;
                        do {
                            v43 = (uint64_t)local_108 + (v42 << 2);
                            v44 = *(uint32_u *)(v43 - 128);
                            v45 = v42 << 1;
                            *(uint16_u *)(local_108 + v45 + 8) = *(uint16_u *)(v35 + v45 + 84);
                            *(uint32_u *)(v43 + 24) = v44;
                            v42 = v42 + 1;
                        } while (v38 != v42);
                    }
                    v46 = *(v256_u *)local_108;
                    v47 = v7 + v33 * 72;
                    *(v256_u *)(v47 + 24) = *(v256_u *)&local_108[24];
                    *(v256_u *)v47 = v46;
                    *(uint16_u *)(v47 + 56) = v33;
                    *(uint32_u *)(v47 + 60) = *(uint32_u *)(v35 + 44);
                    *(uint32_u *)(v47 + 64) = *(uint32_u *)(v35 + 60);
                    *(uint16_u *)(v47 + 68) = v34;
                    v48 = *(uint128_t *)(v35 + 16);
                    v49 = f32_min_x86(*(float_u *)(v35 + 28), 0.25f);
                    v21 = (uint32_t)v31;
                    sub_14211a620(((struct s_14173b770_34 *)(*(uint64_u *)&local_108[56])), local_108, v31, ((struct s_140132610_33 *)(v36)));
                    if (!(0.0f > v49)) {
                        v50 = (uint128_t)as_u32(v49 * v2);
                        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                    } else {
                        v51 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
                    }
                    v53 = v9 + (v33 << 5);
                    v52 = v33 + 1;
                    *(uint128_t *)v53 = v_fmuladd32x4(v48, v51, *(uint128_u *)local_108);
                    *(uint128_t *)(v53 + 16) = v48;
                    v22 = f32_max_x86(v22, 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v35 + 76));
                    v33 = v52;
                    v31 = v21;
                } while (v33 != v32);
                v54 = (void *)a8;
                v20 = *(ptr_u *)&local_148[56];
                v55 = v32 << 5;
                v56 = *(uint128_t *)v54;
                v57 = *(uint128_t *)(((char *)(v54)) + 16);
                v58 = *(uint128_t *)(((char *)(v54)) + 32);
                v59 = *(uint128_t *)(((char *)(v54)) + 48);
                v60 = 0;
                do {
                    v61 = v9 + v60;
                    v62 = *(uint32_u *)v61;
                    v63 = *(uint32_u *)(v61 + 4);
                    v64 = *(uint32_u *)(v61 + 8);
                    v65 = *(uint32_u *)(v61 + 20);
                    v66 = *(uint32_u *)(v61 + 24);
                    v67 = ((char *)(v20)) + v60;
                    *(uint128_t *)v67 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v59)));
                    v68 = *(uint32_u *)(v61 + 16);
                    *(uint128_t *)(((char *)(v67)) + 16) = v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                    v60 = v60 + 32;
                } while (v55 != v60);
                v3 = (void *)a6;
                a1 = ((struct s_1447f77f0_0 *)(*(ptr_u *)&local_148[48]));
                v11 = *(uint64_u *)&local_108[72];
            }
        }
        *(uint32_u *)local_108 = 0;
        *(ptr_u *)(v10 - 16) = v20;
        v69 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_108[56]));
        *(uint32_u *)(v10 - 40) = 0;
        *(float_u *)(v10 - 8) = v22;
        *(uint64_u *)(v10 - 24) = v9;
        *(uint32_u *)(v10 - 32) = v18;
        *(ptr_u *)(v10 - 48) = local_108;
        sub_1447f8880(v69, (uint32_t)v21, v18, v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
        goto continue_b56;
    L_b18:
        v70 = (struct s_1447f77f0_33 *)a5;
        if (*(uint32_u *)(*(uint64_u *)&local_148[32] + 8) == 0 || v70->f0x8_32 == 0) goto continue_b56;
        *(uint64_u *)&local_108[64] = ((uint32_t)((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_148[32] + ((uint32_t)v19 << 4) + 11) * 3) << 4) + v70->f0x0_64;
        if ((int32_t)v18 < 1) {
            v71 = 0.0f;
        } else {
            *(uint64_u *)&local_108[72] = v11;
            *(uint64_u *)&local_148[24] = v18;
            v72 = 0;
            v71 = 0.0f;
            do {
                v73 = *(uint16_u *)(a7 + ((int64_t)(int32_t)(a1->f0x4_16 + (uint32_t)v11 + (uint32_t)v72) << 1));
                v74 = (uint32_t)((uint64_t)v73 * 9) << 4;
                v75 = a6 + v74;
                v76 = (void *)(v75 + 80);
                v77 = *(uint128_t *)(v75 + 16);
                v78 = f32_min_x86(*(float_u *)(v75 + 28), 0.25f);
                sub_14211a620(((struct s_14173b770_34 *)(*(uint64_u *)&local_108[56])), &local_158, a1->f0xc_32, ((struct s_140132610_33 *)(v76)));
                if (!(0.0f > v78)) {
                    v79 = (uint128_t)as_u32(v78 * v2);
                    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                } else {
                    v80 = v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0);
                }
                v81 = v_fmuladd32x4(v80, v77, local_158);
                v82 = v74 + a6;
                sub_14211a6b0(((struct s_14211a6b0_0 *)(*(uint64_u *)&local_108[56])), *(uint32_u *)(*(uint64_u *)&local_108[64] + 12), &local_168, local_148);
                v83 = *(uint128_t *)local_148;
                v84 = *(uint128_t *)(v82 + 16);
                v85 = v72 * 112;
                v86 = v_shuffle32x4(v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83, 0, 1, 2, 7);
                v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v88 = v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7));
                v89 = v_fmuladd32x4(v88, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v87, v_shuffle32x4(v84, v84, 2, 0, 5, 7)));
                v90 = v_fadd32x4(v89, v89);
                v91 = *(uint32_u *)&local_148[12];
                v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                v93 = v_fsub32x4(v81, local_168);
                v94 = v_fmuladd32x4(v88, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v87));
                v95 = v_fadd32x4(v94, v94);
                v96 = *(uint64_u *)&local_148[40] + v85;
                *(uint128_t *)v96 = v_fadd32x4(v_fmuladd32x4(v95, v92, v93), v_fmuladd32x4(v88, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v87)));
                *(uint128_t *)(v96 + 16) = v_fadd32x4(v_fmuladd32x4(v92, v90, v84), v_fmuladd32x4(v88, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v87)));
                v97 = *(uint8_t *)(v82 + 82);
                v98 = (uint32_t)v97 & 0xf;
                if (v98 == 0) {
                    v99 = *(uint16_u *)v76;
                    a1 = ((struct s_1447f77f0_0 *)(*(ptr_u *)&local_148[48]));
                    *(uint8_t *)local_108 = 0;
                    *(uint8_t *)&local_108[1] = (v97 >> 4) & 7;
                    *(uint16_u *)&local_108[2] = v99;
                } else {
                    v100 = 0;
                    do {
                        *(float_u *)(local_108 + (v100 << 2) - 128) = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v82 + v100 + 100);
                        v100 = v100 + 1;
                    } while (v98 != v100);
                    v101 = *(uint16_u *)(v82 + 80);
                    a1 = ((struct s_1447f77f0_0 *)(*(ptr_u *)&local_148[48]));
                    *(uint8_t *)local_108 = v98;
                    *(uint8_t *)&local_108[1] = (v97 >> 4) & 7;
                    *(uint16_u *)&local_108[2] = v101;
                    v102 = 0;
                    do {
                        v103 = (uint64_t)local_108 + (v102 << 2);
                        v104 = *(uint32_u *)(v103 - 128);
                        v105 = v102 << 1;
                        *(uint16_u *)(local_108 + v105 + 8) = *(uint16_u *)(v82 + v105 + 84);
                        *(uint32_u *)(v103 + 24) = v104;
                        v102 = v102 + 1;
                    } while (v98 != v102);
                }
                v106 = *(uint128_u *)&local_108[4];
                v107 = *(v256_u *)&local_108[24];
                v108 = v85 + *(uint64_u *)&local_148[40];
                v109 = *(uint16_u *)&local_108[2];
                v110 = *(uint8_t *)&local_108[1];
                v111 = *(uint64_u *)&local_108[20];
                v112 = *(uint32_u *)&local_108[28];
                v72 = v72 + 1;
                *(uint8_t *)(v108 + 32) = *(uint8_t *)local_108;
                *(uint8_t *)(v108 + 33) = v110;
                *(uint16_u *)(v108 + 34) = v109;
                *(v256_u *)(v108 + 56) = v107;
                *(uint128_u *)(v108 + 36) = v106;
                *(uint64_u *)(v108 + 52) = v111;
                *(uint32_u *)(v108 + 60) = v112;
                *(uint32_u *)(v108 + 88) = *(uint32_u *)(v82 + 60);
                *(uint32_u *)(v108 + 92) = *(uint32_u *)(v82 + 44);
                *(uint16_u *)(v108 + 96) = v73;
                v11 = *(uint64_u *)&local_108[72];
                v71 = f32_max_x86(v71, 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v82 + 76));
            } while (v72 != *(uint64_u *)&local_148[24]);
        }
        v113 = a1->f0xc_32;
        v114 = *(uint32_u *)(*(uint64_u *)&local_108[64] + 12);
        v115 = *(uint64_u *)&local_148[40];
        v116 = ((struct s_1447f7f60_0 *)(*(ptr_u *)&local_108[56]));
        *(float_u *)(v10 - 8) = v71;
        *(uint64_u *)(v10 - 16) = v115;
        sub_1447f7f60(v116, v114, v113, v18, __unset(stack_28), __unset(stack_30));
        v3 = (void *)a6;
    continue_b56:
        v117 = a1->f0x6_16;
        v118 = v18 + (uint32_t)v11;
        v11 = (uint32_t)v118;
        v12 = v117;
    } while (v118 < v117);
    return;
}

void sub_1447f7f60(struct s_1447f7f60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v3, *v6, *v13, *v18, *v19, *v36, *v37, *v38, *v39, *v42, *v44, *v87, *v90, *v93, *v95,
        *v97, *v100, *v107, *v113, *v114;
    uint32_t v4, v10, v12, v15, v23, v28, v81, v83, v86, v112;
    uint64_t v5, v11, v14, v17, v20, v27, v30, v31, v32, v43, v45, v46, v47, v50, v82, v88, v89, v91,
        v94, v96, v98, v101, v102, v103, v104, v108, v110;
    struct s_1447f7f60_33 *v7;
    struct s_1447f7f60_34 *v8, *v9;
    struct s_1447f7f60_35 *v16, *v80;
    struct s_1447f7f60_36 *v21;
    uint16_t v22, v24, v29, v41, v85, v92;
    int64_t v25;
    uint128_t v26, v40, v51, v52, v57, v59, v60, v61, v62, v67, v68, v73, v75, v76, v77, v78, v99, v106,
        v109, v111;
    v256_t v33, v34, v35, v48, v49, v53, v54, v55, v56, v58, v63, v64, v65, v66, v69, v70, v71, v72, v74,
        v79;
    struct s_1456ea900_0 *v84;
    uint8_t v105;
    uint8_t local_1f8[128];
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint32_u *)&local_1f8[60] = a4;
    v1 = (void *)a1->f0x118_64;
    v2 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v3 = ((char *)(v2)) + ((uint64_t)(a2 >> 16) << 3);
    v4 = *(uint32_u *)(((char *)(v3)) + 4);
    *(uint16_u *)&local_1f8[46] = *(uint16_u *)(((char *)(v3)) + 2);
    v5 = ((uint64_t)(sub_140ef85a0(v1, v2, v4)));
    v6 = (void *)a1->f0x108_64;
    *(uint64_u *)&local_1f8[120] = v5;
    *(ptr_u *)&local_1f8[80] = a1;
    v7 = (struct s_1447f7f60_33 *)sub_144f70230(v6, v2, a3);
    v8 = (struct s_1447f7f60_34 *)v7->f0x98_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v2)   != 0 ? v8 : NULL;
    }
    if (*(int32_u *)&local_1f8[60] < 1) {
        return;
    }
    v10 = a6;
    v11 = *(uint64_u *)&local_1f8[80];
    v12 = *(uint32_u *)&local_1f8[60];
    v13 = (void *)a5;
    *(uint64_u *)&local_1f8[48] = 0;
    *(ptr_u *)&local_1f8[104] = v7;
    *(ptr_u *)&local_178[64] = v9;
    *(ptr_u *)&local_1f8[112] = ((char *)((void *)v9)) + 16;
    *(uint64_u *)&local_1f8[96] = v11 + 680;
    *(uint64_u *)&local_1f8[88] = v11 + 632;
    *(uint64_u *)&local_178[72] = v12;
    *(v256_u *)&local_178[112] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v14 = 0;
    v15 = v12;
    v16 = NULL;
    do {
        v17 = a5 + v14 * 112;
        v18 = (void *)(v17 + 34);
        v19 = (void *)(v17 + 33);
        v20 = sub_1447e1210(v7, *(uint8_t *)v19, *(uint16_u *)v18);
        if (!(!(v9 == NULL || (uint8_t)v20 == 255))) {
            v21 = ((struct s_1447f1690_0 *)(*(ptr_u *)&local_1f8[48]));
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                v21 = (struct s_1447f7f60_36 *)sub_140a7ae80(local_178, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1f8[88])), ((struct s_140a7ac70_2 *)(*(uint64_u *)&local_1f8[96])));
                v22 = v21->f0x10_16;
                v23 = *(uint32_u *)&local_1f8[60] - (uint32_t)v14 + v22;
                if (v23 > v21->f0x12_16) {
                    *(ptr_u *)&local_1f8[48] = v21;
                    sub_140a7b020(((struct s_140145b90_0 *)(*(uint64_u *)&local_1f8[48] + 8)), v23, v22);
                    v21 = ((struct s_1447f1690_0 *)(*(ptr_u *)&local_1f8[48]));
                    if (v21->f0x20_32 < v23) {
                        sub_1456ea900(((struct s_140d518d0_0 *)(*(uint64_u *)&local_1f8[48] + 32)), v23);
                        v21 = ((struct s_1447f1690_0 *)(*(ptr_u *)&local_1f8[48]));
                    }
                }
            }
            v24 = v21->f0x10_16;
            *(ptr_u *)&local_1f8[48] = v21;
            v25 = (uint64_t)v24 + 1;
            if (v24 >= v21->f0x12_16) {
                sub_140a7b020(((struct s_140145b90_0 *)(*(uint64_u *)&local_1f8[48] + 8)), v25, v24);
                v21 = ((struct s_1447f1690_0 *)(*(ptr_u *)&local_1f8[48]));
            }
            v21->f0x10_16 = v25;
            v26 = *(uint128_t *)(v17 + 16);
            v27 = v21->f0x8_64 + ((uint32_t)(uint16_t)v25 << 7);
            *(uint128_t *)(v27 - 128) = v_shuffle32x4(*(uint128_t *)v17, (uint128_t)(uint16_t)(*(uint16_u *)(*(uint64_u *)&local_1f8[120] + 36) + *(uint16_u *)&local_1f8[46]), 0, 1, 2, 4);
            *(uint128_t *)(v27 - 112) = v26;
            v28 = (uint32_t)*(uint8_t *)(v17 + 32) & 0xf;
            *(uint16_u *)local_178 = (((uint32_t)*(uint8_t *)v19 << 4) & 0x70) | v28;
            v29 = *(uint16_u *)v18;
            *(uint16_u *)&local_178[2] = v29;
            if (__builtin_expect(!!(v28 == 0), 0)) {
                v30 = v29;
            } else {
                v30 = 0;
                do {
                    v31 = v30 << 1;
                    *(uint16_u *)(local_1f8 + v31 + 132) = *(uint16_u *)(((char *)(v13)) + v31 + 40);
                    v32 = v30 << 2;
                    *(uint8_t *)(local_1f8 + v30 + 148) = f32_to_i32_trunc(255.0f * *(float_u *)(((char *)(v13)) + v32 + 56));
                    *(uint32_u *)(local_1f8 + v32 + 160) = 0;
                    v30 = v30 + 1;
                } while (v28 != v30);
            }
            *(uint32_u *)&local_178[28] = 0;
            v33 = *(v256_u *)&local_178[112];
            v34 = concat256_128(__clobbered_ymm15h, xmm15);
            v35 = v_eq32x8(v34, v34);
            v36 = (void *)(v27 - 64);
            *(v256_u *)v36 = *(v256_u *)&local_178[32];
            v37 = (void *)(v27 - 96);
            *(uint16_u *)v37 = *(uint16_u *)local_178;
            v38 = (void *)((uint64_t)*(uint16_u *)v37 & 0xf);
            *(uint16_u *)(v27 - 94) = *(uint16_u *)&local_178[2];
            *(uint128_u *)(v27 - 92) = *(uint128_u *)&local_178[4];
            *(uint64_u *)(v27 - 76) = *(uint64_u *)&local_178[20];
            v39 = (void *)(v27 - 68);
            *(uint32_u *)v39 = *(uint32_u *)&local_178[28];
            if (v38 == NULL) {
                v40 = 0;
                v36 = v38;
            } else {
                v41 = v7->f0x38_16;
                v42 = NULL;
                do {
                    v43 = v27 + ((uint64_t)v42 << 1) - 92;
                    *(uint16_u *)v43 = *(uint16_u *)v43 + v41;
                    v42 = ((char *)(v42)) + 1;
                } while (v38 != v42);
                v44 = *(ptr_u *)(*(uint64_u *)&local_1f8[80] + 400);
                v45 = 0;
                do {
                    v46 = (uint64_t)local_1f8 + (v45 << 2);
                    *(uint32_u *)(v46 + 128) = *(uint32_u *)(((char *)(v44)) + ((uint64_t)*(uint16_u *)(v27 + (v45 << 1) - 92) << 2));
                    *(float_u *)(v46 + 208) = (float)(int32_t)(uint32_t)*(uint8_t *)(v27 + v45 - 76) * 0.003921569f;
                    v45 = v45 + 1;
                } while ((uint64_t)v38 != v45);
                v47 = (uint32_t)((uint64_t)v38 + 7) & 0xfffffff8;
                v48 = zext256_64((uint64_t)v38 - 1);
                v49 = xor256(v33, v_shuffle64x4(v48, v48, 0, 0, 0, 0));
                v50 = 0;
                v51 = 0;
                v52 = 0;
                do {
                    v53 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                    v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v53, v256(0x7, 0x6, 0x5, 0x4))), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v53, v256(0x3, 0x2, 0x1, 0x0))), v49)));
                    v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
                    v56 = xor256(v35, v55);
                    v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
                    v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v50,   local_1f8,   trunc128_256(v58),   extract128_256(v58, 128),   &v59,   &v60);
                    __unknown("unlifted vmaskmovps mem=read",   v50,   local_1f8,   trunc128_256(v58),   extract128_256(v58, 128),   &v61,   &v62);
                    v50 = v50 + 8;
                    v63 = concat256_128(v59, v60);
                    v64 = concat256_128(v52, v51);
                    v65 = v_fmuladd32x8(v_fmul32x8(v63, v63), concat256_128(v61, v62), v64);
                    v51 = trunc128_256(v65);
                    v52 = extract128_256(v65, 128);
                } while (v47 != v50);
                v66 = v_select32x8(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v64, v65);
                v67 = v_fadd32x4(v_shuffle32x4(extract128_256(v66, 128), trunc128_256(v66), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v66, 128), trunc128_256(v66), 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v69 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v40)));
                v30 = 0;
                do {
                    v70 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                    v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v70, v256(0x7, 0x6, 0x5, 0x4))), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v70, v256(0x3, 0x2, 0x1, 0x0))), v49)));
                    v72 = xor256(v35, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                    v73 = ((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72));
                    v74 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v73, v73, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   local_1f8,   v30,   trunc128_256(v74),   extract128_256(v74, 128),   &v75,   &v76);
                    __unknown("unlifted vmaskmovps mem=read",   local_1f8,   v30,   trunc128_256(v74),   extract128_256(v74, 128),   &v77,   &v78);
                    v79 = v_fmul32x8(v_fmul32x8(concat256_128(v77, v78), concat256_128(v75, v76)), v_shuffle32x8(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v36,   v30,   trunc128_256(v74),   trunc128_256(v79),   extract128_256(v74, 128),   extract128_256(v79, 128));
                    v30 = v30 + 8;
                } while (v47 != v30);
            }
            *(uint32_u *)v39 = v40;
            v80 = ((struct s_1447f7f60_35 *)(*(ptr_u *)&local_1f8[48]));
            *(uint64_u *)(v27 - 32) = *(uint64_u *)(v17 + 88);
            *(uint32_u *)(v27 - 24) = v10;
            *(uint64_u *)(v27 - 20) = 0;
            *(uint32_u *)(v27 - 12) = *(uint32_u *)(v17 + 96);
            VCALL(v80, 2)(v80, v36, v30);
            v81 = v80->f0x24_32;
            if (v81 != v80->f0x20_32) {
                v82 = v81;
                xmm15 = trunc128_256(v35);
                goto continue_b52;
            }
            v83 = v81;
            v84 = ((struct s_140d518d0_0 *)(((char *)((void *)v80)) + 32));
            xmm15 = trunc128_256(v35);
        } else {
            *(uint32_u *)&local_1f8[68] = v20;
            *(uint32_u *)&local_1f8[64] = v15;
            if (v16 == NULL) {
                v16 = (struct s_1447f7f60_35 *)sub_1447f9390(local_178, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_1f8[88])), ((struct s_140a7ac70_2 *)(*(uint64_u *)&local_1f8[96])));
                v85 = v16->f0x10_16;
                v86 = *(uint32_u *)&local_1f8[60] - (uint32_t)v14 + v85;
                if (v86 > v16->f0x12_16) {
                    *(uint64_u *)&local_1f8[72] = v16->f0x8_64;
                    v87 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v86 * 112);
                    v88 = (uint64_t)v85 * 112;
                    memcpy(v87, ((void *)(*(uint64_u *)&local_1f8[72])), v88);
                    v89 = (int64_t)(int32_t)(v85 + *(uint32_u *)&local_1f8[64]) * 112;
                    do {
                        v90 = ((char *)(v87)) + v88;
                        if (v90 != NULL) {
                            *(v256_u *)(((char *)(v90)) + 48) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v90)) + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v90 = v256(0, 0, 0, 0);
                            *(uint8_t *)(((char *)(v90)) + 44) = 1;
                            *(uint16_u *)(((char *)(v90)) + 46) = 0xffff;
                            *(uint64_u *)(((char *)(v90)) + 80) = 0x3f8000003f800000;
                            *(uint64_u *)(((char *)(v90)) + 88) = 0;
                            *(uint64_u *)(((char *)(v90)) + 96) = 0xffff00000000;
                        }
                        v88 = v88 + 112;
                    } while (v89 != v88);
                    v91 = *(uint64_u *)&local_1f8[72];
                    if (v91 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 0);
                    }
                    v16->f0x12_16 = v86;
                    v16->f0x8_64 = (uint64_t)v87;
                    if (__builtin_expect(!!(v16->f0x20_32 < v86), 0)) {
                        sub_1456ea900(((struct s_140d518d0_0 *)(((char *)((void *)v16)) + 32)), v86);
                    }
                }
            }
            v92 = v16->f0x10_16;
            v93 = (void *)v16->f0x8_64;
            v94 = (uint64_t)v92 + 1;
            if (v92 >= v16->f0x12_16) {
                v95 = (void *)sub_144d9c140(16, v94 * 112);
                v96 = (uint64_t)v92 * 112;
                memcpy(v95, v93, v96);
                if (v95 != NULL) {
                    v97 = ((char *)(v95)) + v96;
                    *(v256_u *)(((char *)(v97)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v97)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)v97 = v256(0, 0, 0, 0);
                    *(uint8_t *)(((char *)(v97)) + 44) = 1;
                    *(uint16_u *)(((char *)(v97)) + 46) = 0xffff;
                    *(uint64_u *)(((char *)(v97)) + 80) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v97)) + 88) = 0;
                    *(uint64_u *)(((char *)(v97)) + 96) = 0xffff00000000;
                }
                if (v93 != NULL) {
                    sub_144d9c130(((uint64_t)(v93)));
                }
                v16->f0x12_16 = v94;
                v16->f0x8_64 = (uint64_t)v95;
                v93 = v95;
            }
            v16->f0x10_16 = v94;
            v9 = ((struct s_1447f7f60_34 *)(*(ptr_u *)&local_178[64]));
            v7 = ((struct s_142118260_0 *)(*(ptr_u *)&local_1f8[104]));
            v98 = *(uint64_u *)&local_1f8[112];
            v99 = *(uint128_t *)(v17 + 16);
            v100 = ((char *)(v93)) + (uint64_t)(uint16_t)v94 * 112;
            *(uint128_t *)(((char *)(v100)) - 112) = v_shuffle32x4(*(uint128_t *)v17, (uint128_t)(uint16_t)(*(uint16_u *)(*(uint64_u *)&local_1f8[120] + 36) + *(uint16_u *)&local_1f8[46]), 0, 1, 2, 4);
            *(uint128_t *)(((char *)(v100)) - 96) = v99;
            v101 = v9->f0x30_64;
            v102 = v9->f0x40_64;
            if (v9->f0x18_16 == 0) {
                v103 = v9->f0x8_64;
                v98 = v103 == 0 ? *(uint64_u *)&local_1f8[112] : v103;
            }
            v104 = *(uint64_u *)v98;
            v105 = *(uint8_t *)(v17 + 32);
            if (v105 == 0) {
                v106 = 0;
            } else {
                v107 = (void *)v7->f0x40_64;
                v108 = 0;
                v106 = 0;
                do {
                    v109 = *(uint32_u *)(((char *)(v13)) + (v108 << 2) + 56);
                    v110 = v108 + 1;
                    v106 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(((char *)(v107)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v108 << 1) + 40) << 4)), v106);
                    v108 = v110;
                } while (v105 != v108);
            }
            v111 = v7->f0x38_16;
            xmm11 = v_shuffle16x8(insert128(insert128(v106, (uint8_t)(xmm11 >> 96) | 1, 96, 8), *(uint8_t *)&local_1f8[68], 104, 8), v_shuffle16x8(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            *(uint128_t *)(((char *)(v100)) - 80) = xmm11;
            *(uint64_u *)(((char *)(v100)) - 64) = v104;
            *(uint64_u *)(((char *)(v100)) - 56) = v102;
            *(uint64_u *)(((char *)(v100)) - 48) = v101;
            *(uint64_u *)(((char *)(v100)) - 40) = 0;
            *(uint64_u *)(((char *)(v100)) - 32) = *(uint64_u *)(v17 + 88);
            *(uint32_u *)(((char *)(v100)) - 24) = v10;
            *(uint64_u *)(((char *)(v100)) - 20) = 0;
            *(uint32_u *)(((char *)(v100)) - 12) = *(uint32_u *)(v17 + 96);
            VCALL(v16, 2)(v16, v102, v104, v105);
            v112 = v16->f0x24_32;
            if (__builtin_expect(!!(v112 != v16->f0x20_32), 0)) {
                v80 = v16;
                v82 = v112;
                v15 = *(uint32_u *)&local_1f8[64];
                goto continue_b52;
            }
            v83 = v112;
            v84 = ((struct s_140d518d0_0 *)(((char *)((void *)v16)) + 32));
            v80 = v16;
            v15 = *(uint32_u *)&local_1f8[64];
        }
        sub_1456ea900(v84, (v83 < 2 ? 1 : v83 >> 1) + v83);
        v82 = v80->f0x24_32;
    continue_b52:
        v113 = (void *)v80->f0x28_64;
        v14 = v14 + 1;
        v80->f0x24_32 = v82 + 1;
        v114 = ((char *)(v113)) + (uint64_t)(uint32_t)v82 * 48;
        *(v256_u *)(((char *)(v114)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v114 = v256(0, 0, 0, 0);
        v15 = v15 - 1;
        v13 = ((char *)(v13)) + 112;
    } while (v14 != *(uint64_u *)&local_178[72]);
    return;
}

void sub_1447f8880(struct s_1447f8880_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v8, *v9, *v10, *v13, *v14, *v17, *v19, *v23, *v28, *v29, *v34, *v42, *v43, *v44, *v45,
        *v51, *v88, *v93, *v98, *v102, *v106, *v108, *v113, *v115, *v116, *v125, *v131, *v133;
    int32_t v2;
    struct s_1447f8880_33 *v3;
    uint64_t v4, v5, v7, v12, v16, v20, v24, v25, v27, v30, v33, v36, v37, v38, v46, v49, v50, v52, v53,
        v54, v57, v77, v90, v95, v97, v103, v104, v105, v107, v111, v118, v119, v120, v121, v122, v126,
        v128, v134, v138;
    uint32_t v6, v11, v15, v21, v22, v26, v35, v91, v92, v94, v100, v101, v110, v114, v135, v136, v137;
    struct s_1447f8880_34 *v18;
    struct s_1447f8880_37 *v31;
    int16_t v32, v48, v112;
    v256_t v39, v40, v41, v55, v56, v60, v61, v62, v63, v65, v70, v71, v72, v73, v76, v78, v79, v80, v82,
        v87;
    uint128_t v47, v58, v59, v64, v66, v67, v68, v69, v74, v75, v81, v83, v84, v85, v86, v124, v127, v129;
    struct s_1447f8880_41 *v89;
    struct s_1447f8880_46 *v96;
    struct s_1447f8880_35 *v99;
    struct s_1447f8880_36 *v109;
    struct s_1447f8880_39 *v117;
    uint8_t v123, v132;
    struct s_1447f8880_42 *v130;
    struct s_1447f8880_43 *v139;
    uint8_t local_208[144];
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint32_u *)&local_208[44] = a3;
    v1 = (void *)a1->f0x108_64;
    v2 = a7;
    *(uint64_u *)&local_208[136] = a4;
    *(uint64_u *)&local_208[80] = ((uint64_u)(sub_144f70230(v1, ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2)));
    *(ptr_u *)&local_208[104] = a1;
    v3 = (struct s_1447f8880_33 *)sub_141b135a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 696)));
    *(uint32_u *)&local_208[76] = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3);
    sub_141b136b0(v3, (uint32_t)v2);
    if (v2 >= 1) {
        v4 = (uint64_t)(uint32_t)v2 << 5;
        v5 = 0;
        do {
            v6 = v3->f0xc_32;
            if (v6 != v3->f0x8_32) {
                v7 = v6;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v3)) + 8)), (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = v3->f0xc_32;
            }
            v8 = (void *)a8;
            v9 = (void *)v3->f0x10_64;
            v3->f0xc_32 = v7 + 1;
            v10 = ((char *)(v8)) + v5;
            *(v256_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v7 << 5)) = *(v256_u *)v10;
            v11 = v3->f0x1c_32;
            if (v11 != v3->f0x18_32) {
                v12 = v11;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v3)) + 24)), (v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = v3->f0x1c_32;
            }
            v13 = (void *)a9;
            v14 = (void *)v3->f0x20_64;
            v3->f0x1c_32 = v12 + 1;
            *(v256_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v12 << 5)) = *(v256_u *)(((char *)(v13)) + v5);
            v15 = v3->f0x2c_32;
            if (v15 != v3->f0x28_32) {
                v16 = v15;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v3)) + 40)), (v15 < 2 ? 1 : v15 >> 1) + v15);
                v16 = v3->f0x2c_32;
            }
            v17 = (void *)v3->f0x30_64;
            v5 = v5 + 32;
            v3->f0x2c_32 = v16 + 1;
            *(v256_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 5)) = *(v256_u *)v10;
        } while (v4 != v5);
    }
    v18 = ((struct s_142118260_0 *)(*(ptr_u *)&local_208[80]));
    v19 = (void *)v18->f0x98_64;
    if (v19 == NULL) {
        *(uint64_u *)&local_208[64] = 0;
    } else {
        *(uint64_u *)&local_208[64] = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19)   != 0 ? (uint64_t)v19 : 0;
    }
    if (*(int32_u *)&local_208[44] < 1) {
        return;
    }
    v20 = *(uint64_u *)&local_208[104];
    v21 = a10;
    v22 = *(uint32_u *)&local_208[44];
    *(uint64_u *)&local_208[48] = 0;
    v23 = *(ptr_u *)&local_208[136];
    *(uint64_u *)&local_208[32] = 0;
    *(uint64_u *)&local_208[120] = v20 + 648;
    v24 = *(uint64_u *)&local_208[64];
    *(uint64_u *)&local_208[112] = v20 + 632;
    *(v256_u *)&local_178[112] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(uint64_u *)&local_208[128] = v24 + 16;
    *(uint64_u *)&local_178[72] = v22;
    v25 = 0;
    v26 = v22;
    do {
        v27 = *(uint64_u *)&local_208[136] + v25 * 72;
        v28 = (void *)(v27 + 2);
        v29 = (void *)(v27 + 1);
        v30 = sub_1447e1210(v18, *(uint8_t *)v29, *(uint16_u *)v28);
        if (!(*(uint64_u *)&local_208[64] == 0 || (uint8_t)v30 == 255)) {
            *(uint32_u *)&local_208[92] = v30;
            v99 = ((struct s_1447f8880_35 *)(*(ptr_u *)&local_208[32]));
            *(uint32_u *)&local_208[60] = v26;
            if (v99 == NULL) {
                v99 = (struct s_1447f8880_35 *)sub_1447f1460(local_178, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_208[112])), ((struct s_140a7ac70_2 *)(*(uint64_u *)&local_208[120])));
                v100 = v99->f0x10_16;
                v101 = *(uint32_u *)&local_208[44] - (uint32_t)v25 + v100;
                if (v101 > v99->f0x12_16) {
                    *(ptr_u *)&local_208[32] = v99;
                    *(uint64_u *)&local_208[96] = v99->f0x8_64;
                    v102 = (void *)sub_144d9c140(16, ((int64_t)(int32_t)v101 << 4) + ((int64_t)(int32_t)v101 << 6));
                    v103 = (uint64_t)(v100 << 4) * 5;
                    memcpy(v102, ((void *)(*(uint64_u *)&local_208[96])), v103);
                    v104 = (int32_t)(v100 + *(uint32_u *)&local_208[60]);
                    v105 = (v104 << 4) + (v104 << 6);
                    do {
                        v106 = ((char *)(v102)) + v103;
                        if (v106 != NULL) {
                            *(v256_u *)(((char *)(v106)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v106 = v256(0, 0, 0, 0);
                            *(uint8_t *)(((char *)(v106)) + 12) = 1;
                            *(uint16_u *)(((char *)(v106)) + 14) = 0xffff;
                            *(uint16_u *)(((char *)(v106)) + 48) = 0xffff;
                            *(uint64_u *)(((char *)(v106)) + 52) = 0x3f8000003f800000;
                            *(uint64_u *)(((char *)(v106)) + 60) = 0;
                            *(uint64_u *)(((char *)(v106)) + 68) = 0xffff00000000;
                        }
                        v103 = v103 + 80;
                    } while (v105 != v103);
                    v107 = *(uint64_u *)&local_208[96];
                    if (v107 != 0) {
                        sub_144d9c130(v107);
                    }
                    v99 = ((struct s_1447f8880_35 *)(*(ptr_u *)&local_208[32]));
                    v99->f0x12_16 = v101;
                    v99->f0x8_64 = (uint64_t)v102;
                    if (v99->f0x20_32 < v101) {
                        v108 = (void *)sub_144d9c140(16, (uint64_t)v101 << 5);
                        v109 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_208[32]));
                        v110 = v109->f0x24_32;
                        if (v110 != 0) {
                            memcpy(v108, ((void *)(v109->f0x28_64)), (uint64_t)v110 << 5);
                            v109 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_208[32]));
                        }
                        v111 = v109->f0x28_64;
                        if (v111 != 0) {
                            sub_144d9c130(v111);
                        }
                        v99 = ((struct s_1447f8880_35 *)(*(ptr_u *)&local_208[32]));
                        v99->f0x28_64 = (uint64_t)v108;
                        v99->f0x20_32 = v101;
                    }
                }
                v99->f0x30_64 = (uint64_t)v3;
            }
            v112 = v99->f0x10_16;
            v113 = (void *)v99->f0x8_64;
            *(ptr_u *)&local_208[32] = v99;
            v114 = (uint64_t)v112 + 1;
            if (v112 >= v99->f0x12_16) {
                v115 = (void *)sub_144d9c140(16, (uint64_t)(v114 << 4) * 5);
                memcpy(v115, v113, (uint64_t)((uint32_t)v112 << 4) * 5);
                if (v115 != NULL) {
                    v116 = ((char *)(v115)) + ((uint32_t)((uint64_t)v112 * 5) << 4);
                    *(v256_u *)v116 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v116)) + 16) = v256(0, 0, 0, 0);
                    *(uint8_t *)(((char *)(v116)) + 12) = 1;
                    *(uint16_u *)(((char *)(v116)) + 14) = 0xffff;
                    *(uint16_u *)(((char *)(v116)) + 48) = 0xffff;
                    *(uint64_u *)(((char *)(v116)) + 52) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v116)) + 60) = 0;
                    *(uint64_u *)(((char *)(v116)) + 68) = 0xffff00000000;
                }
                if (v113 != NULL) {
                    sub_144d9c130(((uint64_t)(v113)));
                }
                v99 = ((struct s_1447f8880_35 *)(*(ptr_u *)&local_208[32]));
                v99->f0x12_16 = v114;
                v99->f0x8_64 = (uint64_t)v115;
                v113 = v115;
            }
            v117 = ((struct s_1447f8880_39 *)(*(ptr_u *)&local_208[64]));
            v99->f0x10_16 = v114;
            v18 = ((struct s_142118260_0 *)(*(ptr_u *)&local_208[80]));
            v118 = v117->f0x30_64;
            v119 = v117->f0x40_64;
            if (v117->f0x18_16 != 0) {
                v120 = *(uint64_u *)&local_208[128];
            } else {
                v121 = *(uint64_u *)(*(uint64_u *)&local_208[64] + 8);
                v120 = v121 == 0 ? *(uint64_u *)&local_208[128] : v121;
            }
            v122 = *(uint64_u *)v120;
            v123 = *(uint8_t *)v27;
            if (__builtin_expect(!!(v123 == 0), 0)) {
                v124 = 0;
            } else {
                v125 = (void *)v18->f0x40_64;
                v126 = 0;
                v124 = 0;
                do {
                    v127 = *(uint32_u *)(((char *)(v23)) + (v126 << 2) + 24);
                    v128 = v126 + 1;
                    v124 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)(((char *)(v125)) + ((uint32_t)*(uint16_u *)(((char *)(v23)) + (v126 << 1) + 8) << 4)), v124);
                    v126 = v128;
                } while (v123 != v126);
            }
            v129 = v18->f0x38_16;
            v130 = ((struct s_143637f60_33 *)(*(ptr_u *)&local_208[32]));
            v131 = ((char *)(v113)) + ((uint32_t)((uint64_t)(uint16_t)v114 * 5) << 4);
            v132 = (uint8_t)(xmm11 >> 96) | 1;
            xmm11 = v_shuffle16x8(insert128(insert128(v124, v132, 96, 8), *(uint8_t *)&local_208[92], 104, 8), v_shuffle16x8(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            *(uint128_t *)(((char *)(v131)) - 80) = xmm11;
            *(uint64_u *)(((char *)(v131)) - 64) = v122;
            *(uint64_u *)(((char *)(v131)) - 56) = v119;
            *(uint64_u *)(((char *)(v131)) - 48) = v118;
            *(uint64_u *)(((char *)(v131)) - 40) = 0;
            v133 = (void *)a5;
            *(uint16_u *)(((char *)(v131)) - 32) = *(uint16_u *)(v27 + 56) + *(uint16_u *)&local_208[76];
            v134 = (uint32_t)v25 * a6;
            *(uint64_u *)(((char *)(v131)) - 28) = *(uint64_u *)(v27 + 60);
            *(uint32_u *)(((char *)(v131)) - 20) = v21;
            *(uint32_u *)(((char *)(v131)) - 16) = 0;
            *(uint32_u *)(((char *)(v131)) - 12) = *(uint32_u *)(((char *)(v133)) + v134);
            *(uint32_u *)(((char *)(v131)) - 8) = *(uint32_u *)(v27 + 68);
            VCALL(v130, 2)(v130, v122, v132);
            v135 = v130->f0x24_32;
            if (v135 != v130->f0x20_32) {
                v97 = v135;
                v93 = (void *)v130->f0x28_64;
            } else {
                v136 = (v135 < 2 ? 1 : v135 >> 1) + v135;
                v93 = (void *)sub_144d9c140(16, (uint64_t)v136 << 5);
                v137 = v130->f0x24_32;
                if (v137 != 0) {
                    memcpy(v93, ((void *)(v130->f0x28_64)), (uint64_t)v137 << 5);
                }
                v138 = v130->f0x28_64;
                if (v138 != 0) {
                    sub_144d9c130(v138);
                }
                v139 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_208[32]));
                v139->f0x28_64 = (uint64_t)v93;
                v139->f0x20_32 = v136;
                v97 = v139->f0x24_32;
            }
            v26 = *(uint32_u *)&local_208[60];
            v98 = ((char *)((void *)v130)) + 36;
        } else {
            v31 = ((struct s_140a7af00_0 *)(*(ptr_u *)&local_208[48]));
            if (v31 == NULL) {
                v31 = (struct s_1447f8880_37 *)sub_140a7aaf0(local_178, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_208[112])), ((struct s_140a7ac70_2 *)(*(uint64_u *)&local_208[120])));
                sub_140a7af00(v31, *(uint32_u *)&local_208[44] - (uint32_t)v25);
                v31->f0x30_64 = (uint64_t)v3;
            }
            v32 = v31->f0x10_16;
            *(ptr_u *)&local_208[48] = v31;
            v33 = (uint64_t)v32 + 1;
            if (v32 >= v31->f0x12_16) {
                sub_145f2a530(((struct s_140145b90_0 *)(*(uint64_u *)&local_208[48] + 8)), v33, v32);
                v31 = ((struct s_140a7af00_0 *)(*(ptr_u *)&local_208[48]));
            }
            v31->f0x10_16 = v33;
            v34 = (void *)v31->f0x8_64;
            v35 = (uint32_t)*(uint8_t *)v27 & 0xf;
            *(uint16_u *)local_178 = (((uint32_t)*(uint8_t *)v29 << 4) & 0x70) | v35;
            *(uint16_u *)&local_178[2] = *(uint16_u *)v28;
            if (v35 != 0) {
                v36 = 0;
                do {
                    v37 = v36 << 1;
                    *(uint16_u *)(local_208 + v37 + 148) = *(uint16_u *)(((char *)(v23)) + v37 + 8);
                    v38 = v36 << 2;
                    *(uint8_t *)(local_208 + v36 + 164) = f32_to_i32_trunc(255.0f * *(float_u *)(((char *)(v23)) + v38 + 24));
                    *(uint32_u *)(local_208 + v38 + 176) = 0;
                    v36 = v36 + 1;
                } while (v35 != v36);
            }
            *(uint32_u *)&local_178[28] = 0;
            v39 = *(v256_u *)&local_178[112];
            v40 = concat256_128(__clobbered_ymm15h, xmm15);
            v41 = v_eq32x8(v40, v40);
            v42 = ((char *)(v34)) + (uint64_t)(uint16_t)v33 * 92;
            v43 = ((char *)(v42)) - 92;
            v44 = ((char *)(v42)) - 60;
            *(v256_u *)v44 = *(v256_u *)&local_178[32];
            *(uint16_u *)v43 = *(uint16_u *)local_178;
            *(uint16_u *)(((char *)(v42)) - 90) = *(uint16_u *)&local_178[2];
            *(uint128_u *)(((char *)(v42)) - 88) = *(uint128_u *)&local_178[4];
            *(uint64_u *)(((char *)(v42)) - 72) = *(uint64_u *)&local_178[20];
            v45 = ((char *)(v42)) - 64;
            *(uint32_u *)v45 = *(uint32_u *)&local_178[28];
            v46 = (uint64_t)*(uint16_u *)v43 & 0xf;
            if (v46 == 0) {
                v47 = 0;
            } else {
                v48 = v18->f0x38_16;
                v49 = 0;
                do {
                    v50 = (uint64_t)v42 + (v49 << 1) - 88;
                    *(uint16_u *)v50 = *(uint16_u *)v50 + v48;
                    v49 = v49 + 1;
                } while (v46 != v49);
                v51 = *(ptr_u *)(*(uint64_u *)&local_208[104] + 400);
                v52 = 0;
                do {
                    v53 = (uint64_t)local_208 + (v52 << 2);
                    *(uint32_u *)(v53 + 144) = *(uint32_u *)(((char *)(v51)) + ((uint64_t)*(uint16_u *)(((char *)(v42)) + (v52 << 1) - 88) << 2));
                    *(float_u *)(v53 + 224) = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v42)) + v52 - 72) * 0.003921569f;
                    v52 = v52 + 1;
                } while (v46 != v52);
                v54 = (uint32_t)(v46 + 7) & 0xfffffff8;
                v55 = zext256_64(v46 - 1);
                v56 = xor256(v39, v_shuffle64x4(v55, v55, 0, 0, 0, 0));
                v57 = 0;
                v58 = 0;
                v59 = 0;
                do {
                    v60 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                    v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v39, or256(v60, v256(0x7, 0x6, 0x5, 0x4))), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(v39, or256(v60, v256(0x3, 0x2, 0x1, 0x0))), v56)));
                    v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
                    v63 = xor256(v41, v62);
                    v64 = ((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63));
                    v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v57,   local_208,   trunc128_256(v65),   extract128_256(v65, 128),   &v66,   &v67);
                    __unknown("unlifted vmaskmovps mem=read",   v57,   local_208,   trunc128_256(v65),   extract128_256(v65, 128),   &v68,   &v69);
                    v57 = v57 + 8;
                    v70 = concat256_128(v66, v67);
                    v71 = concat256_128(v59, v58);
                    v72 = v_fmuladd32x8(v_fmul32x8(v70, v70), concat256_128(v68, v69), v71);
                    v58 = trunc128_256(v72);
                    v59 = extract128_256(v72, 128);
                } while (v54 != v57);
                v73 = v_select32x8(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v71, v72);
                v74 = v_fadd32x4(v_shuffle32x4(extract128_256(v73, 128), trunc128_256(v73), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v73, 128), trunc128_256(v73), 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v76 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v47)));
                v77 = 0;
                do {
                    v78 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                    v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v39, or256(v78, v256(0x7, 0x6, 0x5, 0x4))), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(v39, or256(v78, v256(0x3, 0x2, 0x1, 0x0))), v56)));
                    v80 = xor256(v41, v_shuffle64x4(v79, v79, 0, 2, 1, 3));
                    v81 = ((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80));
                    v82 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v81, v81, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   local_208,   v77,   trunc128_256(v82),   extract128_256(v82, 128),   &v83,   &v84);
                    __unknown("unlifted vmaskmovps mem=read",   local_208,   v77,   trunc128_256(v82),   extract128_256(v82, 128),   &v85,   &v86);
                    v87 = v_fmul32x8(v_fmul32x8(concat256_128(v85, v86), concat256_128(v83, v84)), v_shuffle32x8(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v44,   v77,   trunc128_256(v82),   trunc128_256(v87),   extract128_256(v82, 128),   extract128_256(v87, 128));
                    v77 = v77 + 8;
                } while (v54 != v77);
            }
            *(uint32_u *)v45 = v47;
            v88 = (void *)a5;
            v89 = ((struct s_143637f60_33 *)(*(ptr_u *)&local_208[48]));
            *(uint16_u *)(((char *)(v42)) - 28) = *(uint16_u *)(v27 + 56) + *(uint16_u *)&local_208[76];
            v90 = (uint32_t)v25 * a6;
            *(uint64_u *)(((char *)(v42)) - 24) = *(uint64_u *)(v27 + 60);
            *(uint32_u *)(((char *)(v42)) - 16) = v21;
            *(uint32_u *)(((char *)(v42)) - 12) = 0;
            *(uint32_u *)(((char *)(v42)) - 8) = *(uint32_u *)(((char *)(v88)) + v90);
            *(uint32_u *)(((char *)(v42)) - 4) = *(uint32_u *)(v27 + 68);
            VCALL(v89, 2)(v89, v88);
            v91 = v89->f0x24_32;
            if (__builtin_expect(!!(v91 == v89->f0x20_32), 0)) {
                v92 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                v93 = (void *)sub_144d9c140(16, (uint64_t)v92 << 5);
                v94 = v89->f0x24_32;
                if (v94 != 0) {
                    memcpy(v93, ((void *)(*(uint64_u *)(*(uint64_u *)&local_208[48] + 40))), (uint64_t)v94 << 5);
                }
                v95 = *(uint64_u *)(*(uint64_u *)&local_208[48] + 40);
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                v96 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_208[48]));
                v18 = ((struct s_142118260_0 *)(*(ptr_u *)&local_208[80]));
                v96->f0x28_64 = (uint64_t)v93;
                v96->f0x20_32 = v92;
                v97 = v96->f0x24_32;
                v26 = v26;
                v98 = ((char *)((void *)v89)) + 36;
                xmm15 = trunc128_256(v41);
            } else {
                v97 = v91;
                v98 = ((char *)((void *)v89)) + 36;
                v93 = (void *)v89->f0x28_64;
                xmm15 = trunc128_256(v41);
            }
        }
        v25 = v25 + 1;
        *(uint32_u *)v98 = v97 + 1;
        *(v256_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)v97 << 5)) = v256(0, 0, 0, 0);
        v26 = v26 - 1;
        v23 = ((char *)(v23)) + 72;
    } while (v25 != *(uint64_u *)&local_178[72]);
    return;
}

void *sub_1447f9390(void *a1, struct s_1447f9390_1 *a2, struct s_1447f9410_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447f9410(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 19) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447f9410(a1, a2, a3);
}

struct class_14667e5a0 *sub_1447f9410(void *a1, struct s_1447f9410_1 *a2, struct s_1447f9410_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v16;
    uint64_t v3, v7, v12, v15;
    struct class_14667e5a0 *v5;
    uint32_t v6, v9, v10, v13, v14;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447f943c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667e5a0 *)sub_144f97130(48);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
                v5->vt = ((struct class_14667e5a0_vtbl *)((void *)&g_14667e5a0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447f943c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667e5a0 *)sub_144f97130(48);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 32) = 0;
        v5->vt = ((struct class_14667e5a0_vtbl *)((void *)&g_14667e5a0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (__builtin_expect(!!(v13 == a3->f0x0_32), 0)) {
        v14 = v13 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(a3, (v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
        v15 = a3->f0x4_32;
    } else {
        v15 = v13;
    }
    v16 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v15 + 1;
    *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v5;
    return v5;
}

struct class_14667e5a0 *class_14667e5a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667e5a0_vtbl *)((void *)&g_14667e640));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14667e640::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v9, v10;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 112;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = this->f0x24_32;
    if (v5 <= v6) {
        return;
    }
    if (v6 == 0) {
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = 0;
    } else {
        v8 = (void *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
        v9 = this->f0x24_32;
        memcpy(v8, ((void *)(this->f0x28_64)), (v9 << 4) + (v9 << 5));
        v10 = this->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x28_64 = (uint64_t)v8;
    }
    this->f0x20_32 = v6;
    return;
}

uint64_t class_14667e640::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v7, *v9, *v11, *v12, *v14, *v16, *v18, *v22, *v23, *v25, *v26, *v28;
    v256_t v6, v8, v10, v13, v15, v17, v19, v20, v21, v24, v27, v29;
    uint8_t local_88[64];
    uint8_t local_48[48];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (!(v1 <= a2)) {
        v3 = (uint32_t)a2;
        v4 = (void *)this->f0x8_64;
        v2 = v3 * 48;
        v5 = ((char *)(v4)) + v3 * 112;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 32;
        v8 = *(v256_u *)v7;
        v9 = ((char *)(v5)) + 64;
        v10 = *(v256_u *)v9;
        v11 = ((char *)(v5)) + 80;
        *(v256_u *)&local_48[16] = *(v256_u *)v11;
        *(v256_u *)local_48 = v10;
        *(v256_u *)&local_88[32] = v8;
        *(v256_u *)local_88 = v6;
        v12 = ((char *)(v4)) + (uint64_t)v1 * 112;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v12)) + 32;
        v15 = *(v256_u *)v14;
        v16 = ((char *)(v12)) + 64;
        v17 = *(v256_u *)v16;
        v18 = ((char *)(v12)) + 80;
        *(v256_u *)v9 = v17;
        *(v256_u *)v11 = *(v256_u *)v18;
        *(v256_u *)v7 = v15;
        *(v256_u *)v5 = v13;
        v19 = *(v256_u *)local_88;
        v20 = *(v256_u *)&local_88[32];
        v21 = *(v256_u *)&local_48[16];
        *(v256_u *)v18 = v21;
        *(v256_u *)v16 = *(v256_u *)local_48;
        *(v256_u *)v14 = v20;
        *(v256_u *)v12 = v19;
        v22 = (void *)this->f0x28_64;
        v23 = ((char *)(v22)) + v2;
        v24 = *(v256_u *)v23;
        v25 = ((char *)(v23)) + 16;
        *(v256_u *)&local_88[16] = *(v256_u *)v25;
        *(v256_u *)local_88 = v24;
        v26 = ((char *)(v22)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v27 = *(v256_u *)v26;
        v28 = ((char *)(v26)) + 16;
        *(v256_u *)v23 = v27;
        *(v256_u *)v25 = *(v256_u *)v28;
        v29 = *(v256_u *)local_88;
        *(v256_u *)v28 = *(v256_u *)&local_88[16];
        *(v256_u *)v26 = v29;
    } else {
        v2 = v1;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    return v2;
}

uint64_t class_14667e5a0::vf16(void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct class_14667e5a0 *self = this;
    uint64_t v1, v2, v3, v4;
    struct s_1447f9840_32 *v5;
    uint16_t v6;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = (struct s_1447f9840_32 *)a6;
    v6 = self->f0x10_16;
    if (v6 != 0) {
        self = (struct class_14667e5a0 *)sub_1447d90b0(v6, ((void *)(self->f0x8_64)), a2, a4, v5->f0x0_32, v5->f0xc_32, v1, v2, v3, v4, self->f0x28_64);
    }
    return (uint64_t)self;
}

void class_14667e5a0::vf17(uint128_t a2, struct s_1400ec250_1 *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x28_64;
    v2 = (void *)this->vt->vf18(this);
    v3 = this->vt->vf2(this);
    sub_1447f9930(a2, a3, (uint32_t)v3, v2, v1);
    return;
}

void sub_1447f9930(float a1, struct s_1447f9930_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v15;
    float v7, v11;
    bool v12;
    uint16_t v13;
    uint128_t v14;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x1c_32;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = a2->f0x18_32;
        v5 = (uint32_t)a3;
        v6 = (v5 << 4) + (v5 << 5);
        v7 = 1.0f / a1;
        v8 = 0;
        v9 = ((char *)(a4)) + 100;
        v3 = 0;
        do {
            v10 = ((char *)(v1)) + v8;
            v11 = *(float_u *)(((char *)(v10)) + 28);
            v12 = f32_unordered(v11, 0.0f);
            if (!f32_lessgreater(v11, 0.0f) && !v12) goto continue_b5;
            v13 = *(uint16_u *)v9;
            if (v13 == 0xffff) goto continue_b5;
            if (v2 >= v4) {
                v3 = v3 + 1;
            } else {
                v14 = (uint128_t)as_u32(v11 * v7);
                v15 = a2->f0x28_64 + ((uint64_t)v2 << 4);
                *(uint128_t *)v15 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v10), *(uint128_u *)v15, 0, 1, 2, 7);
                *(uint32_u *)(v15 + 12) = v13;
                v2 = v2 + 1;
            }
        continue_b5:
            v8 = v8 + 48;
            v9 = ((char *)(v9)) + 112;
        } while (v6 != v8);
    }
    a2->f0x1c_32 = v2;
    a2->f0x20_32 = a2->f0x20_32 + v3;
    return;
}

void sub_1447f99f0(struct s_14060e8d0_0 *a1)
{
    sub_14060e890(a1, 0); return;
}

void sub_1447f9a00(struct s_1418b26d0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1418b26d0(a1, a2, a3, 1); return;
}

void sub_1447f9a10(struct s_1447f9a10_0 *a1, uint32_t a2, struct s_1447f9ae0_1 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    struct s_1447f9a10_34 *v3;
    void *v5;
    uint8_t local_48[24];

    v1 = a4;
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 120) + 48) + v1 * 22) & 4) != 0) {
        v2 = a1->f0x38_64 + (v1 << 2);
        if ((~*(uint8_t *)(v2 + 1) & 3) == 0) {
            v3 = (struct s_1447f9a10_34 *)sub_140db71e0(a1, a4);
            if (((a2 == 0) | (v3 == NULL)) == 0) {
                v4 = *(uint8_t *)v2;
                v5 = (void *)a1->f0x48_64;
                sub_141080dc0(((struct s_141080dc0_0 *)(local_48)));
                sub_1447f9ae0(((struct s_1410804b0_0 *)(local_48)), a3);
                sub_1447f3d20(((struct s_1447f3d20_0 *)(local_48)), ((void *)(v3->f0x108_64)), ((struct s_140001140_32 *)(v3->f0x2f8_64)), *(uint32_u *)(((char *)(v5)) + v4 * 608 + 12), 4);
                sub_141080de0(((struct s_141080de0_0 *)(local_48)));
            }
        }
    }
    return;
}

void sub_1447f9ae0(struct s_1447f9ae0_0 *a1, struct s_1447f9ae0_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_1447f9ae0_32 *v1;
    uint32_t v2, v6, v7, v9, v12, v13, v15, v17, v19, v21, v24, v27, v28, v29, v31, v32, v51, v54, v55,
        v57, v60, v66, v67, v68, v69, v71, v79, v80, v81, v83, v84;
    uint16_t v3;
    uint128_t v4, v5, v49;
    void *v8, *v11, *v14, *v16, *v18, *v20, *v23, *v25, *v26, *v30, *v41, *v42, *v52, *v53, *v56, *v58,
        *v62, *v64, *v65, *v70, *v75, *v77, *v78, *v82, *v89;
    uint64_t v10, v22, v33, v36, v37, v38, v40, v43, v59, v61, v63, v72, v73, v74, v76, v85, v86, v87,
        v88;
    v256_t v34, v35, v39, v44, v45, v46, v47, v48, v50;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;

    sub_141080d70(a1);
    v1 = (struct s_1447f9ae0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_1447f9ae0_32 *)sub_144f97130(184);
        if (v1 != NULL) {
            *(v256_u *)(((char *)((void *)v1)) + 152) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x68_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x28_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x8_32 = v256(0, 0, 0, 0);
        }
        a1->f0x10_64 = (uint64_t)v1;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v2 = a2->f0x0_32;
    a1->f0x0_16 = (uint16_t)(v2 >> 16);
    a1->f0x4_32 = (uint8_t)(v2 >> 8);
    v3 = a2->f0x4_16;
    v4 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0xf000000100, 0x20000000400);
    v1->f0x0_32 = a2->f0x6_32;
    v5 = v_eq32x4(v4, 0);
    if (((uint8_t)(v5 >> 64) & 1) != 0) {
        v6 = 10;
    } else {
        v7 = a2->f0xa_32;
        if (v1->f0xc_32 >= v7) {
            v8 = (void *)v1->f0x10_64;
        } else if (v1->f0x8_32 >= v7) {
            v8 = (void *)v1->f0x10_64;
        } else {
            v8 = (void *)sub_144d9c140(16, (uint64_t)v7 << 4);
            v9 = v1->f0xc_32;
            if (v9 != 0) {
                memcpy(v8, ((void *)(v1->f0x10_64)), (uint64_t)v9 << 4);
            }
            v10 = v1->f0x10_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v1->f0x10_64 = (uint64_t)v8;
            v1->f0x8_32 = v7;
        }
        v11 = ((char *)((void *)a2)) + 14;
        v1->f0xc_32 = v7;
        v12 = v7 << 4;
        memcpy(v8, v11, v12);
        v13 = (uint32_t)(uint64_t)v11 + v12 - (uint32_t)(uint64_t)&a2->f0xa_32 + 10;
        v14 = ((char *)((void *)a2)) + v13;
        v15 = *(uint32_u *)v14;
        if (v1->f0x3c_32 < v15) {
            if (v1->f0x38_32 < v15) {
                sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 56)), v15);
            }
        }
        v1->f0x3c_32 = v15;
        v16 = ((char *)(v14)) + 4;
        v17 = v15 << 5;
        memcpy(((void *)(v1->f0x40_64)), v16, v17);
        v6 = v13 + ((uint32_t)(uint64_t)v16 + v17 - (uint32_t)(uint64_t)v14);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (((uint8_t)(v5 >> 32) & 1) == 0) {
        v18 = ((char *)((void *)a2)) + v6;
        v19 = *(uint32_u *)v18;
        if (v1->f0x2c_32 >= v19) {
            v20 = (void *)v1->f0x30_64;
        } else if (v1->f0x28_32 >= v19) {
            v20 = (void *)v1->f0x30_64;
        } else {
            v20 = (void *)sub_144d9c140(16, (uint64_t)v19 << 4);
            v21 = v1->f0x2c_32;
            if (v21 != 0) {
                memcpy(v20, ((void *)(v1->f0x30_64)), (uint64_t)v21 << 4);
            }
            v22 = v1->f0x30_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v1->f0x30_64 = (uint64_t)v20;
            v1->f0x28_32 = v19;
        }
        v23 = ((char *)(v18)) + 4;
        v1->f0x2c_32 = v19;
        v24 = v19 << 4;
        memcpy(v20, v23, v24);
        v6 = v6 + ((uint32_t)(uint64_t)v23 + v24 - (uint32_t)(uint64_t)v18);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 1)) {
        v25 = ((char *)((void *)a2)) + v6;
        v26 = ((char *)(v25)) + 4;
        v27 = v1->f0x4c_32;
        v28 = *(uint32_u *)v25;
        v29 = v28 << 2;
        if (v27 >= v28) {
            v30 = (void *)v1->f0x50_64;
        } else {
            local_b8 = v28;
            if (v1->f0x48_32 >= v28) {
                v31 = v27;
                v30 = (void *)v1->f0x50_64;
            } else {
                v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                v32 = v1->f0x4c_32;
                if (v32 != 0) {
                    memcpy(v30, ((void *)(v1->f0x50_64)), (uint64_t)v32 << 2);
                }
                v33 = v1->f0x50_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                v1->f0x50_64 = (uint64_t)v30;
                v1->f0x48_32 = v28;
                v31 = v1->f0x4c_32;
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            }
            if (v31 != v28) {
                v34 = concat256_128(ymm4h, xmm4);
                v35 = v_eq32x8(v34, v34);
                local_b0 = v29;
                local_a8 = (uint64_t)v25;
                local_a0 = (uint64_t)v26;
                local_ac = v3;
                v36 = (uint64_t)v31 << 2;
                v37 = ((uint64_t)v28 << 2) - v36 - 4;
                v38 = ((v37 >> 2) + 8) & 0xfffffffffffffff8;
                v39 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v40 = 0;
                do {
                    v41 = ((char *)(v30)) + v36;
                    v42 = ((char *)(v41)) + 28;
                    v36 = v36 + 32;
                    v43 = v40 + 8;
                    v44 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                    v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)(uint64_t)v42, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v35);
                    v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                    v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v35);
                    v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
                    v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v42,   0,   trunc128_256(v50),   0,   extract128_256(v50, 128));
                    v40 = v43;
                } while (v38 != v40);
            }
        }
        v1->f0x4c_32 = v28;
        memcpy(v30, v26, v29);
        v6 = v6 + ((uint32_t)(uint64_t)v26 + v29 - (uint32_t)(uint64_t)v25);
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        v51 = v1->f0x5c_32;
        v52 = ((char *)((void *)a2)) + v6;
        v53 = ((char *)(v52)) + 4;
        v54 = *(uint32_u *)v52;
        v55 = v54 << 5;
        if (v51 < v54) {
            if (__builtin_expect(!!(v1->f0x58_32 < v54), 0)) {
                v56 = (void *)sub_144d9c140(16, (uint64_t)v54 << 5);
                v57 = v1->f0x5c_32;
                if (__builtin_expect(!!(v57 != 0), 0)) {
                    v58 = (void *)v1->f0x60_64;
                    local_b8 = (uint64_t)v56;
                    memcpy(v56, v58, (uint64_t)v57 << 5);
                }
                v59 = v1->f0x60_64;
                if (v59 != 0) {
                    local_b8 = (uint64_t)v56;
                    sub_144d9c130(v59);
                }
                v1->f0x60_64 = (uint64_t)v56;
                v1->f0x58_32 = v54;
                v60 = v1->f0x5c_32;
            } else {
                v60 = v51;
                v56 = (void *)v1->f0x60_64;
            }
            if (v60 != v54) {
                v61 = (uint64_t)v60 << 5;
                v62 = ((char *)(v56)) + v61;
                v63 = ((uint64_t)v54 << 5) - v61;
                do {
                    if (v62 != NULL) {
                        *(v256_u *)v62 = v256(0, 0, 0, 0);
                    }
                    v62 = ((char *)(v62)) + 32;
                    v63 = v63 - 32;
                } while (v63 != 0);
            }
        }
        v1->f0x5c_32 = v54;
        memcpy(((void *)(v1->f0x60_64)), v53, v55);
        v6 = v6 + ((uint32_t)(uint64_t)v53 + v55 - (uint32_t)(uint64_t)v52);
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        v64 = ((char *)((void *)a2)) + v6;
        v65 = ((char *)(v64)) + 4;
        v66 = *(uint32_u *)v64;
        local_b8 = (uint64_t)v64;
        v67 = v66 * 80;
        v68 = v1->f0x6c_32;
        if (v68 < v66) {
            if (v1->f0x68_32 >= v66) {
                v69 = v68;
                v70 = (void *)v1->f0x70_64;
            } else {
                v70 = (void *)sub_144d9c140(16, ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6));
                v71 = v1->f0x6c_32;
                if (v71 != 0) {
                    memcpy(v70, ((void *)(v1->f0x70_64)), ((uint64_t)v71 << 4) + ((uint64_t)v71 << 6));
                }
                v72 = v1->f0x70_64;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                v1->f0x70_64 = (uint64_t)v70;
                v1->f0x68_32 = v66;
                v69 = v1->f0x6c_32;
            }
            if (v69 != v66) {
                v73 = v69;
                v74 = (v73 << 4) + (v73 << 6);
                v75 = ((char *)(v70)) + v74;
                v76 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6) - v74;
                do {
                    if (v75 != NULL) {
                        *(v256_u *)(((char *)(v75)) + 48) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v75)) + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v75 = v256(0, 0, 0, 0);
                    }
                    v75 = ((char *)(v75)) + 80;
                    v76 = v76 - 80;
                } while (v76 != 0);
            }
        }
        v1->f0x6c_32 = v66;
        memcpy(((void *)(v1->f0x70_64)), v65, v67);
        v6 = v6 + ((uint32_t)(uint64_t)v65 + v67 - (uint32_t)(uint64_t)v64);
    }
    if ((int8_t)v3 <= -1) {
        v6 = (uint32_t)sub_1447fa330(((struct s_141053fa0_0 *)(((char *)((void *)v1)) + 120)), ((char *)((void *)a2)) + v6, (uint8_t)(v_eq32x4(v4, u128(0x1000000010, 0x1000000010)) >> 96) & 1) + v6;
    }
    if ((v3 >> 8) & 1) {
        v6 = (uint32_t)sub_1447fa3c0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 136)), ((char *)((void *)a2)) + v6, (uint8_t)(v_eq32x4(v4, u128(0x1000000010, 0x1000000010)) >> 96) & 1) + v6;
    }
    if ((v3 >> 9) & 1) {
        v6 = (uint32_t)sub_1447fa850(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 152)), ((char *)((void *)a2)) + v6, (uint8_t)(v_eq32x4(v4, u128(0x1000000010, 0x1000000010)) >> 96) & 1) + v6;
    }
    if (!((v3 >> 10) & 1)) {
        return;
    }
    v77 = ((char *)((void *)a2)) + v6;
    v78 = ((char *)(v77)) + 4;
    v79 = *(uint32_u *)v77;
    v80 = v79 * 12;
    v81 = v1->f0xac_32;
    if (v81 >= v79) {
        v82 = (void *)v1->f0xb0_64;
    } else {
        if (v1->f0xa8_32 >= v79) {
            v83 = v81;
            v82 = (void *)v1->f0xb0_64;
        } else {
            v82 = (void *)sub_144d9c140(4, ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3));
            v84 = v1->f0xac_32;
            if (v84 != 0) {
                memcpy(v82, ((void *)(v1->f0xb0_64)), ((uint64_t)v84 << 2) + ((uint64_t)v84 << 3));
            }
            v85 = v1->f0xb0_64;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
            v1->f0xb0_64 = (uint64_t)v82;
            v1->f0xa8_32 = v79;
            v83 = v1->f0xac_32;
        }
        if (v83 == v79) {
            v1->f0xac_32 = v79;
            memcpy(v82, v78, v80); return;
        }
        v87 = ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3);
        v86 = v83;
        v88 = (v86 << 2) + (v86 << 3);
        do {
            v89 = ((char *)(v82)) + v88;
            if (v89 != NULL) {
                *(uint32_u *)(((char *)(v89)) + 8) = 0;
                *(uint64_u *)v89 = 0;
            }
            v88 = v88 + 12;
        } while (v87 != v88);
    }
    v1->f0xac_32 = v79;
    memcpy(v82, v78, v80); return;
}

int32_t sub_1447fa330(struct s_1447fa330_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3, v7;
    struct s_1447faa50_0 *v6;

    if (a3 == 0) {
        v1 = *(uint32_u *)a2;
        v2 = ((char *)(a2)) + 4;
        v3 = v1 << 7;
        sub_141053fa0(a1, v1);
        memcpy(((void *)(a1->f0x8_64)), v2, v3);
        v4 = ((char *)(a2)) + v3 + 4;
    } else {
        v4 = ((char *)(a2)) + 1;
        sub_141053fa0(a1, *(uint8_t *)a2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1447faa50_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 7;
            do {
                sub_1447faa50(v6, v4);
                v4 = ((char *)(v4)) + 31;
                v6 = ((struct s_1447faa50_0 *)(((char *)((void *)v6)) + 128));
                v7 = v7 - 128;
            } while (v7 != 0);
        }
    }
    return (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)a2;
}

int32_t sub_1447fa3c0(struct s_1447fa3c0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1, v2, v4, v6, v8, v28, v30, v32;
    void *v3, *v5, *v16, *v17, *v29, *v40, *v41;
    uint64_t v7, v11, v12, v13, v15, v18, v26, v31, v35, v36, v37, v39, v42, v50;
    v256_t v9, v10, v14, v19, v20, v21, v22, v23, v25, v33, v34, v38, v43, v44, v45, v46, v47, v49;
    uint128_t v24, v48;
    uint8_t v27;
    uint32_t local_94;
    uint64_t local_90;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = *(uint32_u *)a2;
        v2 = a1->f0x4_32;
        v3 = ((char *)(a2)) + 4;
        v4 = v1 << 2;
        if (__builtin_expect(!!(v2 >= v1), 1)) {
            v5 = (void *)a1->f0x8_64;
        } else {
            if (a1->f0x0_32 < v1) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
                v6 = a1->f0x4_32;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 2);
                }
                v7 = a1->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x8_64 = (uint64_t)v5;
                v8 = a1->f0x4_32;
                a1->f0x0_32 = v1;
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            } else {
                v8 = v2;
                v5 = (void *)a1->f0x8_64;
            }
            if (v8 != v1) {
                v9 = concat256_128(ymm4h, xmm4);
                v10 = v_eq32x8(v9, v9);
                local_94 = v4;
                local_90 = v1;
                v11 = (uint64_t)v8 << 2;
                v12 = ((uint64_t)v1 << 2) - v11 - 4;
                v13 = ((v12 >> 2) + 8) & 0xfffffffffffffff8;
                v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v15 = 0;
                do {
                    v16 = ((char *)(v5)) + v11;
                    v17 = ((char *)(v16)) + 28;
                    v11 = v11 + 32;
                    v18 = v15 + 8;
                    v19 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                    v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
                    v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                    v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v10);
                    v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                    v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v17,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                    v15 = v18;
                } while (v13 != v15);
            }
        }
        a1->f0x4_32 = v1;
        memcpy(v5, v3, v4);
        v26 = (uint32_t)(uint64_t)v3 + v4 - (uint32_t)(uint64_t)a2;
    } else {
        v27 = *(uint8_t *)a2;
        v28 = a1->f0x4_32;
        if (v28 >= v27) {
            v29 = (void *)a1->f0x8_64;
        } else {
            if (__builtin_expect(!!(a1->f0x0_32 < v27), 0)) {
                v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                v30 = a1->f0x4_32;
                if (__builtin_expect(!!(v30 != 0), 0)) {
                    memcpy(v29, ((void *)(a1->f0x8_64)), (uint64_t)v30 << 2);
                }
                v31 = a1->f0x8_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x8_64 = (uint64_t)v29;
                a1->f0x0_32 = v27;
                v32 = a1->f0x4_32;
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            } else {
                v32 = v28;
                v29 = (void *)a1->f0x8_64;
            }
            if (v32 != v27) {
                v33 = concat256_128(ymm4h, xmm4);
                v34 = v_eq32x8(v33, v33);
                v35 = (uint64_t)v32 << 2;
                v36 = ((uint64_t)v27 << 2) - v35 - 4;
                v37 = ((v36 >> 2) + 8) & 0xfffffffffffffff8;
                v38 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v39 = 0;
                do {
                    v40 = ((char *)(v29)) + v35;
                    v41 = ((char *)(v40)) + 28;
                    v35 = v35 + 32;
                    v42 = v39 + 8;
                    v43 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                    v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)(uint64_t)v41, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
                    v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                    v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v34);
                    v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                    v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v41,   0,   trunc128_256(v49),   0,   extract128_256(v49, 128));
                    v39 = v42;
                } while (v37 != v39);
            }
        }
        a1->f0x4_32 = v27;
        if (v27 == 0) {
            v26 = 1;
        } else {
            v26 = 1;
            v50 = (uint64_t)v27 << 2;
            do {
                *(float_u *)(((char *)(v29)) + (v26 << 2) - 4) = (float)(int32_t)*(int8_t *)(((char *)(a2)) + v26) * 0.007874016f;
                v26 = v26 + 1;
                v50 = v50 - 4;
            } while (v50 != 0);
        }
    }
    return v26;
}

int32_t sub_1447fa850(struct s_1447fa850_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v2, v4, v6, v8, v14, v16, v18;
    void *v3, *v5, *v11, *v15, *v21;
    uint64_t v7, v9, v10, v12, v17, v19, v20, v22;
    uint8_t v13;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = *(uint32_u *)a2;
        v2 = a1->f0x4_32;
        v3 = ((char *)(a2)) + 4;
        v4 = v1 << 3;
        if (v2 >= v1) {
            v5 = (void *)a1->f0x8_64;
        } else {
            if (a1->f0x0_32 < v1) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
                v6 = a1->f0x4_32;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 3);
                }
                v7 = a1->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x8_64 = (uint64_t)v5;
                a1->f0x0_32 = v1;
                v8 = a1->f0x4_32;
            } else {
                v8 = v2;
                v5 = (void *)a1->f0x8_64;
            }
            if (__builtin_expect(!!(v8 != v1), 0)) {
                v9 = (uint64_t)v1 << 3;
                v10 = (uint64_t)v8 << 3;
                do {
                    v11 = ((char *)(v5)) + v10;
                    if (v11 != NULL) {
                        *(uint64_u *)v11 = 0;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
        }
        a1->f0x4_32 = v1;
        memcpy(v5, v3, v4);
        v12 = (uint32_t)(uint64_t)v3 + v4 - (uint32_t)(uint64_t)a2;
    } else {
        v13 = *(uint8_t *)a2;
        v14 = a1->f0x4_32;
        if (v14 >= v13) {
            v15 = (void *)a1->f0x8_64;
        } else {
            if (__builtin_expect(!!(a1->f0x0_32 < v13), 0)) {
                v15 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
                v16 = a1->f0x4_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x8_64)), (uint64_t)v16 << 3);
                }
                v17 = a1->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x8_64 = (uint64_t)v15;
                a1->f0x0_32 = v13;
                v18 = a1->f0x4_32;
            } else {
                v18 = v14;
                v15 = (void *)a1->f0x8_64;
            }
            if (v18 != v13) {
                v19 = (uint64_t)v13 << 3;
                v20 = (uint64_t)v18 << 3;
                do {
                    v21 = ((char *)(v15)) + v20;
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
        }
        a1->f0x4_32 = v13;
        if (v13 == 0) {
            v12 = 1;
        } else {
            v12 = 1;
            v22 = (uint64_t)v13 << 3;
            do {
                *(float_u *)(((char *)(v15)) + (v12 << 3) - 4) = (float)(int32_t)*(int8_t *)(((char *)(a2)) + v12) * 0.007874016f;
                v12 = v12 + 1;
                v22 = v22 - 8;
            } while (v22 != 0);
        }
    }
    return v12;
}

void sub_1447faa50(struct s_1447faa50_0 *a1, void *a2)
{
    uint128_t xmm0;
    float v1;

    a1->f0x0_8 = *(uint8_t *)a2 | 0x10;
    a1->f0x1_8 = 255;
    v1 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a2)) + 1), 0.03882353f, 0.1f);
    a1->f0x4_f32 = f32_max_x86(0.1f, as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v1 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v1)), 0, 32))));
    a1->f0x10_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 2) * 0.007874016f;
    a1->f0x14_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 3) * 0.007874016f;
    a1->f0x18_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 4) * 0.007874016f;
    a1->f0x1c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 5) * 0.007874016f;
    a1->f0x20_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 6) * 0.007874016f;
    a1->f0x24_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 7) * 0.007874016f;
    a1->f0x28_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 8) * 0.007874016f;
    a1->f0x2c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 9) * 0.007874016f;
    a1->f0x30_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 10) * 0.007874016f;
    a1->f0x34_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 11) * 0.007874016f;
    a1->f0x38_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 12) * 0.007874016f;
    a1->f0x3c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 13) * 0.007874016f;
    a1->f0x40_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 14) * 0.007874016f;
    a1->f0x44_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 15) * 0.007874016f;
    a1->f0x48_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 16) * 0.007874016f;
    a1->f0x4c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 17) * 0.007874016f;
    a1->f0x50_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 18) * 0.007874016f;
    a1->f0x54_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 19) * 0.007874016f;
    a1->f0x58_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 20) * 0.007874016f;
    a1->f0x5c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 21) * 0.007874016f;
    a1->f0x60_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 22) * 0.007874016f;
    a1->f0x64_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 23) * 0.007874016f;
    a1->f0x68_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 24) * 0.007874016f;
    a1->f0x6c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 25) * 0.007874016f;
    a1->f0x70_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 26) * 0.007874016f;
    a1->f0x74_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 27) * 0.007874016f;
    a1->f0x78_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 28) * 0.007874016f;
    a1->f0x7c_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 29) * 0.007874016f;
    a1->f0xc_f32 = (float)(int32_t)*(int8_t *)(((char *)(a2)) + 30) * 0.007874016f;
    return;
}

void sub_1447faca0(struct s_1447faca0_0 *a1, struct s_1447faca0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6, v9, v13;
    struct s_1447faca0_34 *v3;
    void *v5;
    struct s_1447faed0_2 *v7, *v11;
    uint32_t v8, v10, v12;
    uint32_t local_44;
    uint8_t local_40[24];

    v1 = a3;
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 120) + 48) + v1 * 22) & 4) == 0), 1)) {
        return;
    }
    v2 = a1->f0x38_64 + (v1 << 2);
    if ((~*(uint8_t *)(v2 + 1) & 3) != 0) {
        return;
    }
    if (a2->f0x4_32 != 0) {
        return;
    }
    v3 = (struct s_1447faca0_34 *)sub_140db71e0(a1, a3);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint8_t *)v2;
    v5 = (void *)a1->f0x48_64;
    sub_141080dc0(((struct s_141080dc0_0 *)(local_40)));
    sub_14107ffc0(((struct s_1410804b0_0 *)(local_40)), ((void *)(v3->f0x108_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v5)) + v4 * 608 + 12), 4);
    v6 = sub_1447fae60(((struct s_1447fae60_0 *)(*(uint64_u *)&local_40[16])));
    if (a2->f0x4_32 >= (uint32_t)v6 || a2->f0x0_32 >= (uint32_t)v6) {
        v7 = (struct s_1447faed0_2 *)a2->f0x8_64;
    } else {
        v7 = (struct s_1447faed0_2 *)sub_144d9c140(1, (uint32_t)v6);
        v8 = a2->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v7, ((void *)(a2->f0x8_64)), v8);
        }
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v7;
        a2->f0x0_32 = v6;
    }
    a2->f0x4_32 = v6;
    local_44 = 0;
    sub_1447faed0(((struct s_1447faed0_0 *)(local_40)), (uint32_t)v6, v7, &local_44);
    v10 = local_44;
    if (v10 >= (uint32_t)v6) {
        sub_141080de0(((struct s_141080de0_0 *)(local_40)));
        return;
    }
    if (a2->f0x4_32 < v10 && a2->f0x0_32 < v10) {
        v11 = (struct s_1447faed0_2 *)sub_144d9c140(1, v10);
        v12 = a2->f0x4_32;
        if (v12 != 0) {
            memcpy(v11, ((void *)(a2->f0x8_64)), v12);
        }
        v13 = a2->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v10;
    }
    a2->f0x4_32 = v10;
    sub_141080de0(((struct s_141080de0_0 *)(local_40)));
    return;
}

int32_t sub_1447fae60(struct s_1447fae60_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (uint32_t)(((a1->f0x58_32 + a1->f0x38_32) << 5) + a1->f0x68_32 * 80 + ((a1->f0x18_32 + a1->f0x8_32 + a1->f0x28_32) << 4) + (a1->f0x78_32 << 7) + ((uint64_t)a1->f0x98_32 << 3)) + ((uint64_t)(a1->f0x88_32 + a1->f0x48_32) << 2);
        v1 = v2 + ((uint64_t)(a1->f0xa8_32 * 3) << 2) + 208;
    }
    return v1;
}

void sub_1447faed0(struct s_1447faed0_0 *a1, uint32_t a2, struct s_1447faed0_2 *a3, void *a4)
{
    struct s_1447faed0_32 *v1, *v2, *v14;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v19, v20, v21, v24, v25, v28, v29, v32,
        v35, v36, v39, v40, v43;
    uint16_t v13;
    uint8_t v15;
    void *v18, *v22, *v23, *v26, *v27, *v30, *v31, *v33, *v34, *v37, *v38, *v41, *v42;

    *(uint32_u *)a4 = 0;
    v1 = (struct s_1447faed0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_1447fae60(((struct s_1447fae60_0 *)(v1))) > a2) {
        return;
    }
    a3->f0x0_32 = (a1->f0x0_32 << 16) + (uint64_t)(uint16_t)(a1->f0x4_32 << 8) + 17;
    v2 = (struct s_1447faed0_32 *)a1->f0x10_64;
    v3 = v2->f0xc_32 != 0;
    v4 = v2->f0x1c_32 == 0 ? (uint32_t)v3 : (uint32_t)((uint64_t)v3 + 2);
    v5 = v2->f0x2c_32 == 0 ? v4 : v4 + 4;
    v6 = v2->f0x3c_32 == 0 ? v5 : v5 + 8;
    v7 = v2->f0x4c_32 == 0 ? v6 : v6 | 0x10;
    v8 = v2->f0x5c_32 == 0 ? v7 : v7 | 0x20;
    v9 = v2->f0x6c_32 == 0 ? v8 : v8 | 0x40;
    v10 = v2->f0x7c_32 == 0 ? v9 : v9 | 0x80;
    v11 = v2->f0x8c_32 == 0 ? v10 : v10 | 0x100;
    v12 = v2->f0x9c_32 == 0 ? v11 : v11 | 0x200;
    v13 = v2->f0xac_32 == 0 ? v12 : v12 | 0x400;
    a3->f0x4_16 = v13;
    v14 = (struct s_1447faed0_32 *)a1->f0x10_64;
    v15 = a1->f0x4_32;
    a3->f0x6_32 = v14->f0x0_32;
    if ((v15 & 1) == 0) {
        v16 = 10;
    } else {
        v17 = v14->f0xc_32;
        v18 = ((char *)((void *)a3)) + 14;
        a3->f0xa_32 = v17;
        v19 = v17 << 4;
        memcpy(v18, ((void *)(v14->f0x10_64)), v19);
        v20 = v14->f0x3c_32;
        v21 = (uint32_t)(uint64_t)v18 + v19 - (uint32_t)(uint64_t)&a3->f0xa_32;
        v22 = ((char *)((void *)a3)) + (v21 + 10);
        v23 = ((char *)(v22)) + 4;
        *(uint32_u *)v22 = v20;
        v24 = v20 << 5;
        memcpy(v23, ((void *)(v14->f0x40_64)), v24);
        v16 = v21 + (uint64_t)((uint32_t)(uint64_t)v23 + v24 - (uint32_t)(uint64_t)v22) + 10;
    }
    if ((v15 & 2) != 0) {
        v25 = v14->f0x2c_32;
        v26 = ((char *)((void *)a3)) + v16;
        v27 = ((char *)(v26)) + 4;
        *(uint32_u *)v26 = v25;
        v28 = v25 << 4;
        memcpy(v27, ((void *)(v14->f0x30_64)), v28);
        v16 = (uint32_t)(uint64_t)v27 + v28 - (uint32_t)(uint64_t)v26 + v16;
    }
    if ((v15 & 4) == 0) {
        *(uint32_u *)a4 = v16;
        return;
    }
    if (((uint8_t)v13 & 0x10) != 0) {
        v29 = v14->f0x4c_32;
        v30 = ((char *)((void *)a3)) + v16;
        v31 = ((char *)(v30)) + 4;
        *(uint32_u *)v30 = v29;
        memcpy(v31, ((void *)(v14->f0x50_64)), v29 << 2);
        v16 = v16 + ((uint32_t)((uint64_t)v31 + ((uint64_t)v29 << 2)) - (uint32_t)(uint64_t)v30);
    }
    if (((uint8_t)v13 & 0x20) != 0) {
        v32 = v14->f0x5c_32;
        v33 = ((char *)((void *)a3)) + v16;
        v34 = ((char *)(v33)) + 4;
        *(uint32_u *)v33 = v32;
        v35 = v32 << 5;
        memcpy(v34, ((void *)(v14->f0x60_64)), v35);
        v16 = (uint32_t)(uint64_t)v34 + v35 - (uint32_t)(uint64_t)v33 + v16;
    }
    if (((uint8_t)v13 & 0x40) != 0) {
        v36 = v14->f0x6c_32;
        v37 = ((char *)((void *)a3)) + v16;
        v38 = ((char *)(v37)) + 4;
        *(uint32_u *)v37 = v36;
        v39 = v36 * 80;
        memcpy(v38, ((void *)(v14->f0x70_64)), v39);
        v16 = (uint32_t)(uint64_t)v38 + v39 - (uint32_t)(uint64_t)v37 + v16;
    }
    if ((int8_t)v13 <= -1) {
        v16 = v16 + (uint32_t)sub_1447fb1d0(((struct s_1447fb1d0_0 *)(((char *)((void *)v14)) + 120)), ((char *)((void *)a3)) + v16);
    }
    if ((v13 >> 8) & 1) {
        v16 = v16 + (uint32_t)sub_1447fb220(((struct s_14140b970_1 *)(((char *)((void *)v14)) + 136)), ((char *)((void *)a3)) + v16);
    }
    if ((v13 >> 9) & 1) {
        v16 = v16 + (uint32_t)sub_1447fb2f0(((struct s_14140b970_1 *)(((char *)((void *)v14)) + 152)), ((char *)((void *)a3)) + v16);
    }
    if ((v13 >> 10) & 1) {
        v40 = v14->f0xac_32;
        v41 = ((char *)((void *)a3)) + v16;
        v42 = ((char *)(v41)) + 4;
        v43 = v40 * 12;
        *(uint32_u *)v41 = v40;
        memcpy(v42, ((void *)(v14->f0xb0_64)), v43);
        v16 = (uint32_t)(uint64_t)v42 + v43 - (uint32_t)(uint64_t)v41 + v16;
    }
    *(uint32_u *)a4 = v16;
    return;
}

int32_t sub_1447fb1d0(struct s_1447fb1d0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1447fb3c0_0 *v3;
    uint64_t v4;

    v1 = ((char *)(a2)) + 1;
    *(uint8_t *)a2 = a1->f0x4_8;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1447fb3c0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 7;
        do {
            sub_1447fb3c0(v3, v1);
            v1 = ((char *)(v1)) + 31;
            v3 = ((struct s_1447fb3c0_0 *)(((char *)((void *)v3)) + 128));
            v4 = v4 - 128;
        } while (v4 != 0);
    }
    return (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a2;
}

uint64_t sub_1447fb220(struct s_1447fb220_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    float v5, v6, v7;

    *(uint8_t *)a2 = a1->f0x4_8;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v2 = 1;
        v4 = (uint64_t)v1 << 2;
        do {
            v5 = *(float_u *)(((char *)(v3)) + (v2 << 2) - 4);
            v6 = as_f32(as_u32(v5) ^ 0x80000000);
            v7 = f32_max_x86(v6, v5);
            *(uint8_t *)(((char *)(a2)) + v2) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == v6) & 0x42fe0000)));
            v2 = v2 + 1;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_1447fb2f0(struct s_1447fb2f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    float v5, v6, v7;

    *(uint8_t *)a2 = a1->f0x4_8;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v2 = 1;
        v4 = (uint64_t)v1 << 3;
        do {
            v5 = *(float_u *)(((char *)(v3)) + (v2 << 3) - 4);
            v6 = as_f32(as_u32(v5) ^ 0x80000000);
            v7 = f32_max_x86(v6, v5);
            *(uint8_t *)(((char *)(a2)) + v2) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == v6) & 0x42fe0000)));
            v2 = v2 + 1;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    return v2;
}

void sub_1447fb3c0(struct s_1447fb3c0_0 *a1, void *a2)
{
    float v1, v6, v7, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31;
    uint64_t v2;
    void *v3, *v4;
    uint128_t v5;
    int32_t v8, v14, v20, v26;
    uint8_t v9, v10, v15, v16, v21, v22, v27, v28;

    *(uint8_t *)a2 = a1->f0x0_8;
    v1 = f32_fma(a1->f0x4_f32, 25.757578f, -2.0757577f);
    *(uint8_t *)(((char *)(a2)) + 1) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(255.0f, v1))));
    v2 = 0;
    v3 = ((char *)(a2)) + 5;
    do {
        v4 = ((char *)((void *)a1)) + v2;
        v5 = *(uint128_t *)(((char *)(v4)) + 16);
        v6 = as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v7 = f32_max_x86(v6, as_f32((uint32_t)v5));
        v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v6), 0, 32), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) == v6), 0, 32) & 0x42fe0000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))));
        if (!(as_f32((uint32_t)as_u128(fmodf(v7, 0.007874016f))) > 0.003937008f)) {
            v9 = v8;
        } else {
            v10 = (uint8_t)v8 & 0x7f;
            if ((int8_t)v8 < 0) {
                v9 = (uint8_t)v8 - 1 + (v10 == 0);
            } else {
                v9 = (v10 != 127) + (uint8_t)v8;
            }
        }
        *(uint8_t *)(((char *)(v3)) - 3) = v9;
        v11 = *(float_u *)(((char *)(v4)) + 20);
        v12 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v13 = f32_max_x86(v12, v11);
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v12), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v11 == v12) & 0x42fe0000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))));
        if (!(as_f32((uint32_t)as_u128(fmodf(v13, 0.007874016f))) > 0.003937008f)) {
            v15 = v14;
        } else {
            v16 = (uint8_t)v14 & 0x7f;
            if ((int8_t)v14 < 0) {
                v15 = (uint8_t)v14 - 1 + (v16 == 0);
            } else {
                v15 = (v16 != 127) + (uint8_t)v14;
            }
        }
        *(uint8_t *)(((char *)(v3)) - 2) = v15;
        v17 = *(float_u *)(((char *)(v4)) + 24);
        v18 = as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v19 = f32_max_x86(v18, v17);
        v20 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v18), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v17 == v18) & 0x42fe0000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))));
        if (!(as_f32((uint32_t)as_u128(fmodf(v19, 0.007874016f))) > 0.003937008f)) {
            v21 = v20;
        } else {
            v22 = (uint8_t)v20 & 0x7f;
            if ((int8_t)v20 < 0) {
                v21 = (uint8_t)v20 - 1 + (v22 == 0);
            } else {
                v21 = (v22 != 127) + (uint8_t)v20;
            }
        }
        *(uint8_t *)(((char *)(v3)) - 1) = v21;
        v23 = *(float_u *)(((char *)(v4)) + 28);
        v24 = as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v25 = f32_max_x86(v24, v23);
        v26 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v24), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v23 == v24) & 0x42fe0000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))));
        if (!(as_f32((uint32_t)as_u128(fmodf(v25, 0.007874016f))) > 0.003937008f)) {
            v27 = v26;
            goto continue_b17;
        }
        v28 = (uint8_t)v26 & 0x7f;
        if ((int8_t)v26 < 0) {
            v27 = (uint8_t)v26 - 1 + (v28 == 0);
        } else {
            v27 = (v28 != 127) + (uint8_t)v26;
        }
    continue_b17:
        *(uint8_t *)v3 = v27;
        v2 = v2 + 16;
        v3 = ((char *)(v3)) + 4;
    } while (v2 != 112);
    v29 = a1->f0xc_f32;
    v30 = as_f32(as_u32(v29) ^ 0x80000000);
    v31 = f32_max_x86(v30, v29);
    *(uint8_t *)(((char *)(a2)) + 30) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 < v30), u128(0xc2fe0000c2fe0000, 0xc2fe0000c2fe0000), ~(uint128_t)(uint32_t)-(int32_t)(v29 == v30) & 0x42fe0000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))));
    return;
}

uint64_t sub_1447fb6b0(struct s_1447fb6b0_0 *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v6;
    int64_t v2, v3, v4, v7, v10, v11, v12, v14, v15;
    void *v5;
    v256_t v8, v9, v13, v16, v17, v18, v19, v20, v22;
    uint128_t v21;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        v2 = v1;
        a1->f0x4_32 = a2;
        return v2;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v4 = (uint32_t)a2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v3 = (uint32_t)a2;
        v5 = (void *)sub_144d9c140(4, v3 << 2);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 2);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
        v4 = v3;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if ((uint32_t)v2 == (uint32_t)v3) {
        a2 = v3;
    } else {
        v8 = concat256_128(ymm4h, xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)(uint32_t)v2 << 2;
        v11 = (v4 << 2) - v10 - 4;
        v12 = ((v11 >> 2) + 8) & 0xfffffffffffffff8;
        v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v2 = (uint64_t)v5 + v10;
        v14 = 0;
        do {
            v15 = v14 + 8;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v2 + 24), (uint128_t)(v2 + 28), 0, 2), v_shuffle64x2((uint128_t)(v2 + 16), (uint128_t)(v2 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v2 + 8), (uint128_t)(v2 + 12), 0, 2), v_shuffle64x2((uint128_t)v2, (uint128_t)(v2 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v2 = v2 + 32;
            v14 = v15;
        } while (v12 != v14);
        a2 = v3;
    }
    a1->f0x4_32 = a2;
    return v2;
}

uint64_t sub_1447fb8b0(struct s_1447fb8b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v9, v11;
    void *v5, *v10;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        v2 = v1;
        a1->f0x4_32 = a2;
        return v2;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v5 = (void *)a1->f0x8_64;
        v4 = (uint32_t)a2;
    } else {
        v3 = (uint32_t)a2;
        v5 = (void *)sub_144d9c140(16, (v3 << 4) + (v3 << 6));
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
        v4 = v3;
    }
    if ((uint32_t)v2 == (uint32_t)v3) {
        a2 = v3;
        a1->f0x4_32 = a2;
        return v2;
    }
    v8 = (uint32_t)v2;
    v9 = (v8 << 4) + (v8 << 6);
    v10 = ((char *)(v5)) + v9;
    v11 = (v4 << 4) + (v4 << 6) - v9;
    for (;;) {
        if (v10 != NULL) {
            *(v256_u *)(((char *)(v10)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
        }
        v2 = v11 - 80;
        if (v11 != 80) {
            v10 = ((char *)(v10)) + 80;
            v11 = v2;
        } else {
            a2 = v3;
            break;
        }
    }
    a1->f0x4_32 = a2;
    return v2;
}

void sub_1447fb970(struct s_1447fb970_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7, v8, v9, v11;
    void *v5;
    struct s_1447fb970_32 *v10;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v5 = (void *)a1->f0x8_64;
        v4 = (uint32_t)a2;
    } else {
        v3 = (uint32_t)a2;
        v5 = (void *)sub_144d9c140(4, (v3 << 2) + (v3 << 3));
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
        v4 = v3;
    }
    if (v2 == (uint32_t)v3) {
        a2 = v3;
        a1->f0x4_32 = a2;
        return;
    }
    v8 = v2;
    v9 = (v8 << 2) + (v8 << 3);
    v10 = ((struct s_14001b020_1 *)(((char *)(v5)) + v9));
    v11 = (v4 << 2) + (v4 << 3) - v9;
    do {
        if (v10 != NULL) {
            v10->f0x8_32 = 0;
            v10->f0x0_64 = 0;
        }
        v10 = ((struct s_14001b020_1 *)(((char *)((void *)v10)) + 12));
        v11 = v11 - 12;
    } while (v11 != 0);
    a2 = v3;
    a1->f0x4_32 = a2;
    return;
}

void sub_1447fba30(struct s_1447fba30_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v3;

    v1 = *(uint128_t *)(((char *)(a2)) + 192);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2)) * 608;
    v4 = v_fsub32x4(*(uint128_t *)(v3 + 96), *(uint128_u *)(((char *)(a2)) + 160));
    v5 = v_fsub32x4(*(uint128_t *)(v3 + 112), *(uint128_u *)(((char *)(a2)) + 176));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)(v3 + 128));
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fsub32x4(*(uint128_t *)(v3 + 80), *(uint128_u *)(((char *)(a2)) + 144));
    *(uint8_t *)(((char *)(a3)) + 1) = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0001f;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint8_t *)(((char *)(a3)) + 2) = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0001f;
    return;
}

void sub_1447fbb20(struct s_1447fbb20_0 *a1)
{
    a1->f0x414_16 = a1->f0x41c_16;
    return;
}

void sub_1447fbb30(struct s_1447fbb30_0 *a1, uint32_t a2, void *a3, struct s_1447fbb30_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int8_t v1, v7, v12, v14;
    struct s_1447fbb30_33 *v2;
    struct s_1447e3830_0 *v3;
    void *v4, *v13, *v59, *v60, *v61;
    uint32_t v5, v8, v54;
    uint64_t v6, v9, v11, v15, v17, v18, v20, v25, v43, v56, v57, v58;
    float v10, v16;
    v256_t v19, v21, v22, v26, v27, v28, v29, v31, v36, v37, v38, v39, v42, v44, v45, v46, v48, v53;
    uint128_t v23, v24, v30, v32, v33, v34, v35, v40, v41, v47, v49, v50, v51, v52, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90;
    struct s_1447fbb30_34 *v55;
    uint8_t local_1e8[144];
    uint128_t local_138;
    uint8_t local_128[24];
    uint8_t local_110[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = a6;
    v2 = (struct s_1447fbb30_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    v3 = (struct s_1447e3830_0 *)v2->f0x18_64;
    v4 = (void *)(((uint64_t)v2->f0x38_32 << 4) + a1->f0x150_64);
    sub_142118260(v2, a1->f0x300_32);
    v5 = a5;
    *(ptr_u *)&local_1e8[136] = a3;
    v6 = v2->f0xc0_64;
    *(uint8_t *)local_110 = 0;
    local_138 = *(uint128_t *)a3;
    sub_1447e3830(v3, &local_138, v4, v5, v1, v6, ((uint64_t)(local_110)), ((uint64_t)(local_128)));
    v7 = *(uint8_t *)&local_110[1] << 4;
    *(uint16_u *)&local_1e8[64] = *(uint16_u *)&local_110[2];
    v8 = (uint32_t)*(uint8_t *)local_110 & 0xf;
    *(uint8_t *)&local_1e8[66] = (v7 & 0x70) | (uint8_t)v8;
    *(uint8_t *)&local_1e8[67] = 255;
    if (v8 != 0) {
        v9 = 20;
        for (;;) {
            v10 = 255.0f * *(float_u *)(local_1e8 + (v9 << 2) + 160);
            v11 = (uint64_t)local_1e8 + (v9 << 1);
            *(uint16_u *)(v11 + 28) = *(uint16_u *)(v11 + 184);
            *(uint8_t *)(local_1e8 + v9 + 64) = f32_to_i32_trunc(v10);
            if (v9 - v8 != 19) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_1e8[124] = 0;
    *(v256_u *)&local_1e8[92] = v256(0, 0, 0, 0);
    *(uint128_u *)&a4->f0x20_32 = *(uint128_u *)&local_1e8[96];
    a4->f0x30_64 = *(uint64_u *)&local_1e8[112];
    a4->f0x38_32 = *(uint32_u *)&local_1e8[120];
    a4->f0x3c_32 = *(uint32_u *)&local_1e8[124];
    a4->f0x0_16 = *(uint16_u *)&local_1e8[64];
    a4->f0x2_8 = *(uint8_t *)&local_1e8[66];
    a4->f0x3_8 = *(uint8_t *)&local_1e8[67];
    *(uint128_u *)(((char *)((void *)a4)) + 4) = *(uint128_u *)&local_1e8[68];
    a4->f0x14_64 = *(uint64_u *)&local_1e8[84];
    a4->f0x1c_32 = *(uint32_u *)&local_1e8[92];
    v12 = a4->f0x2_8;
    if ((v12 & 0xf) == 0) {
        return;
    }
    v13 = (void *)(((uint64_t)v2->f0x38_32 << 2) + a1->f0x190_64);
    v14 = (uint8_t)sub_1447e1210(v2, ((uint32_t)v12 >> 4) & 7, a4->f0x0_16);
    if (v14 == 255) {
        v15 = (uint64_t)a4->f0x2_8 & 0xf;
        if (v15 == 0) {
            v16 = 0.0f;
        } else {
            v17 = 0;
            do {
                *(uint32_u *)(local_1e8 + (v17 << 2) + 64) = *(uint32_u *)(((char *)(v13)) + ((uint64_t)*(uint16_u *)(((char *)((void *)a4)) + (v17 << 1) + 4) << 2));
                v17 = v17 + 1;
            } while (v15 != v17);
            v18 = 0;
            do {
                *(float_u *)(local_1e8 + (v18 << 2) + 144) = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)a4)) + v18 + 20) * 0.003921569f;
                v18 = v18 + 1;
            } while (v15 != v18);
            v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v20 = (uint32_t)(v15 + 7) & 0xfffffff8;
            v21 = zext256_64(v15 - 1);
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            v25 = 0;
            do {
                v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
                v29 = xor256(v28, v_eq32x8(v19, v19));
                v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v25,   local_1e8,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                __unknown("unlifted vmaskmovps mem=read",   v25,   local_1e8,   trunc128_256(v31),   extract128_256(v31, 128),   &v34,   &v35);
                v25 = v25 + 8;
                v36 = concat256_128(v32, v33);
                v37 = concat256_128(v24, v23);
                v38 = v_fmuladd32x8(v_fmul32x8(v36, v36), concat256_128(v34, v35), v37);
                v23 = trunc128_256(v38);
                v24 = extract128_256(v38, 128);
            } while (v20 != v25);
            v39 = v_select32x8(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v37, v38);
            v40 = v_fadd32x4(v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v42 = zext256_32(as_u32(1.0f / v16));
            v43 = 0;
            do {
                v44 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v_eq32x8(v38, v38));
                v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
                v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v43,   local_1e8,   trunc128_256(v48),   extract128_256(v48, 128),   &v49,   &v50);
                __unknown("unlifted vmaskmovps mem=read",   v43,   local_1e8,   trunc128_256(v48),   extract128_256(v48, 128),   &v51,   &v52);
                v53 = v_fmul32x8(v_fmul32x8(concat256_128(v51, v52), concat256_128(v49, v50)), v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   ((char *)((void *)a4)) + 32,   v43,   trunc128_256(v48),   trunc128_256(v53),   extract128_256(v48, 128),   extract128_256(v53, 128));
                v43 = v43 + 8;
            } while (v20 != v43);
        }
        a4->f0x1c_f32 = v16;
    } else {
        v54 = v2->f0xf0_32;
        a4->f0x3_8 = v14;
        a4->f0x1c_32 = v54;
        v55 = (struct s_1447fbb30_34 *)sub_14211a8b0(((struct s_140001550_33 *)(((char *)((void *)v2)) + 104)));
        v56 = (uint64_t)v55 + 16;
        if (v55->f0x18_16 == 0) {
            v57 = v55->f0x8_64;
            v56 = v57 != 0 ? v57 : v56;
        }
        v58 = a4->f0x3_8;
        v59 = (void *)(v55->f0x30_64 + ((uint32_t)(v58 * 5) << 5));
        if (((uint8_t)~*(uint32_u *)(((char *)(v59)) + 12) & 5) != 0) {
            sub_141d2b7d0(((struct s_1401c2540_0 *)(v59)), ((struct s_141d2b7d0_1 *)(((uint32_t)(v58 * 3) << 3) + *(uint64_u *)v56)), ((void *)(v55->f0x40_64)), v13, ((uint64_t)(v4)), 0, 5);
        }
        v60 = ((char *)(v59)) + 76;
        v61 = *(ptr_u *)&local_1e8[136];
        a4->f0x20_32 = *(uint32_u *)v60;
        v62 = *(uint32_u *)(((char *)(v59)) + 88);
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = *(uint32_u *)(((char *)(v59)) + 68);
        v65 = *(uint32_u *)(((char *)(v59)) + 84);
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = *(uint32_u *)(((char *)(v59)) + 80);
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = v_fsub32x4(*(uint128_t *)v61, *(uint128_u *)v59);
        v70 = v_shuffle32x4(v69, v69, 1, 1, 3, 3);
        v71 = v_shuffle64x2(v69, v69, 1, 2);
        v72 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = v_shuffle32x4(v_shuffle32x4(v70, v69, -1, 6, -1, -1), v70 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
        v75 = v_shuffle32x4(insert128(v_shuffle32x4(0, v73, 4, 1, 2, 3), (uint64_t)v69, 64, 64), v73, 0, 1, 2, 4);
        v76 = (uint32_t)v73;
        v77 = (uint32_t)v72;
        v78 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v70, v69, 5, -1, -1, -1), v72, 0, 4, 2, 3), v69, 0, 1, 2, 5);
        v79 = *(uint32_u *)(((char *)(v59)) + 64);
        v80 = *(uint32_u *)(((char *)(v59)) + 72);
        v81 = (uint32_t)v69;
        v82 = v_fmuladd32x4(v66, v78, v_fmuladd32x4(v63, v75, v_fmul32x4(v74, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        v83 = v_fmuladd32x4(v68, v78, v_fmuladd32x4(v75, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v63, v74)));
        v84 = v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v68, v75, v_fmul32x4(v66, v74)));
        v85 = v_fneg32x4(v84);
        v86 = v_fmuladd32x4(v85, 0, v_fneg32x4(v_fmuladd32x4(v83, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v82, v_shuffle32x4(v69, v69, 1, 1, 5, 5)))));
        v87 = v_fmuladd32x4(v85, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v83, 0, v_fmul32x4(v82, v_shuffle32x4(v76, v76, 0, 0, 0, 0)))));
        v88 = *(uint32_u *)v60;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        a4->f0x24_f32 = as_f32((uint32_t)v89) - f32_fma(-as_f32((uint32_t)v70), as_f32((uint32_t)v84), f32_fma(as_f32((uint32_t)v71), as_f32((uint32_t)v83), as_f32((uint32_t)v82) * 0.0f));
        v90 = v_shuffle32x4(v87, v86, 6, 1, -1, -1);
        *(uint128_u *)(((char *)((void *)a4)) + 40) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 1, 0, 6, 7), v89), v86, 0, 1, 5, 4);
        a4->f0x38_32 = v87;
    }
    return;
}

void sub_1447fc120(void *a1, void *a2, uint64_t a3, struct s_1447fc120_3 *a4)
{
    uint64_t v1, v4, v6, v13, v16, v25, v34, v37, v38, v51, v53, v59, v64, v66, v67, v73, v75, v77, v83,
        v87, v90, v94, v96, v97, v104, v109, v112, v117, v120, v127, v131, v133, v140, v142, v148, v152,
        v156, v163, v172, v180, v203, v210;
    void *v2, *v8, *v10, *v11, *v15, *v19, *v29, *v31, *v32, *v36, *v40, *v43, *v44, *v47, *v48, *v56,
        *v57, *v61, *v68, *v70, *v78, *v80, *v81, *v92, *v99, *v101, *v102, *v107, *v111, *v115, *v119,
        *v122, *v124, *v125, *v129, *v135, *v138, *v145, *v146, *v154, *v155, *v161, *v162, *v168, *v169,
        *v171, *v178, *v181, *v186, *v190, *v195, *v196, *v198, *v199, *v200, *v206, *v208, *v212;
    int64_t v3, v5, v7, v9, v17, v22, v24, v26, v27, v28, v30, v45;
    uint32_t v12, v14, v20, v21, v33, v35, v41, v42, v49, v52, v58, v60, v62, v65, v71, v74, v82, v84,
        v85, v88, v93, v95, v103, v105, v106, v110, v116, v118, v126, v128, v130, v134, v139, v141, v147,
        v149, v150, v153, v157, v158, v164, v165, v173, v174, v183, v184, v202, v204, v205, v207, v211;
    uint16_t v18, v23, v39, v46, v50, v54, v55, v63, v69, v72, v76, v79, v86, v89, v91, v98, v100, v108,
        v113, v114, v121, v123, v132, v136, v137, v143, v144, v151, v170, v177, v179, v187, v188, v189,
        v191, v192, v193, v194, v197, v201, v209;
    uint8_t v159, v160, v166, v167, v175, v176, v182, v185;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        local_48 = (uint64_t)a4;
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint16_u *)local_68 = *(uint16_u *)(((char *)(a1)) + (v3 << 1) - 2);
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = (void *)a4->f0x420_64;
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 2);
                            v11 = ((char *)(v8)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v10)) + 4) * 9) << 4);
                            if ((*(uint16_u *)(((char *)(v11)) + 12) & 0x15) != 5) {
                                v12 = 255;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v11)) + 77);
                            }
                            v13 = ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v10)) + 2) * 9) << 4) + (uint64_t)v8;
                            if ((*(uint16_u *)(v13 + 12) & 0x15) != 5) {
                                v14 = 255;
                            } else {
                                v14 = *(uint8_t *)(v13 + 77);
                            }
                            if (v12 < v14) {
                                v7 = (v9 << 1) + 1;
                            } else {
                                v7 = (v9 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v9 << 1)) = *(uint16_u *)(((char *)(a1)) + (v7 << 1));
                            v9 = v7;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v7 == v5) {
                        *(uint16_u *)(((char *)(a1)) + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffe) - 2);
                        v7 = v4;
                    }
                    if (v7 >= v3) {
                        v15 = (void *)a4->f0x420_64;
                        v16 = ((uint32_t)((uint64_t)*(uint16_u *)local_68 * 9) << 4) + (uint64_t)v15;
                        for (;;) {
                            v17 = v7 - 1;
                            v18 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)v17 & 0xfffffffffffffffe));
                            v19 = ((char *)(v15)) + ((uint32_t)((uint64_t)v18 * 9) << 4);
                            if ((*(uint16_u *)(((char *)(v19)) + 12) & 0x15) != 5) {
                                v20 = 255;
                            } else {
                                v20 = *(uint8_t *)(((char *)(v19)) + 77);
                            }
                            if ((*(uint16_u *)(v16 + 12) & 0x15) != 5) {
                                v21 = 255;
                            } else {
                                v21 = *(uint8_t *)(v16 + 77);
                            }
                            if (v20 >= v21) break;
                            v22 = v17 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v7 << 1)) = v18;
                            if (v22 < v3) {
                                v7 = v22;
                                break;
                            }
                            v7 = v22;
                        }
                    }
                    *(uint16_u *)(((char *)(a1)) + (v7 << 1)) = *(uint16_u *)local_68;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 2;
                    v23 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v24 = (uint64_t)a2 - (uint64_t)a1;
                    v25 = v24 >> 1;
                    v26 = v25 - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = (void *)a4->f0x420_64;
                        v30 = 0;
                        do {
                            v31 = ((char *)(a1)) + (v30 << 2);
                            v32 = ((char *)(v29)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v31)) + 4) * 9) << 4);
                            if ((*(uint16_u *)(((char *)(v32)) + 12) & 0x15) != 5) {
                                v33 = 255;
                            } else {
                                v33 = *(uint8_t *)(((char *)(v32)) + 77);
                            }
                            v34 = ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v31)) + 2) * 9) << 4) + (uint64_t)v29;
                            if ((*(uint16_u *)(v34 + 12) & 0x15) != 5) {
                                v35 = 255;
                            } else {
                                v35 = *(uint8_t *)(v34 + 77);
                            }
                            if (v33 < v35) {
                                v28 = (v30 << 1) + 1;
                            } else {
                                v28 = (v30 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v30 << 1)) = *(uint16_u *)(((char *)(a1)) + (v28 << 1));
                            v30 = v28;
                        } while (v30 < v27);
                    }
                    if (((uint8_t)v24 & 2) == 0 && v28 == v27) {
                        *(uint16_u *)(((char *)(a1)) + (v27 << 1)) = *(uint16_u *)(((char *)(a1)) + (v25 << 1) - 2);
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b223;
                    v36 = (void *)a4->f0x420_64;
                    v37 = ((uint32_t)((uint64_t)v23 * 9) << 4) + (uint64_t)v36;
                    for (;;) {
                        v38 = v28 - 1;
                        v39 = *(uint16_u *)(((char *)(a1)) + (v38 & 0xfffffffffffffffe));
                        v40 = ((char *)(v36)) + ((uint32_t)((uint64_t)v39 * 9) << 4);
                        if ((*(uint16_u *)(((char *)(v40)) + 12) & 0x15) != 5) {
                            v41 = 255;
                        } else {
                            v41 = *(uint8_t *)(((char *)(v40)) + 77);
                        }
                        if ((*(uint16_u *)(v37 + 12) & 0x15) != 5) {
                            v42 = 255;
                        } else {
                            v42 = *(uint8_t *)(v37 + 77);
                        }
                        if (v41 >= v42) break;
                        *(uint16_u *)(((char *)(a1)) + (v28 << 1)) = v39;
                        if (v38 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v38 >> 1;
                    }
                continue_b223:
                    *(uint16_u *)(((char *)(a1)) + (v28 << 1)) = v23;
                    if (v24 <= 2) {
                        return;
                    }
                }
            }
            v43 = ((char *)(a2)) - 2;
            v44 = ((char *)(a1)) + (v3 << 1);
            local_50 = (uint64_t)v2;
            local_60 = a3;
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 1;
            if (!(v45 < 41)) {
                v47 = (void *)a4->f0x420_64;
                v66 = (uint64_t)(v45 + 1) >> 3;
                v67 = v66 << 1;
                v68 = ((char *)(a1)) + v67;
                v69 = *(uint16_u *)v68;
                v70 = ((char *)(v47)) + ((uint32_t)((uint64_t)v69 * 9) << 4);
                if ((*(uint16_u *)(((char *)(v70)) + 12) & 0x15) != 5) {
                    v71 = 255;
                } else {
                    v71 = *(uint8_t *)(((char *)(v70)) + 77);
                }
                v72 = *(uint16_u *)a1;
                v73 = ((uint32_t)((uint64_t)v72 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v73 + 12) & 0x15) != 5) {
                    v74 = 255;
                } else {
                    v74 = *(uint8_t *)(v73 + 77);
                }
                *(ptr_u *)local_68 = v43;
                if (v71 >= v74) {
                    v75 = v69;
                    v76 = v69;
                } else {
                    *(uint16_u *)v68 = v72;
                    *(uint16_u *)a1 = v69;
                    v75 = *(uint16_u *)v68;
                    v76 = v75;
                }
                v77 = v66 << 2;
                v78 = ((char *)(a1)) + v77;
                v79 = *(uint16_u *)v78;
                v80 = ((char *)(v47)) + ((uint32_t)((uint64_t)v79 * 9) << 4);
                v81 = ((char *)(v80)) + 12;
                if ((*(uint16_u *)v81 & 0x15) != 5) {
                    v82 = 255;
                } else {
                    v82 = *(uint8_t *)(((char *)(v80)) + 77);
                }
                v83 = ((uint32_t)(v75 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v83 + 12) & 0x15) != 5) {
                    v84 = 255;
                } else {
                    v84 = *(uint8_t *)(v83 + 77);
                }
                if (v82 < v84) {
                    *(uint16_u *)v78 = v76;
                    *(uint16_u *)v68 = v79;
                    if ((*(uint16_u *)v81 & 0x15) != 5) {
                        v85 = 255;
                    } else {
                        v85 = *(uint8_t *)(((char *)(v80)) + 77);
                    }
                    v86 = *(uint16_u *)a1;
                    v87 = ((uint32_t)((uint64_t)v86 * 9) << 4) + (uint64_t)v47;
                    if ((*(uint16_u *)(v87 + 12) & 0x15) != 5) {
                        v88 = 255;
                    } else {
                        v88 = *(uint8_t *)(v87 + 77);
                    }
                    if (v85 < v88) {
                        *(uint16_u *)v68 = v86;
                        *(uint16_u *)a1 = v79;
                    }
                }
                v89 = *(uint16_u *)v44;
                v90 = -v67;
                local_58 = v90;
                v91 = *(uint16_u *)(((char *)(v44)) - v67);
                v92 = ((char *)(v47)) + ((uint32_t)((uint64_t)v89 * 9) << 4);
                if ((*(uint16_u *)(((char *)(v92)) + 12) & 0x15) != 5) {
                    v93 = 255;
                } else {
                    v93 = *(uint8_t *)(((char *)(v92)) + 77);
                }
                v94 = ((uint32_t)((uint64_t)v91 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v94 + 12) & 0x15) != 5) {
                    v95 = 255;
                } else {
                    v95 = *(uint8_t *)(v94 + 77);
                }
                v96 = -v66;
                if (v93 >= v95) {
                    v97 = v89;
                    v98 = v89;
                } else {
                    *(uint16_u *)v44 = v91;
                    *(uint16_u *)(((char *)(v44)) + (v96 << 1)) = v89;
                    v97 = *(uint16_u *)v44;
                    v98 = v97;
                }
                v99 = ((char *)(v44)) + v67;
                v100 = *(uint16_u *)v99;
                v101 = ((char *)(v47)) + ((uint32_t)((uint64_t)v100 * 9) << 4);
                v102 = ((char *)(v101)) + 12;
                if ((*(uint16_u *)v102 & 0x15) != 5) {
                    v103 = 255;
                } else {
                    v103 = *(uint8_t *)(((char *)(v101)) + 77);
                }
                v104 = ((uint32_t)(v97 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v104 + 12) & 0x15) != 5) {
                    v105 = 255;
                } else {
                    v105 = *(uint8_t *)(v104 + 77);
                }
                if (v103 < v105) {
                    *(uint16_u *)v99 = v98;
                    *(uint16_u *)v44 = v100;
                    if ((*(uint16_u *)v102 & 0x15) != 5) {
                        v106 = 255;
                    } else {
                        v106 = *(uint8_t *)(((char *)(v101)) + 77);
                    }
                    v107 = ((char *)(v44)) + (v96 << 1);
                    v108 = *(uint16_u *)v107;
                    v109 = ((uint32_t)((uint64_t)v108 * 9) << 4) + (uint64_t)v47;
                    if ((*(uint16_u *)(v109 + 12) & 0x15) != 5) {
                        v110 = 255;
                    } else {
                        v110 = *(uint8_t *)(v109 + 77);
                    }
                    if (v106 < v110) {
                        *(uint16_u *)v44 = v108;
                        *(uint16_u *)v107 = v100;
                    }
                }
                v111 = *(ptr_u *)local_68;
                v112 = v96 << 1;
                v113 = *(uint16_u *)(((char *)(v111)) + v112);
                v114 = *(uint16_u *)(((char *)(v111)) - v77);
                v115 = ((char *)(v47)) + ((uint32_t)((uint64_t)v113 * 9) << 4);
                if ((*(uint16_u *)(((char *)(v115)) + 12) & 0x15) != 5) {
                    v116 = 255;
                } else {
                    v116 = *(uint8_t *)(((char *)(v115)) + 77);
                }
                v117 = ((uint32_t)((uint64_t)v114 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v117 + 12) & 0x15) != 5) {
                    v118 = 255;
                } else {
                    v118 = *(uint8_t *)(v117 + 77);
                }
                if (v116 >= v118) {
                    v119 = *(ptr_u *)local_68;
                    v120 = v113;
                    v121 = v113;
                } else {
                    v119 = *(ptr_u *)local_68;
                    v122 = ((char *)(v119)) + v112;
                    *(uint16_u *)v122 = v114;
                    *(uint16_u *)(((char *)(v119)) + (v90 << 1)) = v113;
                    v120 = *(uint16_u *)v122;
                    v121 = v120;
                }
                v123 = *(uint16_u *)v119;
                v124 = ((char *)(v47)) + ((uint32_t)((uint64_t)v123 * 9) << 4);
                v125 = ((char *)(v124)) + 12;
                if ((*(uint16_u *)v125 & 0x15) != 5) {
                    v126 = 255;
                } else {
                    v126 = *(uint8_t *)(((char *)(v124)) + 77);
                }
                v127 = ((uint32_t)(v120 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v127 + 12) & 0x15) != 5) {
                    v128 = 255;
                } else {
                    v128 = *(uint8_t *)(v127 + 77);
                }
                if (v126 < v128) {
                    v129 = *(ptr_u *)local_68;
                    *(uint16_u *)v129 = v121;
                    *(uint16_u *)(((char *)(v129)) + v112) = v123;
                    if ((*(uint16_u *)v125 & 0x15) != 5) {
                        v130 = 255;
                    } else {
                        v130 = *(uint8_t *)(((char *)(v124)) + 77);
                    }
                    v131 = v90 << 1;
                    v132 = *(uint16_u *)(*(uint64_u *)local_68 + v131);
                    v133 = ((uint32_t)((uint64_t)v132 * 9) << 4) + (uint64_t)v47;
                    if (__builtin_expect(!!((*(uint16_u *)(v109 + 12) & 0x15) != 5), 0)) {
                        v134 = 255;
                    } else {
                        v134 = *(uint8_t *)(v133 + 77);
                    }
                    if (__builtin_expect(!!(v106 < v110), 0)) {
                        v135 = *(ptr_u *)local_68;
                        *(uint16_u *)(((char *)(v135)) + v112) = v132;
                        *(uint16_u *)(((char *)(v135)) + v131) = v123;
                    }
                }
                v136 = *(uint16_u *)v44;
                v137 = *(uint16_u *)v68;
                v138 = ((char *)(v47)) + ((uint32_t)((uint64_t)v136 * 9) << 4);
                if ((*(uint16_u *)(((char *)(v138)) + 12) & 0x15) != 5) {
                    v139 = 255;
                } else {
                    v139 = *(uint8_t *)(((char *)(v138)) + 77);
                }
                v140 = ((uint32_t)((uint64_t)v137 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v140 + 12) & 0x15) != 5) {
                    v141 = 255;
                } else {
                    v141 = *(uint8_t *)(v140 + 77);
                }
                if (v139 >= v141) {
                    v142 = v136;
                    v143 = v136;
                } else {
                    *(uint16_u *)v44 = v137;
                    *(uint16_u *)v68 = v136;
                    v142 = *(uint16_u *)v44;
                    v143 = v142;
                }
                v144 = *(uint16_u *)(*(uint64_u *)local_68 + v112);
                v145 = ((char *)(v47)) + ((uint32_t)((uint64_t)v144 * 9) << 4);
                v146 = ((char *)(v145)) + 12;
                if ((*(uint16_u *)v146 & 0x15) != 5) {
                    v147 = 255;
                } else {
                    v147 = *(uint8_t *)(((char *)(v145)) + 77);
                }
                v148 = ((uint32_t)(v142 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v148 + 12) & 0x15) != 5) {
                    v149 = 255;
                } else {
                    v149 = *(uint8_t *)(v148 + 77);
                }
                if (v147 >= v149) {
                    v61 = v44;
                } else {
                    *(uint16_u *)(*(uint64_u *)local_68 + v112) = v143;
                    *(uint16_u *)v44 = v144;
                    if ((*(uint16_u *)v146 & 0x15) != 5) {
                        v150 = 255;
                    } else {
                        v150 = *(uint8_t *)(((char *)(v145)) + 77);
                    }
                    v151 = *(uint16_u *)v68;
                    v152 = ((uint32_t)((uint64_t)v151 * 9) << 4) + (uint64_t)v47;
                    if ((*(uint16_u *)(v152 + 12) & 0x15) != 5) {
                        v153 = 255;
                    } else {
                        v153 = *(uint8_t *)(v152 + 77);
                    }
                    if (v150 >= v153) {
                        v61 = v44;
                    } else {
                        *(uint16_u *)v44 = v151;
                        *(uint16_u *)v68 = v144;
                        v61 = v44;
                    }
                }
            } else {
                v46 = *(uint16_u *)v44;
                v47 = (void *)a4->f0x420_64;
                v48 = ((char *)(v47)) + ((uint32_t)((uint64_t)v46 * 9) << 4);
                if ((*(uint16_u *)(((char *)(v48)) + 12) & 0x15) != 5) {
                    v49 = 255;
                } else {
                    v49 = *(uint8_t *)(((char *)(v48)) + 77);
                }
                v50 = *(uint16_u *)a1;
                v51 = ((uint32_t)((uint64_t)v50 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v51 + 12) & 0x15) != 5) {
                    v52 = 255;
                } else {
                    v52 = *(uint8_t *)(v51 + 77);
                }
                if (v49 >= v52) {
                    v53 = v46;
                    v54 = v46;
                } else {
                    *(uint16_u *)v44 = v50;
                    *(uint16_u *)a1 = v46;
                    v53 = *(uint16_u *)v44;
                    v54 = v53;
                }
                v55 = *(uint16_u *)v43;
                v56 = ((char *)(v47)) + ((uint32_t)((uint64_t)v55 * 9) << 4);
                v57 = ((char *)(v56)) + 12;
                if ((*(uint16_u *)v57 & 0x15) != 5) {
                    v58 = 255;
                } else {
                    v58 = *(uint8_t *)(((char *)(v56)) + 77);
                }
                v59 = ((uint32_t)(v53 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(v59 + 12) & 0x15) != 5) {
                    v60 = 255;
                } else {
                    v60 = *(uint8_t *)(v59 + 77);
                }
                if (v58 >= v60) {
                    v61 = v44;
                } else {
                    *(uint16_u *)v43 = v54;
                    *(uint16_u *)v44 = v55;
                    if ((*(uint16_u *)v57 & 0x15) != 5) {
                        v62 = 255;
                    } else {
                        v62 = *(uint8_t *)(((char *)(v56)) + 77);
                    }
                    v63 = *(uint16_u *)a1;
                    v64 = ((uint32_t)((uint64_t)v63 * 9) << 4) + (uint64_t)v47;
                    if ((*(uint16_u *)(v64 + 12) & 0x15) != 5) {
                        v65 = 255;
                    } else {
                        v65 = *(uint8_t *)(v64 + 77);
                    }
                    if (v62 >= v65) {
                        v61 = v44;
                    } else {
                        *(uint16_u *)v44 = v63;
                        *(uint16_u *)a1 = v55;
                        v61 = v44;
                    }
                }
            }
            while ((uint64_t)v61 > (uint64_t)a1) {
                v154 = ((char *)(v61)) - 2;
                v155 = ((char *)(v47)) + ((uint32_t)((uint64_t)*(uint16_u *)v154 * 9) << 4);
                v156 = ((uint32_t)((uint64_t)*(uint16_u *)v61 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(((char *)(v155)) + 12) & 0x15) != 5) {
                    if (__builtin_expect(!!((*(uint16_u *)(v156 + 12) & 0x15) != 5), 0)) {
                        v157 = 255;
                        v158 = 255;
                    } else {
                        v157 = *(uint8_t *)(v156 + 77);
                        v158 = 255;
                    }
                } else {
                    v159 = *(uint8_t *)(((char *)(v155)) + 77);
                    if ((*(uint16_u *)(v156 + 12) & 0x15) != 5) {
                        if (v159 != 255) break;
                        v157 = 255;
                        v158 = v159;
                    } else {
                        v160 = *(uint8_t *)(v156 + 77);
                        if (v159 < v160) break;
                        v157 = v160;
                        v158 = v159;
                    }
                }
                if (v157 < v158) break;
                v61 = v154;
            }
            v161 = ((char *)(v44)) + 2;
            while ((uint64_t)v161 < (uint64_t)a2) {
                v162 = ((char *)(v47)) + ((uint32_t)((uint64_t)*(uint16_u *)v161 * 9) << 4);
                v163 = ((uint32_t)((uint64_t)*(uint16_u *)v61 * 9) << 4) + (uint64_t)v47;
                if ((*(uint16_u *)(((char *)(v162)) + 12) & 0x15) != 5) {
                    if (__builtin_expect(!!((*(uint16_u *)(v163 + 12) & 0x15) != 5), 0)) {
                        v164 = 255;
                        v165 = 255;
                    } else {
                        v164 = *(uint8_t *)(v163 + 77);
                        v165 = 255;
                    }
                } else {
                    v166 = *(uint8_t *)(((char *)(v162)) + 77);
                    if ((*(uint16_u *)(v163 + 12) & 0x15) != 5) {
                        if (v166 != 255) break;
                        v164 = 255;
                        v165 = v166;
                    } else {
                        v167 = *(uint8_t *)(v163 + 77);
                        if (v166 < v167) break;
                        v164 = v167;
                        v165 = v166;
                    }
                }
                if (v164 < v165) break;
                v161 = ((char *)(v161)) + 2;
            }
            v168 = v161;
            v169 = v61;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v161 < (uint64_t)a2), 0)) {
                    v170 = *(uint16_u *)v161;
                    v171 = ((char *)(v47)) + ((uint32_t)((uint64_t)*(uint16_u *)v61 * 9) << 4);
                    v172 = ((uint32_t)((uint64_t)v170 * 9) << 4) + (uint64_t)v47;
                    if ((*(uint16_u *)(((char *)(v171)) + 12) & 0x15) != 5) {
                        if ((*(uint16_u *)(v172 + 12) & 0x15) != 5) goto L_1447fc965;
                        v173 = *(uint8_t *)(v172 + 77);
                        v174 = 255;
                    } else {
                        v175 = *(uint8_t *)(((char *)(v171)) + 77);
                        if (__builtin_expect(!!((*(uint16_u *)(v172 + 12) & 0x15) != 5), 0)) {
                            if (v175 != 255) {
                                v161 = ((char *)(v161)) + 2;
                                continue;
                            }
                            v173 = 255;
                            v174 = v175;
                        } else {
                            v176 = *(uint8_t *)(v172 + 77);
                            if (v175 < v176) {
                                v161 = ((char *)(v161)) + 2;
                                continue;
                            }
                            v173 = v176;
                            v174 = v175;
                        }
                    }
                    if (v173 < v174) goto L_1447fc982;
                L_1447fc965:
                    if (v161 == v168) {
                        v168 = ((char *)(v168)) + 2;
                        v161 = ((char *)(v161)) + 2;
                        continue;
                    }
                    v177 = *(uint16_u *)v168;
                    *(uint16_u *)v168 = v170;
                    *(uint16_u *)v161 = v177;
                    v168 = ((char *)(v168)) + 2;
                    v161 = ((char *)(v161)) + 2;
                    continue;
                }
            L_1447fc982:
                if ((uint64_t)v169 <= (uint64_t)a1) {
                    v178 = v169;
                } else {
                    do {
                        v178 = ((char *)(v169)) - 2;
                        v179 = *(uint16_u *)v178;
                        v180 = ((uint32_t)((uint64_t)*(uint16_u *)v61 * 9) << 4) + (uint64_t)v47;
                        v181 = ((char *)(v47)) + ((uint32_t)((uint64_t)v179 * 9) << 4);
                        if ((*(uint16_u *)(((char *)(v181)) + 12) & 0x15) == 5) {
                            v182 = *(uint8_t *)(((char *)(v181)) + 77);
                            if ((*(uint16_u *)(v180 + 12) & 0x15) != 5) {
                                if (__builtin_expect(!!(v182 == 255), 1)) {
                                    v183 = 255;
                                    v184 = v182;
                                    goto L_b135;
                                }
                            } else {
                                v185 = *(uint8_t *)(v180 + 77);
                                if (v182 >= v185) {
                                    v183 = v185;
                                    v184 = v182;
                                    goto L_b135;
                                }
                            }
                            goto continue_b138;
                        }
                        if ((*(uint16_u *)(v180 + 12) & 0x15) == 5) {
                            v183 = *(uint8_t *)(v180 + 77);
                            v184 = 255;
                        L_b135:
                            if (v183 < v184) {
                                v178 = v169;
                                goto L_b142;
                            }
                        }
                        v186 = ((char *)(v61)) - 2;
                        if (v169 == v61) {
                            v61 = v186;
                        } else {
                            v187 = *(uint16_u *)v186;
                            *(uint16_u *)v186 = v179;
                            *(uint16_u *)v178 = v187;
                            v61 = v186;
                        }
                    continue_b138:
                        v169 = v178;
                    } while ((uint64_t)v169 > (uint64_t)a1);
                }
            L_b142:
                if (v161 == a2 && v178 == a1) break;
                if (v178 == a1) {
                    v188 = *(uint16_u *)v61;
                    if (v168 == v161) {
                        v189 = v188;
                    } else {
                        *(uint16_u *)v61 = *(uint16_u *)v168;
                        *(uint16_u *)v168 = v188;
                        v189 = *(uint16_u *)v61;
                    }
                    *(uint16_u *)v61 = *(uint16_u *)v161;
                    *(uint16_u *)v161 = v189;
                    v161 = ((char *)(v161)) + 2;
                    v61 = ((char *)(v61)) + 2;
                    v168 = ((char *)(v168)) + 2;
                    v169 = v178;
                } else {
                    v169 = ((char *)(v178)) - 2;
                    if (v161 == a2) {
                        v190 = ((char *)(v61)) - 2;
                        v191 = *(uint16_u *)v190;
                        if (v178 == v61) {
                            v192 = v191;
                        } else {
                            v193 = *(uint16_u *)v169;
                            *(uint16_u *)v169 = v191;
                            *(uint16_u *)v190 = v193;
                            v192 = v193;
                        }
                        v168 = ((char *)(v168)) - 2;
                        *(uint16_u *)v190 = *(uint16_u *)v168;
                        *(uint16_u *)v168 = v192;
                        v61 = v190;
                    } else {
                        v194 = *(uint16_u *)v161;
                        *(uint16_u *)v161 = *(uint16_u *)v169;
                        *(uint16_u *)v169 = v194;
                        v161 = ((char *)(v161)) + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v61 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v168))) {
                sub_1447fc120(a1, v61, a3, a4);
                v2 = a2;
                a1 = v168;
            } else {
                sub_1447fc120(v168, a2, a3, a4);
                v2 = v61;
                a2 = v61;
                v168 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v168;
    }
    if (a1 == a2) {
        return;
    }
    v195 = ((char *)(a1)) + 2;
    if (v195 == a2) {
        return;
    }
    v196 = a1;
    do {
        v197 = *(uint16_u *)(((char *)(v196)) + 2);
        v198 = (void *)a4->f0x420_64;
        v199 = ((char *)(v198)) + ((uint32_t)((uint64_t)v197 * 9) << 4);
        v200 = ((char *)(v199)) + 12;
        v201 = *(uint16_u *)v200;
        if ((v201 & 0x15) != 5) {
            v202 = 255;
        } else {
            v202 = *(uint8_t *)(((char *)(v199)) + 77);
        }
        v203 = ((uint32_t)((uint64_t)*(uint16_u *)a1 * 9) << 4) + (uint64_t)v198;
        if ((*(uint16_u *)(v203 + 12) & 0x15) != 5) {
            v204 = 255;
        } else {
            v204 = *(uint8_t *)(v203 + 77);
        }
        if (!(v202 >= v204)) {
            sub_14503ae80(a1, v195, ((char *)(v196)) + 4);
            v206 = a1;
        } else {
            v205 = v201;
            v206 = v195;
            for (;;) {
                if ((uint16_t)(v205 & 0x15) != 5) {
                    v207 = 255;
                } else {
                    v207 = *(uint8_t *)(((char *)(v199)) + 77);
                }
                v208 = ((char *)(v206)) - 2;
                v209 = *(uint16_u *)v208;
                v210 = ((uint32_t)((uint64_t)v209 * 9) << 4) + (uint64_t)v198;
                if ((*(uint16_u *)(v210 + 12) & 0x15) != 5) {
                    v211 = 255;
                } else {
                    v211 = *(uint8_t *)(v210 + 77);
                }
                if (v207 >= v211) break;
                *(uint16_u *)v206 = v209;
                v205 = *(uint16_u *)v200;
                v206 = v208;
            }
        }
        v212 = ((char *)(v195)) + 2;
        *(uint16_u *)v206 = v197;
        v196 = v195;
        v195 = v212;
    } while (v195 != a2);
    return;
}

int8_t sub_1447fcf40(int32_t a1, void *a2, int32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 1;
    }
    return (*(uint8_t *)(((char *)(a2)) + (uint64_t)(uint32_t)a3 * 144 + 12) & 0x10) >> 4;
}

void sub_1447fcf60(struct s_1447fcf60_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct s_1447fcf60_33 *v3;
    uint64_t v4;
    uint8_t local_48[32];

    v1 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v2 = ((char *)(v1)) + ((uint64_t)(a2 >> 16) << 3);
    v3 = (struct s_1447fcf60_33 *)sub_140ef85a0(((void *)(a1->f0x118_64)), v1, *(uint32_u *)(((char *)(v2)) + 4));
    v4 = (uint64_t)(*(uint16_u *)(((char *)(v2)) + 2) + v3->f0x24_32) << 5;
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    *(uint128_t *)&local_48[16] = *(uint128_t *)a4;
    *(v256_u *)(a1->f0x1e0_64 + v4) = *(v256_u *)local_48;
    return;
}

void sub_1447fcfe0(struct s_1447fcfe0_0 *a1, struct s_1447fcfe0_1 *a2, void *a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;
    uint128_t v7, v8;
    void *v9;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x28_64 + v2;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 < a2->f0x8_32) {
            v7 = *(uint128_t *)v5;
            if (((uint8_t)*(uint16_u *)(a2->f0x0_64 + (uint64_t)v6 * 144 + 12) & 2) == 0) {
                v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v8 = v7;
            }
            v9 = ((char *)(a3)) + ((uint64_t)(uint32_t)(v7 >> 96) << 4);
            *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
            v4 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v3 >= v4) break;
    }
    return;
}

int8_t sub_1447fd060(struct s_1447fd060_0 *a1)
{
    uint64_t v1, v3, v5, v11, v14;
    uint8_t v2, v7;
    void *v4, *v13, *v15, *v16;
    uint128_t v6, v8, v9;
    uint32_t v10;
    struct s_1447fd060_33 *v12;

    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2);
    v2 = *(uint8_t *)(v1 + 1) & 3;
    if (a1->f0x18_64 != 0) {
        if (v2 == 3) {
            return 0;
        }
        v3 = 144;
    } else {
        v3 = v2 == 3 ? (uint64_t)304 : 144;
    }
    v4 = (void *)a1->f0x48_64;
    v5 = (uint64_t)*(uint8_t *)v1 * 608 + (uint64_t)v4;
    v6 = *(uint128_t *)(v3 + v5);
    v7 = 1;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 900.0f)), 1)) {
        return v7;
    }
    v10 = a1->f0x44_32;
    if (v10 == 0) {
        return v7;
    }
    v11 = (uint64_t)v10 * 608;
    v12 = ((struct s_140238170_36 *)(*(ptr_u *)(a1->f0x0_64 + 120)));
    v13 = (void *)v12->f0x30_64;
    v14 = 0;
    do {
        v15 = ((char *)(v4)) + v14;
        v16 = ((char *)(v13)) + (uint64_t)*(uint8_t *)v15 * 22;
        if ((*(uint8_t *)v16 & 4) != 0 && (int32_t)(*(uint32_u *)(((char *)(v15)) + 404) - (*(int8_t *)(v12->f0xf0_64 + (uint64_t)*(uint16_u *)(((char *)(v16)) + 16) * 360 + 352) + popcnt32((uint32_t)*(uint16_u *)(((char *)(v15)) + 10)))) <= 1) {
            return 0;
        }
        v14 = v14 + 608;
    } while (v11 != v14);
    return v7;
}

void sub_1447fd170(struct s_1447fd170_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v41, v48, v49, v53, v54, v55, v56, v60, v62, v68, v69, v70,
        v75, v76, v80, v81, v83, v85, v86, v87, v88, v93, v94, v97, v98, v99, v100, v101, v102, v103,
        v104, v109, v118, v119, v120, v121, v126, v129, v135, v140, v152, v155, v156, v157, v158, v161,
        v168, v169, v170, v171, v173, v176, v180, v183, v184, v185, v186, v187, v189, v190, v191, v192,
        v193, v199, v201, v202, v204, v205, v206, v210, v212, v216, v217, v218, v219, v224, v228, v229,
        v245, v253, v254, v257, v260;
    int32_t v7, v8, v43, v45, v50, v51, v105, v220, v225, v235, v236, v255, v258;
    uint32_t v11, v57, v96, v108, v112, v114, v117, v124, v153, v163, v179, v182, v198, v207, v209, v211,
        v214, v248;
    struct s_1401cf310_3 *v12;
    struct s_1447fd170_32 *v13, *v84, *v107, *v111, *v123, *v162, *v178, *v197, *v213, *v259;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v78, v116, v133, v134, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v234, v241, v242, v243;
    struct s_1447fd170_33 *v42;
    struct s_1447fd170_34 *v44, *v222;
    struct s_1447fd170_35 *v46;
    int64_t v47, v79, v200, v223, v256;
    void *v52, *v58, *v59, *v64, *v65, *v67, *v72, *v77, *v82, *v89, *v91, *v115, *v122, *v125, *v130,
        *v132, *v154, *v166, *v167, *v181, *v188, *v203, *v226, *v227, *v231, *v238, *v247;
    struct s_1447fd170_36 *v61, *v63, *v66;
    uint16_t v71, v74, v90, v131, v137, v232;
    struct s_1447fd170_38 *v73;
    float v92, v230, v233, v237, v239, v240, v244, v249, v251;
    uint8_t v95, v128, v136;
    bool v106, v110, v252;
    struct s_1447fd170_42 *v113;
    struct s_1447fd170_44 *v127;
    struct s_1447fd170_47 *v138;
    struct s_141478990_1 *v139;
    struct s_1447fd170_48 *v159, *v164, *v174, *v194;
    struct s_144800870_0 *v160;
    struct s_1447fd170_49 *v165;
    struct s_144800760_0 *v172;
    struct s_144800870_0 *v175;
    struct s_1447fd170_51 *v177;
    struct s_144800870_0 *v195;
    struct s_1447fd170_55 *v196;
    struct s_1447fd170_56 *v208;
    struct s_1447fd170_39 *v215;
    struct s_1447fd170_57 *v221;
    struct s_1447fd170_58 *v246, *v250;
    uint32_t local_28298;
    uint8_t local_28218[32640];
    uint8_t local_20298[32768];
    uint8_t local_18298[72];
    uint32_t local_6298;
    uint8_t local_298[12];
    uint8_t local_288[64];
    uint8_t local_240[24];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint8_t local_178[128];
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x28_64;
    *(uint64_u *)&local_178[104] = a4;
    if (v1 == 0) {
        return;
    }
    v2 = a8;
    sub_144daa2b0(local_178);
    *(uint64_u *)(v2 + 4) = 0;
    *(uint64_u *)(v2 + 28) = 0;
    v3 = v2 + 16;
    memset(((void *)(*(uint64_u *)v3)), 0, (uint64_t)*(uint32_u *)v2 << 3);
    v4 = v2 + 24;
    v5 = v2 + 40;
    memset(((void *)(*(uint64_u *)v5)), 0, (uint64_t)*(uint32_u *)v4 << 4);
    if (*(uint32_u *)v4 != 0) {
        v6 = (uint64_t)&local_28298;
    } else {
        v7 = (int16_t)a1->f0x37e_16 * a1->f0x41c_32;
        v8 = v7 < 1024 ? v7 : 1024;
        *(uint32_u *)v4 = v8;
        if (v7 == 0) {
            v9 = 0;
            v6 = (uint64_t)&local_28298;
        } else {
            v10 = (uint64_t)(uint32_t)v8 << 4;
            __chkstk();
            v9 = (uint64_t)&local_28298 - v10;
            v6 = v9;
        }
        *(uint64_u *)v5 = v9;
    }
    v11 = a6;
    v12 = (struct s_1401cf310_3 *)a5;
    if (*(uint32_u *)v2 == 0) {
        *(uint32_u *)v2 = 32;
        __chkstk();
        v6 = v6 - 256;
        *(uint64_u *)v3 = v6;
    }
    v13 = (struct s_1447fd170_32 *)a1->f0x28_64;
    v14 = *(uint128_t *)a3;
    v15 = *(uint128_t *)(((char *)(a3)) + 16);
    v16 = *(uint128_t *)(((char *)(a3)) + 32);
    *(ptr_u *)&local_178[32] = a2;
    v17 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    v18 = *(uint128_t *)(((char *)((void *)v13)) + 128);
    v19 = *(uint128_t *)(((char *)((void *)v13)) + 144);
    v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 160), *(uint128_u *)(((char *)(a3)) + 48));
    v21 = v_shuffle32x4(v_fmul32x4(v14, v17), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v15, v17), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v14, v18), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v15, v18), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v16, v18), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v14, v19), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v15, v19), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v14, v20), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v15, v20), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v20, v16), 0, 0, 1, 2, 7);
    *(uint128_t *)local_288 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
    *(uint128_t *)&local_288[16] = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
    *(uint128_t *)&local_288[32] = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    *(uint128_t *)&local_288[48] = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
    v41 = v6 - 16;
    *(uint64_u *)v41 = v2;
    sub_1401cf310(v13, v11, a3, v12, __unset(stack_28));
    v42 = (struct s_1447fd170_33 *)a1->f0x0_64;
    v43 = a1->f0x34_32;
    *(ptr_u *)&local_178[112] = a1;
    v44 = (struct s_1447fd170_34 *)v42->f0x78_64;
    *(ptr_u *)&local_f4[4] = v44;
    if (v43 < 1) {
        v45 = v43;
    } else {
        v46 = ((struct s_1447fd170_35 *)(*(ptr_u *)&local_178[112]));
        v47 = 0;
        v45 = v43;
        do {
            v48 = a1->f0x38_64 + (v47 << 2);
            if ((*(uint8_t *)(v48 + 1) & 0xb) != 3) goto continue_b19;
            if ((uint64_t)v47 == a1->f0x8_16) goto continue_b19;
            v49 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v48 * 608;
            v50 = *(uint32_u *)(v49 + 404);
            v51 = popcnt32((uint32_t)*(uint16_u *)(v49 + 10));
            *(uint64_u *)&local_178[48] = (uint32_t)v50;
            if (v50 <= v51) goto continue_b19;
            v52 = (void *)v44->f0x30_64;
            *(uint64_u *)&local_178[120] = v47;
            v53 = v44->f0xf0_64 + (uint64_t)*(uint16_u *)(((char *)(v52)) + v47 * 22 + 16) * 360 + 336;
            v54 = 0;
            v55 = 128;
            do {
                v56 = *(uint64_u *)v53;
                v57 = *(uint32_u *)(v49 + (v54 << 2) + 408);
                *(v256_u *)local_18298 = v256(0, 0, 0, 0);
                *(v256_u *)&local_18298[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_18298 = 0x3f800000;
                *(uint32_u *)&local_18298[20] = 0x3f800000;
                *(uint32_u *)&local_18298[40] = 0x3f800000;
                v58 = (void *)v44->f0x30_64;
                v59 = (void *)v44->f0x60_64;
                v60 = *(uint64_u *)&local_178[104];
                *(ptr_u *)v41 = local_18298;
                sub_140fb3160(v58, v59, ((void *)(v56 + v55)), v60, __unset(stack_28));
                v61 = (struct s_1447fd170_36 *)v46->f0x28_64;
                v62 = sub_14211a9b0(((void *)(v61->f0x230_64)), ((void *)(*(uint64_u *)(v61->f0x2f8_64 + 8))), v57);
                v63 = (struct s_1447fd170_36 *)v46->f0x28_64;
                v64 = (void *)v63->f0x230_64;
                v65 = *(ptr_u *)(v63->f0x2f8_64 + 8);
                if ((uint8_t)v62 == 0) {
                    sub_1447fe720(v64, v65, v57);
                    v66 = (struct s_1447fd170_36 *)v46->f0x28_64;
                    local_218 = *(uint128_t *)&local_18298[48];
                    sub_1401ce2b0(((void *)(v66->f0x230_64)), ((void *)(*(uint64_u *)(v66->f0x2f8_64 + 8))), v57, &local_218);
                } else {
                    sub_1447fe6a0(v64, v65, v57, local_18298);
                }
                v44 = ((struct s_140238170_36 *)(*(ptr_u *)&local_f4[4]));
                v54 = v54 + 1;
                v55 = v55 + 336;
            } while (*(uint64_u *)&local_178[48] != v54);
            a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_178[112]));
            v47 = *(uint64_u *)&local_178[120];
            v45 = a1->f0x34_32;
        continue_b19:
            v47 = v47 + 1;
        } while (v47 < v45);
    }
    v67 = (void *)a7;
    v68 = 22;
    do {
        v69 = (uint64_t)local_28218 + v68;
        *(uint16_u *)(v69 + 0x21f6a) = 0;
        *(uint16_u *)(v69 + 0x21f72) = 0xffff;
        *(uint64_u *)(v69 + 0x21f76) = 0x3f8000003f800000;
        *(uint32_u *)(v69 + 0x21f7e) = 0xffff;
        v68 = v68 + 24;
    } while (v68 != 0x6016);
    __chkstk();
    v70 = v6 - 4096;
    v71 = a1->f0x8_16;
    v72 = *(ptr_u *)(__clobbered_r10 + 48);
    v73 = ((struct s_1447fd170_38 *)(*(ptr_u *)&local_178[32]));
    *(uint64_u *)&local_178[88] = v70;
    v74 = *(uint16_u *)(((char *)(v72)) + (uint64_t)v71 * 22 + 8);
    if (v74 == 0) {
        v75 = 0;
    } else {
        v76 = (uint32_t)v74 << 5;
        __chkstk();
        v70 = v70 - v76;
        v75 = v70;
    }
    v77 = *(ptr_u *)&local_178[104];
    *(uint64_u *)&local_178[16] = v75;
    sub_1447f6260(((struct s_140238170_36 *)(__clobbered_r10)), v71, v77, ((void *)(v75)));
    __chkstk();
    *(uint64_u *)&local_178[120] = v70 - 4096;
    if (v45 < 1) {
        v78 = v11;
    } else {
        v79 = 0;
        do {
            v80 = a1->f0x38_64 + (v79 << 2);
            if ((*(uint8_t *)(v80 + 1) & 0xb) != 3 || (uint64_t)v79 == a1->f0x8_16) goto continue_b63;
            v81 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v80 * 608;
            v82 = (void *)(v81 + 12);
            v83 = v70 - 4128;
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_240))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x28_64)), *(uint32_u *)v82, 0x7fffffff);
            v84 = (struct s_1447fd170_32 *)a1->f0x28_64;
            *(uint64_u *)&local_178[48] = ((uint64_u)(sub_144f70230(((void *)(v84->f0x108_64)), ((void *)(*(uint64_u *)(v84->f0x2f8_64 + 8))), *(uint32_u *)v82)));
            v85 = 70;
            do {
                v86 = (uint64_t)local_28218 + v85;
                *(uint8_t *)(v86 + 0xff3a) = 0;
                *(uint16_u *)(v86 + 0xff72) = 0xffff;
                *(uint64_u *)(v86 + 0xff76) = 0x3f8000003f800000;
                *(uint32_u *)(v86 + 0xff7e) = 0xffff;
                v85 = v85 + 72;
            } while (v85 != 0x12046);
            v87 = *(uint64_u *)&local_f4[4];
            *(uint64_u *)&local_178[80] = v81;
            v88 = *(uint64_u *)(v87 + 48) + v79 * 22;
            if (*(uint16_u *)(v88 + 2) != 2) {
                v89 = (void *)(v81 + 1);
                *(uint8_t *)v89 = *(uint8_t *)v89 & 0xfd;
                *(ptr_u *)&local_178[24] = v89;
            } else {
                v90 = *(uint16_u *)(v87 + 304);
                v91 = (void *)(v81 + 1);
                *(uint8_t *)v91 = *(uint8_t *)v91 & 0xfd;
                *(ptr_u *)&local_178[24] = v91;
                if (v90 != 0) {
                    v92 = as_f32(a6);
                    *(uint64_u *)&local_178[40] = v88;
                    v93 = v79 * 120 + *(uint64_u *)(v87 + 296);
                    v94 = *(uint64_u *)&local_240[16];
                    v95 = (*(uint32_u *)(v81 + 404) - popcnt32((uint32_t)*(uint16_u *)(v81 + 10)) > 1) | !(v92 > 0.016668333f);
                    *(uint32_u *)local_198 = 0;
                    *(uint32_u *)local_f4 = 0;
                    v96 = *(uint32_u *)(*(uint64_u *)&local_178[48] + 36);
                    v97 = *(uint64_u *)&local_178[88];
                    v98 = v70 - 4112;
                    *(uint8_t *)v98 = v95;
                    *(uint64_u *)(v70 - 4168) = v93;
                    *(ptr_u *)v83 = local_20298;
                    v99 = v70 - 4160;
                    *(ptr_u *)v99 = &local_6298;
                    v100 = v70 - 4136;
                    *(ptr_u *)v100 = &local_28298;
                    v101 = v70 - 4144;
                    *(ptr_u *)v101 = local_f4;
                    v102 = v70 - 4152;
                    *(ptr_u *)v102 = local_18298;
                    v103 = v70 - 4120;
                    *(uint64_u *)v103 = v97;
                    *(uint64_u *)(v70 - 4176) = *(uint64_u *)&local_178[104];
                    v104 = sub_1447fe740(v96, v94, v87, (uint32_t)v79, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
                    v105 = *(uint32_u *)local_f4;
                    v106 = (int32_t)v104 < 1;
                    if (!v106) {
                        v107 = (struct s_1447fd170_32 *)a1->f0x28_64;
                        v108 = *(uint32_u *)v82;
                        v109 = (uint64_t)local_28218 + ((int64_t)v105 << 5);
                        *(uint64_u *)v103 = v109 + 0x7f80;
                        *(uint64_u *)v83 = v109 - 128;
                        *(uint32_u *)v100 = v104;
                        *(uint32_u *)v98 = 0x3e800000;
                        *(ptr_u *)v101 = local_198;
                        sub_1401d00b0(v107, v108, (uint32_t)v104, &local_6298, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                    }
                    v110 = v105 < 1;
                    if (!v110) {
                        v111 = (struct s_1447fd170_32 *)a1->f0x28_64;
                        v112 = *(uint32_u *)(*(uint64_u *)&local_178[80] + 12);
                        *(ptr_u *)v103 = &local_28298;
                        *(uint32_u *)v83 = v105;
                        *(uint32_u *)(v70 - 4104) = 0x3e800000;
                        *(uint32_u *)v100 = 0;
                        *(ptr_u *)v101 = local_198;
                        *(ptr_u *)v98 = local_20298;
                        sub_1447f8880(v111, v112, (uint32_t)v105, ((uint64_t)(local_18298)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                    }
                    v113 = ((struct s_140040480_32 *)(*(ptr_u *)&local_178[48]));
                    v114 = a1->f0x8_16;
                    v115 = *(ptr_u *)&local_240[16];
                    v116 = *(uint128_t *)(((char *)((void *)v113)) + 208);
                    v117 = v113->f0x24_32;
                    local_1c8 = *(uint128_t *)(((char *)((void *)v113)) + 224);
                    *(ptr_u *)v83 = &local_28298;
                    local_1d8 = v116;
                    *(uint32_u *)v102 = v114;
                    *(uint64_u *)v99 = v87;
                    v118 = *(uint64_u *)&local_178[88];
                    v119 = *(uint64_u *)&local_178[16];
                    *(ptr_u *)v103 = local_20298;
                    v120 = *(uint64_u *)&local_178[104];
                    *(uint64_u *)(v70 - 4104) = v118;
                    *(uint64_u *)v98 = v119;
                    *(uint64_u *)v101 = v120;
                    *(ptr_u *)v100 = &local_6298;
                    v121 = sub_14551fc20(v117, v115, &local_1d8, &local_1c8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
                    if (!((int32_t)v121 < 1)) {
                        v123 = (struct s_1447fd170_32 *)a1->f0x28_64;
                        v124 = *(uint32_u *)(*(uint64_u *)&local_178[80] + 12);
                        *(ptr_u *)v83 = &local_28298;
                        *(uint32_u *)v100 = v121;
                        *(uint32_u *)v98 = 0x3e800000;
                        *(ptr_u *)v101 = local_198;
                        *(ptr_u *)v103 = local_20298;
                        sub_1401d00b0(v123, v124, (uint32_t)v121, &local_6298, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                        v125 = *(ptr_u *)&local_178[24];
                        *(uint8_t *)v125 = *(uint8_t *)v125 | 2;
                    } else {
                        if ((v106 & v110) == 0) {
                            v122 = *(ptr_u *)&local_178[24];
                            *(uint8_t *)v122 = *(uint8_t *)v122 | 2;
                        }
                    }
                    v126 = (uint64_t)*(uint16_u *)(*(uint64_u *)&local_178[40] + 16) * 360;
                    v127 = (struct s_1447fd170_44 *)(*(uint64_u *)(v87 + 240) + v126);
                    if (*(uint8_t *)(((char *)((void *)v127)) + 353) == 255) {
                        v45 = a1->f0x34_32;
                        goto continue_b63;
                    }
                    *(uint32_u *)&local_178[76] = (v126 & 0xffffffffffffff00) | 1;
                    v128 = 0;
                    goto L_b45;
                }
            }
            v129 = *(uint16_u *)(v88 + 16);
            v130 = *(ptr_u *)(v87 + 240);
            *(uint32_u *)&local_178[76] = 0;
            v127 = ((struct s_1447fd170_44 *)(((char *)(v130)) + v129 * 360));
            v128 = *(uint8_t *)(((char *)((void *)v127)) + 353) == 255;
        L_b45:
            v131 = v127->f0x148_16;
            *(uint32_u *)&local_178[40] = v131;
            if (v131 == 0) {
                v45 = a1->f0x34_32;
            } else {
                sub_1447ffdf0(v127, ((void *)(*(uint64_u *)&local_240[16])), ((void *)(*(uint64_u *)&local_178[120])));
                v132 = *(ptr_u *)&local_178[48];
                v133 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), *(uint128_u *)(((char *)(v132)) + 208));
                v134 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)(((char *)(v132)) + 224));
                *(uint32_u *)local_f4 = 0;
                if (v128 == 0) {
                    *(uint32_u *)&local_178[100] = 0;
                    *(uint64_u *)&local_178[8] = v79;
                    v135 = 0;
                    do {
                        v136 = *(uint8_t *)(((char *)((void *)v127)) + v135 + 353);
                        if (v136 == 255) break;
                        v137 = (uint16_t)sub_1403dc2f0(v73, v136);
                        if (v137 == 0xffff) goto continue_b58;
                        v138 = ((struct s_140378240_35 *)(*(ptr_u *)(v73->f0x8_64 + 32)));
                        v139 = ((struct s_141478990_1 *)(*(ptr_u *)(v138->f0x70_64 + ((uint64_t)v137 << 3))));
                        v140 = v138->f0x78_64 + ((uint32_t)v137 << 6);
                        v141 = *(uint128_t *)v140;
                        v142 = *(uint128_t *)(v140 + 16);
                        v143 = *(uint128_t *)(v140 + 32);
                        v144 = *(uint128_t *)(((char *)((void *)v139)) + 32);
                        v145 = *(uint128_t *)(((char *)((void *)v139)) + 48);
                        v146 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v145, v144));
                        v147 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v144, v145));
                        v148 = (uint32_t)v146;
                        v149 = v_fmuladd32x4(v143, v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmuladd32x4(v141, v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)(v140 + 48))));
                        v150 = (uint32_t)v147;
                        v151 = v_fmuladd32x4(v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v142 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v141 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                        *(uint128_t *)local_198 = v_fsub32x4(v149, v151);
                        *(uint128_t *)&local_198[16] = v_fadd32x4(v149, v151);
                        if (!(v127->f0x158_16 != 1)) {
                            v164 = (struct s_1447fd170_48 *)v127->f0x140_64;
                            v165 = ((struct s_1447fd170_49 *)(*(ptr_u *)&local_f4[4]));
                            local_208 = v_fmuladd32x4(u128(0x3c0102043c010204, 0x3c0102043c010204), v_sitof32x4(pshufb(insert128((uint128_t)v164->f0x9_16, v164->f0xb_8, 16, 8), u128(0x8080800080808002, 0x8080800180808000))), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v166 = (void *)v165->f0x30_64;
                            v167 = (void *)v127->f0x150_64;
                            v168 = v165->f0x60_64;
                            v169 = *(uint64_u *)&local_178[104];
                            v170 = v70 - 4104;
                            *(ptr_u *)v170 = &local_28298;
                            *(uint64_u *)v83 = v168;
                            v171 = v70 - 4112;
                            *(ptr_u *)v171 = &local_6298;
                            v172 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_178[120]));
                            v173 = v70 - 4120;
                            *(uint64_u *)v173 = v169;
                            if ((uint8_t)sub_144800760(v172, v167, ((struct s_140005a50_0 *)(&local_208)), v166, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) == 0) goto continue_b58;
                            v174 = (struct s_1447fd170_48 *)v127->f0x140_64;
                            v175 = ((struct s_144800870_0 *)(*(ptr_u *)(*(uint64_u *)&local_178[48] + 24)));
                            v176 = v70 - 4144;
                            *(ptr_u *)v171 = local_18298;
                            sub_144800870(v175, 1, &local_6298, v174, __unset(stack_28));
                            v177 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_178[80]));
                            *(uint16_u *)&local_18298[70] = 1;
                            v178 = (struct s_1447fd170_32 *)a1->f0x28_64;
                            v179 = v177->f0xc_32;
                            *(ptr_u *)v171 = &local_28298;
                            *(ptr_u *)v173 = &local_28298;
                            *(uint32_u *)v170 = 0x3e800000;
                            *(uint32_u *)v83 = 1;
                            *(uint32_u *)(v70 - 4136) = 0;
                            *(ptr_u *)v176 = local_f4;
                            ((void (*)(FD_ANYARGS))sub_1447f8880)(v178, v179, 1, local_18298, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &v180);
                            *(uint32_u *)&local_178[100] = (v180 & 0xffffffffffffff00) | 1;
                        } else {
                            v152 = *(uint64_u *)&local_178[88];
                            v153 = *(uint32_u *)&local_178[40];
                            v154 = *(ptr_u *)&local_178[120];
                            v155 = v70 - 4112;
                            *(ptr_u *)v155 = &local_28298;
                            *(uint64_u *)v83 = v140;
                            v156 = v70 - 4120;
                            *(ptr_u *)v156 = &local_6298;
                            v157 = v70 - 4104;
                            *(uint64_u *)v157 = v152;
                            v158 = sub_144800a40(v153, v154, v139, local_198, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                            if ((int32_t)v158 < 1) {
                                v73 = ((struct s_1447fd170_38 *)(*(ptr_u *)&local_178[32]));
                                v79 = *(uint64_u *)&local_178[8];
                                goto continue_b58;
                            }
                            v159 = (struct s_1447fd170_48 *)v127->f0x140_64;
                            v160 = ((struct s_144800870_0 *)(*(ptr_u *)(*(uint64_u *)&local_178[48] + 24)));
                            v161 = v70 - 4144;
                            *(ptr_u *)v155 = local_18298;
                            sub_144800870(v160, (uint32_t)v158, &local_6298, v159, __unset(stack_28));
                            v162 = (struct s_1447fd170_32 *)a1->f0x28_64;
                            v163 = *(uint32_u *)(*(uint64_u *)&local_178[80] + 12);
                            *(ptr_u *)v155 = &local_28298;
                            *(ptr_u *)v156 = &local_28298;
                            *(uint32_u *)v83 = v158;
                            *(uint64_u *)v161 = v152;
                            *(uint32_u *)v157 = 0x3e800000;
                            *(uint32_u *)(v70 - 4136) = 4;
                            sub_1447f8880(v162, v163, (uint32_t)v158, ((uint64_t)(local_18298)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v73 = ((struct s_1447fd170_38 *)(*(ptr_u *)&local_178[32]));
                            v79 = *(uint64_u *)&local_178[8];
                        }
                        v181 = *(ptr_u *)&local_178[24];
                        *(uint8_t *)v181 = *(uint8_t *)v181 | 2;
                    continue_b58:
                        v135 = v135 + 1;
                    } while (v135 != 4);
                } else {
                    *(uint32_u *)&local_178[100] = 0;
                }
                if ((((uint8_t)*(uint32_u *)&local_178[76] | *(uint8_t *)&local_178[100]) & 1) != 0) {
                    v45 = a1->f0x34_32;
                } else {
                    v182 = a1->f0x8_16;
                    local_1a8 = v134;
                    local_1b8 = v133;
                    *(uint32_u *)(v70 - 4152) = v182;
                    v183 = v70 - 4120;
                    *(ptr_u *)v183 = local_20298;
                    *(ptr_u *)v83 = &local_28298;
                    v184 = *(uint64_u *)&local_178[88];
                    v185 = *(uint64_u *)&local_178[16];
                    v186 = v70 - 4136;
                    *(ptr_u *)v186 = &local_6298;
                    v187 = *(uint64_u *)&local_f4[4];
                    v188 = *(ptr_u *)&local_178[120];
                    v189 = v70 - 4104;
                    *(uint64_u *)v189 = v184;
                    v190 = *(uint64_u *)&local_178[104];
                    v191 = v70 - 4112;
                    *(uint64_u *)v191 = v185;
                    *(uint64_u *)(v70 - 4160) = v187;
                    v192 = v70 - 4144;
                    *(uint64_u *)v192 = v190;
                    v193 = sub_144800ca0(*(uint32_u *)&local_178[40], v188, &local_1b8, &local_1a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
                    if ((int32_t)v193 < 1) {
                        v45 = a1->f0x34_32;
                    } else {
                        v194 = (struct s_1447fd170_48 *)v127->f0x140_64;
                        v195 = ((struct s_144800870_0 *)(*(ptr_u *)(*(uint64_u *)&local_178[48] + 24)));
                        *(ptr_u *)v191 = local_18298;
                        sub_144800870(v195, (uint32_t)v193, &local_6298, v194, __unset(stack_28));
                        v196 = ((struct s_1447fd170_55 *)(*(ptr_u *)&local_178[80]));
                        v197 = (struct s_1447fd170_32 *)a1->f0x28_64;
                        v198 = v196->f0xc_32;
                        v199 = *(uint64_u *)&local_178[88];
                        *(ptr_u *)v191 = local_20298;
                        *(uint32_u *)v83 = v193;
                        *(uint32_u *)v189 = 0x3e800000;
                        *(uint32_u *)v186 = 4;
                        *(ptr_u *)v183 = &local_28298;
                        *(uint64_u *)v192 = v199;
                        sub_1447f8880(v197, v198, (uint32_t)v193, ((uint64_t)(local_18298)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                        v196->f0x1_8 = v196->f0x1_8 | 2;
                        v45 = a1->f0x34_32;
                    }
                }
            }
        continue_b63:
            v79 = v79 + 1;
        } while (v79 < v45);
        v78 = a6;
        v67 = (void *)a7;
        if (v45 >= 1) {
            v200 = 0;
            do {
                v201 = a1->f0x38_64 + (v200 << 2);
                if ((*(uint8_t *)(v201 + 1) & 0xb) == 3 && (uint64_t)v200 != a1->f0x8_16) {
                    v202 = a1->f0x430_64;
                    v203 = (void *)((uint64_t)*(uint8_t *)v201 * 608 + a1->f0x48_64);
                    v204 = a1->f0x420_64;
                    local_1f8 = 0;
                    local_1e8 = 0;
                    v205 = a1->f0x28_64;
                    *(uint64_u *)(v70 - 4112) = v202;
                    *(ptr_u *)(v70 - 4104) = local_288;
                    *(uint64_u *)(v70 - 4120) = v204;
                    *(ptr_u *)(v70 - 4128) = &local_1f8;
                    sub_1447f77f0(((struct s_1447f77f0_0 *)(v203)), v205, (uint32_t)v200, ((uint64_t)(&local_1e8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v45 = a1->f0x34_32;
                }
                v200 = v200 + 1;
            } while (v200 < v45);
        }
    }
    v206 = v70 - 4128;
    sub_144801150(a1);
    sub_1401cf6b0(((struct s_1400ebd90_0 *)(a1->f0x28_64)));
    *(uint64_u *)local_298 = a1->f0x420_64;
    v207 = a1->f0x41c_32;
    *(uint32_u *)&local_298[8] = v207;
    v208 = (struct s_1447fd170_56 *)a8;
    sub_1447fcfe0(((struct s_14103fbe0_54 *)(v208)), ((struct s_140004ce0_1 *)(local_298)), v67);
    v209 = v208->f0x4_32;
    if (v209 == 0) {
        *(uint64_u *)&local_f4[4] = 0;
    } else {
        *(uint64_u *)&local_f4[4] = 0;
        v210 = 0;
        v211 = v209;
        do {
            v212 = v208->f0x10_64 + (v210 << 3);
            if (*(uint32_u *)v212 != 1) goto continue_b77;
            v213 = (struct s_1447fd170_32 *)a1->f0x28_64;
            v214 = *(uint32_u *)(v212 + 4);
            v215 = (struct s_1447fd170_39 *)v213->f0x2f8_64;
            if ((uint8_t)sub_14508bf30(v215, v214) == 0) {
                v208 = (struct s_1447fd170_56 *)a8;
            } else if (*(uint8_t *)(a1->f0x0_64 + 256) == 0) {
                v216 = sub_145e71890(((void *)(v213->f0x230_64)), ((void *)(v215->f0x8_64)), v214);
                a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_178[112]));
                v208 = (struct s_1447fd170_56 *)a8;
                v217 = *(uint8_t *)(a1->f0x38_64 + ((uint64_t)(((uint32_t)v216 >> 16) & 0xff) << 2));
                v218 = a1->f0x48_64 + v217 * 608 + 10;
                *(uint16_u *)v218 = *(uint16_u *)v218 | (uint16_t)((uint32_t)1 << ((uint8_t)v216 & 0x1f));
                v211 = v208->f0x4_32;
                *(uint64_u *)&local_f4[4] = *(uint64_u *)&local_f4[4] | ((uint64_t)1 << (v217 & 0x3f));
            } else {
                v208 = (struct s_1447fd170_56 *)a8;
                a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_178[112]));
            }
        continue_b77:
            v210 = v210 + 1;
        } while (v210 < v211);
    }
    if ((*(uint8_t *)(a1->f0x28_64 + 52) & 4) != 0) {
        v219 = a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2);
        if ((~*(uint8_t *)(v219 + 1) & 3) != 0) {
            v220 = a1->f0x44_32;
            if (v220 >= 1) {
                v221 = ((struct s_1447fd170_57 *)(*(ptr_u *)&local_178[112]));
                v222 = ((struct s_140238170_36 *)(*(ptr_u *)(a1->f0x0_64 + 120)));
                *(uint128_t *)&local_178[48] = *(uint128_t *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v219 * 608 + 144);
                *(ptr_u *)&local_178[120] = v222;
                v223 = 0;
                v224 = 408;
                v225 = v220;
                do {
                    v226 = (void *)a1->f0x48_64;
                    v227 = ((char *)(v226)) + v223 * 608;
                    v228 = v222->f0x30_64 + (uint64_t)*(uint8_t *)v227 * 22;
                    if ((*(uint8_t *)v228 & 4) == 0) goto continue_b100;
                    v229 = v222->f0xf0_64 + (uint64_t)*(uint16_u *)(v228 + 16) * 360;
                    v230 = (float)(int32_t)(uint32_t)*(uint8_t *)(v229 + 357) * 0.0019607844f;
                    if (v230 == 0.0f) goto continue_b100;
                    v231 = ((char *)(v227)) + 10;
                    v232 = *(uint16_u *)v231;
                    v233 = 0.019607844f * (float)(int32_t)(uint32_t)*(uint8_t *)(v229 + 358);
                    v234 = insert128(0x3ca0a0a1, as_u32(v233), 0, 32);
                    if (v232 == 0) goto continue_b100;
                    v235 = *(uint32_u *)(((char *)(v227)) + 404);
                    if (v235 >= 2) {
                        v236 = v235 - popcnt32((uint32_t)v232);
                        if (v236 >= 1) {
                            v237 = as_f32((uint32_t)v78) * v230;
                            v238 = ((char *)(v226)) + v224;
                            v239 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v233), u128(0x3fe000003fe00000, 0x3fe000003fe00000), v234));
                            v240 = v239 * v239;
                            v241 = v_fsub32x4(*(uint128_t *)&local_178[48], *(uint128_u *)(((char *)(v227)) + 304));
                            v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                            *(uint64_u *)&local_178[104] = (uint64_t)1 << ((uint8_t)v223 & 0x3f);
                            v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                            v244 = 1.0f / (float)v236;
                            v245 = 0;
                            do {
                                if (((uint32_t)*(uint16_u *)v231 >> ((uint32_t)v245 & 0x1f)) & 1) goto continue_b97;
                                v246 = (struct s_1447fd170_58 *)v221->f0x28_64;
                                v247 = ((char *)(v238)) + (v245 << 2);
                                v248 = *(uint32_u *)v247;
                                *(ptr_u *)(v70 - 4120) = &local_6298;
                                *(ptr_u *)v206 = local_20298;
                                *(ptr_u *)(v70 - 4112) = local_240;
                                sub_144801590(v246, v248, local_18298, &local_28298, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                v249 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))) * f32_fma(as_f32(local_6298), 5.0f, 1.0f);
                                if (v240 > v249) goto continue_b97;
                                v250 = (struct s_1447fd170_58 *)v221->f0x28_64;
                                v251 = f32_max_x86(f32_fma(-v244, v237 * v249 * as_f32(local_28298), *(float_u *)local_18298), 0.0f);
                                sub_140fb3210(((void *)(v250->f0x230_64)), ((void *)(*(uint64_u *)(v250->f0x2f8_64 + 8))), *(uint32_u *)v247, insert128(v78, as_u32(v251), 0, 32));
                                v252 = f32_unordered(v251, 0.0f);
                                if (!f32_lessgreater(v251, 0.0f) && !v252) {
                                    v253 = *(uint64_u *)&local_178[104];
                                    *(uint16_u *)v231 = *(uint16_u *)v231 | (uint16_t)((uint32_t)1 << ((uint8_t)v245 & 0x1f));
                                    *(uint64_u *)&local_f4[4] = *(uint64_u *)&local_f4[4] | v253;
                                }
                            continue_b97:
                                v245 = v245 + 1;
                            } while ((uint32_t)v235 != v245);
                            a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_178[112]));
                            v225 = a1->f0x44_32;
                            v222 = ((struct s_140238170_36 *)(*(ptr_u *)&local_178[120]));
                            goto continue_b100;
                        }
                    }
                    a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_178[112]));
                continue_b100:
                    v223 = v223 + 1;
                    v224 = v224 + 608;
                } while (v223 < v225);
            }
        }
    }
    v254 = *(uint64_u *)&local_f4[4];
    if (v254 != 0) {
        v255 = a1->f0x44_32;
        if (v255 >= 1) {
            v256 = 0;
            v257 = 12;
            v258 = v255;
            do {
                if (__builtin_expect(!!((v254 >> ((uint64_t)v256 & 0x3f)) & 1), 0)) {
                    v259 = (struct s_1447fd170_32 *)a1->f0x28_64;
                    sub_1418b28c0(((void *)(v259->f0x108_64)), ((void *)(*(uint64_u *)(v259->f0x2f8_64 + 8))), *(uint32_u *)(a1->f0x48_64 + v257));
                    v258 = a1->f0x44_32;
                }
                v256 = v256 + 1;
                v257 = v257 + 608;
            } while (v256 < v258);
        }
    }
    QueryPerformanceCounter(local_18298);
    v260 = a1->f0x0_64 + 36;
    *(float_u *)v260 = f32_fma((float)(int64_t)(*(uint64_u *)local_18298 - *(uint64_u *)local_178), *(float_u *)&g_149e4f5c4, *(float_u *)v260);
    return;
}

struct s_1447fe5e0_0 *sub_1447fe5e0(struct s_1447fe5e0_0 *a1, void *a2)
{
    void *v1, *v11, *v12, *v14;
    uint128_t v2, v3, v4, v8, v9;
    uint32_t v5, v10;
    uint8_t v6, v7, v13;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, v2);
    v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
    if (__builtin_expect(!!((~(uint8_t)v5 & 7) != 0), 0)) {
        v6 = a1->f0x4_8;
        v7 = v6;
        v8 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint32_t)1 << (v6 & 0x1f);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v11 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 | v10;
        } else {
            v12 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 & ~v10;
        }
    } else {
        v13 = a1->f0x4_8;
        v14 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v13 >> 5) << 2);
        *(uint32_u *)v14 = *(uint32_u *)v14 & rol32(0xfffffffe, v13 & 0x1f);
        v7 = v13;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    a1->f0x4_8 = (v7 + 1) & 7;
    return a1;
}

void sub_1447fe6a0(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_1447fe6a0_32 *v2;
    uint64_t v3;

    v1 = ((char *)(a2)) + ((uint64_t)(a3 >> 16) << 3);
    v2 = ((struct s_1401ce1e0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 4) << 3))));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   - 5 <= 1) {
        v3 = v2->f0x50_64 + ((uint32_t)*(uint16_u *)(((char *)(v1)) + 2) << 6);
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)(v3 + 16) = *(uint128_t *)(((char *)(a4)) + 16);
        *(uint128_t *)(v3 + 32) = *(uint128_t *)(((char *)(a4)) + 32);
        *(uint128_t *)(v3 + 48) = *(uint128_t *)(((char *)(a4)) + 48);
    }
    return;
}

void sub_1447fe720(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3 >> 16;
    v2 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + (v1 << 3) + 4) << 3));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 1)(v2, a2, v1); return;
}

int32_t sub_1447fe740(int32_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1447fe740_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v23, v25, v46, v47, v49, v54, v60,
        v61, v65, v67, v68, v69, v71, v73, v75, v91, v92, v93, v94, v96, v107, v110, v116, v119, v128,
        v131, v132, v137, v138, v139, v140, v141, v142, v143, v145, v146, v147, v148, v153, v159, v168,
        v170, v174, v175, v177, v180, v183, v184, v185, v191, v201, v205, v206, v207, v244, v247, v250,
        v255, v258, v262, v264, v266, v269, v270, v276, v280, v296, v297, v305, v311;
    uint32_t v3, v4, v97, v200, v304;
    float v11, v28, v30, v32, v34, v36, v37, v38, v62, v66, v150, v154, v158, v163, v164, v208, v236,
        v289, v290, v295, v303;
    uint8_t v12, v111, v120, v272, v306;
    void *v18, *v21, *v22, *v24, *v26, *v27, *v63, *v64, *v84, *v85, *v86, *v87, *v88, *v98, *v109, *v117,
        *v118, *v129, *v130, *v133, *v144, *v152, *v160, *v161, *v171, *v182, *v186, *v202, *v203, *v204,
        *v211, *v221, *v227, *v237, *v243, *v253, *v259, *v261, *v263, *v265, *v267, *v268, *v271, *v273,
        *v275, *v282, *v283, *v307, *v308, *v310, *v312;
    uint128_t v19, v20, v29, v31, v33, v35, v39, v40, v41, v42, v43, v44, v45, v58, v70, v72, v74, v76,
        v77, v78, v79, v80, v81, v82, v83, v89, v90, v95, v99, v100, v101, v102, v103, v104, v105, v106,
        v113, v114, v115, v121, v122, v123, v124, v126, v127, v134, v135, v136, v149, v155, v156, v157,
        v162, v176, v222, v223, v224, v225, v229, v230, v231, v232, v233, v234, v235, v238, v239, v240,
        v241, v242, v245, v246, v248, v251, v252, v274, v277, v278, v281, v284, v285, v286, v287, v288,
        v291, v292, v293, v294, v298, v299, v300, v301, v302, v309;
    v256_t v48, v50, v51, v52, v53, v55, v56, v57, v59;
    uint32_t v108, v151, v172, v173, v178, v187, v189, v193, v194, v195, v196, v197, v198, v209, v228,
        v249;
    bool v112, v125, v165, v256;
    struct s_1447fe740_35 *v166;
    struct s_1447fe740_36 *v167;
    uint16_t v169, v179, v181, v188, v190, v199, v210, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v254, v257, v260, v279;
    uint8_t v192;
    struct s_1447fe740_37 *v226;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[48];
    uint8_t local_228[64];
    uint8_t local_1e8[192];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1447fe740_32 *)a6;
    *(uint64_u *)&local_1e8[120] = a3;
    *(uint64_u *)&local_1e8[176] = a2;
    if (v1->f0x4_32 == 0) {
        *(uint32_u *)&local_128[40] = 0;
        return *(uint32_u *)&local_128[40];
    }
    v2 = (uint32_t)a1;
    *(uint32_u *)a9 = 0;
    v3 = v1->f0x4_32;
    v4 = v1->f0x44_32;
    if (v3 == 0) {
        *(uint64_u *)&local_128[32] = 0;
        v5 = (uint64_t)&local_2f8;
        v6 = 0;
    } else {
        v7 = (uint64_t)(uint32_t)v3 << 4;
        __chkstk();
        v8 = (uint64_t)&local_2f8 - v7;
        *(uint64_u *)&local_128[32] = v8;
        __chkstk();
        v5 = v8 - v7;
        v6 = v5;
    }
    *(uint32_u *)&local_1e8[80] = a4;
    if (v4 == 0) {
        *(uint64_u *)&local_1e8[168] = 0;
        *(uint64_u *)&local_1e8[184] = 0;
    } else {
        v9 = (uint64_t)(uint32_t)v4 << 4;
        __chkstk();
        v10 = v5 - v9;
        *(uint64_u *)&local_1e8[168] = v10;
        __chkstk();
        v5 = v10 - v9;
        *(uint64_u *)&local_1e8[184] = v5;
    }
    v11 = v1->f0x50_f32;
    v12 = v1->f0x56_8;
    *(uint64_u *)&local_128[24] = v2;
    *(uint8_t *)&local_128[63] = v12;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        *(uint64_u *)&local_1e8[128] = 0;
        *(uint64_u *)&local_128[48] = 0;
        v13 = 0;
        v14 = 0;
    } else {
        v15 = (((uint64_t)(uint32_t)(a1 << 2) << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v16 = v5 - v15;
        v14 = a1;
        *(uint64_u *)&local_1e8[128] = v14 << 1;
        *(uint64_u *)&local_128[48] = v16;
        memset(((void *)(v16)), (a2 & 0xffffffffffffff00) | 255, v14 << 3);
        v17 = (v2 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = v16 - v17;
        v13 = v5;
    }
    *(uint64_u *)&local_1e8[88] = v14;
    memset(((void *)(v13)), 0, v14);
    v18 = *(ptr_u *)&local_128[32];
    if (v3 < 1) {
        v19 = __clobbered_xmm5;
        v20 = __clobbered_ymm5h;
    } else {
        v21 = (void *)a5;
        v22 = (void *)v1->f0x8_64;
        v23 = (uint64_t)(uint32_t)v3 << 3;
        v24 = *(ptr_u *)(*(uint64_u *)&local_1e8[120] + 96);
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            v27 = ((char *)(v24)) + ((uint32_t)*(uint16_u *)v26 << 5);
            v28 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v26)) + 2) * 1.5259022e-5f;
            v29 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v26)) + 4))), u128(0x3780008037800080, 0x3780008037800080));
            v30 = v28 * as_f32((uint32_t)v29);
            v19 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
            v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v28), (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7));
            v32 = as_f32((uint32_t)v31) * as_f32((uint32_t)v29);
            v33 = (uint128_t)as_u32(v30 * as_f32((uint32_t)v19));
            v34 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
            v35 = (uint128_t)as_u32(v34 * v30);
            v36 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
            v37 = as_f32((uint32_t)v31) * v36;
            v38 = v36 * v28;
            v39 = (uint128_t)as_u32(v34 * v32);
            v40 = (uint128_t)as_u32(v32 * as_f32((uint32_t)v19));
            v41 = (uint128_t)as_u32(v37 * as_f32((uint32_t)v19));
            v42 = (uint128_t)as_u32(v37 * v34);
            v43 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 6) << 4)), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 4) << 4)), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)v27 << 4)), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 2) << 4)), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 12) << 4)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 14) << 4))))))));
            v44 = (uint128_t)as_u32(v34 * v38);
            v45 = (uint128_t)as_u32(v38 * as_f32((uint32_t)v19));
            xmm8 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 10) << 4)), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)(v27)) + 8) << 4)), v43));
            v46 = v25 << 1;
            *(uint128_t *)(v6 + v46) = xmm8;
            *(uint128_t *)(((char *)(v18)) + v46) = 0;
            v25 = v25 + 8;
        } while (v23 != v25);
        v20 = 0;
        xmm14 = 0;
    }
    v47 = a12;
    *(uint128_t *)&local_228[16] = (uint128_t)as_u32(v11 * 1.1f);
    if (__builtin_expect(!!(a1 >= 1), 0)) {
        v48 = concat256_128(v20, v19);
        v49 = (uint32_t)(a1 + 7) & 0xfffffff8;
        v50 = zext256_64(*(uint64_u *)&local_128[24] - 1);
        v51 = zext256_32(*(uint32_u *)&local_228[16]);
        v52 = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
        v53 = xor256(v_shuffle64x4(v50, v50, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v54 = 0;
        do {
            v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
            v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
            v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v_eq32x8(v48, v48));
            v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
            v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v54,   v47,   trunc128_256(v52),   trunc128_256(v59),   extract128_256(v52, 128),   extract128_256(v59, 128));
            v54 = v54 + 8;
        } while (v49 != v54);
    }
    *(uint64_u *)&local_1e8[112] = v6;
    *(uint64_u *)&local_1e8[136] = (uint32_t)v4;
    *(uint64_u *)&local_1e8[152] = v13;
    *(uint64_u *)&local_1e8[104] = v2;
    if (v4 < 1) {
        v60 = (uint32_t)v3;
        v61 = (uint32_t)v4;
        v62 = 0.0f;
    } else {
        *(uint64_u *)&local_128[40] = v1->f0x20_64;
        v63 = *(ptr_u *)&local_128[32];
        v64 = *(ptr_u *)&local_128[40];
        *(uint64_u *)&local_1e8[160] = v1->f0x48_64;
        v65 = 0;
        v66 = 0.0f;
        v67 = 0;
        do {
            v68 = *(uint64_u *)&local_1e8[160] + (v65 << 3);
            v69 = (uint32_t)*(uint16_u *)v68 << 4;
            v70 = *(uint128_t *)(v6 + v69);
            v71 = (uint32_t)*(uint16_u *)(v68 + 2) << 4;
            v72 = *(uint128_t *)(v6 + v71);
            v73 = (uint32_t)*(uint16_u *)(v68 + 4) << 4;
            v74 = *(uint128_t *)(v6 + v73);
            v75 = (uint32_t)*(uint16_u *)(v68 + 6) << 4;
            v76 = *(uint128_t *)(v6 + v75);
            v77 = v_fsub32x4(v72, v74);
            v78 = v_fsub32x4(v76, v70);
            if (a13 != 0) {
                v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v66 = f32_max_x86(v66, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))));
            }
            v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
            if ((*(uint32_u *)(((char *)(v64)) + ((uint64_t)((uint32_t)v65 >> 5) << 2)) >> ((uint32_t)v65 & 0x1f)) & 1) {
                v83 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v65 = v65 + 1;
            v84 = ((char *)(v63)) + v69;
            *(uint128_t *)v84 = v_fadd32x4(v83, *(uint128_u *)v84);
            v85 = ((char *)(v63)) + v71;
            *(uint128_t *)v85 = v_fadd32x4(v83, *(uint128_u *)v85);
            v86 = ((char *)(v63)) + v73;
            *(uint128_t *)v86 = v_fadd32x4(v83, *(uint128_u *)v86);
            v87 = *(ptr_u *)&local_1e8[168];
            v88 = ((char *)(v63)) + v75;
            *(uint128_t *)v88 = v_fadd32x4(v83, *(uint128_u *)v88);
            v89 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            *(uint128_t *)(*(uint64_u *)&local_1e8[184] + v67) = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), v83);
            *(uint128_t *)(((char *)(v87)) + v67) = v_fmul32x4(v_fadd32x4(v_fadd32x4(v72, v70), v_fadd32x4(v74, v76)), u128(0x3e8000003e800000, 0x3e8000003e800000));
            v67 = v67 + 16;
        } while ((uint32_t)v4 != v65);
        v62 = v66 * 0.25f;
        v91 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_1e8[96] = (uint32_t)v3;
        v92 = v91 << 2;
        v93 = 0;
        do {
            v47 = *(uint64_u *)&local_1e8[112];
            v94 = v93 << 4;
            v95 = *(uint128_t *)(*(uint64_u *)&local_1e8[168] + v94);
            v96 = *(uint64_u *)&local_1e8[160] + (v93 << 3);
            *(uint128_t *)local_1e8 = *(uint128_t *)(v47 + ((uint32_t)*(uint16_u *)v96 << 4));
            *(uint128_t *)&local_1e8[16] = *(uint128_t *)(v47 + ((uint32_t)*(uint16_u *)(v96 + 4) << 4));
            *(uint128_t *)&local_1e8[32] = *(uint128_t *)(v47 + ((uint32_t)*(uint16_u *)(v96 + 6) << 4));
            v97 = *(uint32_u *)&local_1e8[104];
            v98 = *(ptr_u *)&local_1e8[184];
            *(uint128_t *)&local_1e8[48] = *(uint128_t *)(v47 + ((uint32_t)*(uint16_u *)(v96 + 2) << 4));
            v99 = *(uint128_t *)local_1e8;
            v100 = *(uint128_t *)&local_1e8[32];
            v101 = *(uint128_t *)&local_1e8[16];
            v102 = *(uint128_t *)&local_1e8[48];
            v103 = *(uint128_t *)(((char *)(v98)) + v94);
            v104 = v_fmul32x4(u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), v_fsub32x4(v100, v99));
            v105 = v_fmul32x4(u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), v_fsub32x4(v101, v102));
            *(uint128_t *)local_1e8 = v_fsub32x4(v99, v104);
            *(uint128_t *)&local_1e8[16] = v_fadd32x4(v105, v101);
            *(uint128_t *)&local_1e8[32] = v_fadd32x4(v104, v100);
            *(uint128_t *)&local_1e8[48] = v_fsub32x4(v102, v105);
            if (v97 < 1) goto continue_b46;
            v106 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
            v107 = (uint32_t)v93 >> 5;
            v108 = (uint32_t)1 << ((uint8_t)v93 & 0x1f);
            if (a13 == 0) {
                v109 = *(ptr_u *)&local_1e8[152];
                v110 = 0;
                do {
                    v111 = *(uint8_t *)v109;
                    if (v111 == 4) goto continue_b45;
                    v112 = (*(uint32_u *)(*(uint64_u *)&local_128[40] + (v107 << 2)) & v108) == 0;
                    if (v112) {
                        v113 = v103;
                    } else {
                        v113 = v106;
                    }
                    if (v112) {
                        v114 = v106;
                    } else {
                        v114 = v103;
                    }
                    v115 = *(uint128_t *)(*(uint64_u *)&local_1e8[176] + (v110 << 2));
                    local_2c8 = v_fadd32x4(v114, v115);
                    local_2d8 = v_fadd32x4(v113, v115);
                    v116 = sub_1455d2560(&local_2d8, &local_2c8, local_1e8);
                    v117 = *(ptr_u *)&local_128[48];
                    if ((uint8_t)v116 == 0) {
                        v47 = (uint64_t)&local_2c8;
                    } else {
                        *(uint16_u *)(((char *)(v117)) + ((uint64_t)(v111 + (uint32_t)v110) << 1)) = v93;
                        *(uint8_t *)v109 = v111 + 1;
                        v47 = (uint64_t)&local_2c8;
                    }
                continue_b45:
                    v110 = v110 + 4;
                    v109 = ((char *)(v109)) + 1;
                } while (v92 != v110);
            } else {
                v118 = *(ptr_u *)&local_1e8[152];
                v119 = 0;
                do {
                    v120 = *(uint8_t *)v118;
                    if (v120 == 4) goto continue_b35;
                    v121 = *(uint128_t *)(*(uint64_u *)&local_1e8[176] + (v119 << 2));
                    v122 = v_fsub32x4(v121, v95);
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > v62) goto continue_b35;
                    v125 = (*(uint32_u *)(*(uint64_u *)&local_128[40] + (v107 << 2)) & v108) == 0;
                    if (v125) {
                        v126 = v103;
                    } else {
                        v126 = v106;
                    }
                    if (v125) {
                        v127 = v106;
                    } else {
                        v127 = v103;
                    }
                    local_2a8 = v_fadd32x4(v127, v121);
                    local_2b8 = v_fadd32x4(v126, v121);
                    v128 = sub_1455d2560(&local_2b8, &local_2a8, local_1e8);
                    v129 = *(ptr_u *)&local_128[48];
                    if ((uint8_t)v128 == 0) {
                        v47 = (uint64_t)&local_2a8;
                    } else {
                        *(uint16_u *)(((char *)(v129)) + ((uint64_t)(v120 + (uint32_t)v119) << 1)) = v93;
                        *(uint8_t *)v118 = v120 + 1;
                        v47 = (uint64_t)&local_2a8;
                    }
                continue_b35:
                    v119 = v119 + 4;
                    v118 = ((char *)(v118)) + 1;
                } while (v92 != v119);
            }
        continue_b46:
            v61 = *(uint64_u *)&local_1e8[136];
            v93 = v93 + 1;
        } while (v93 != v61);
        v60 = *(uint64_u *)&local_1e8[96];
        v2 = *(uint64_u *)&local_1e8[104];
        xmm8 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v130 = *(ptr_u *)&local_128[32];
    if ((int32_t)v60 >= 1) {
        v131 = v60 << 4;
        v132 = 0;
        do {
            v133 = ((char *)(v130)) + v132;
            v134 = *(uint128_t *)v133;
            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            *(uint128_t *)v133 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))), v134);
            v132 = v132 + 16;
        } while (v131 != v132);
    }
    v137 = ((*(uint64_u *)&local_1e8[88] << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v138 = v5 - v137;
    v139 = *(uint64_u *)&local_1e8[128];
    *(uint64_u *)&local_1e8[144] = v138;
    v140 = (v139 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v141 = v138 - v140;
    v142 = v141 - 32;
    *(uint64_u *)&local_258[24] = v141;
    memset(((void *)(v141)), (v47 & 0xffffffffffffff00) | 255, v139);
    v143 = *(uint64_u *)&local_128[24];
    if ((int32_t)v2 >= 1) {
        v144 = *(ptr_u *)(a6 + 72);
        v145 = 0;
        v146 = __clobbered_r8;
        do {
            v147 = *(uint64_u *)&local_1e8[152];
            v148 = v145 << 2;
            *(uint32_u *)(*(uint64_u *)&local_1e8[144] + v148) = 0x7f7fffff;
            if (*(uint8_t *)(v147 + v145) != 0) goto continue_b71;
            v149 = *(uint128_t *)(*(uint64_u *)&local_1e8[176] + (v145 << 4));
            if ((int32_t)v61 < 1) {
                v150 = 3.4028235e38f;
                v151 = (v147 & 0xffffffffffff0000) | 0xffff;
            } else {
                v152 = *(ptr_u *)&local_1e8[168];
                v153 = 0;
                v154 = 3.4028235e38f;
                v151 = (v146 & 0xffffffffffff0000) | 0xffff;
                do {
                    v155 = v_fsub32x4(v149, *(uint128_u *)v152);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v158 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)));
                    v150 = f32_min_x86(v158, v154);
                    v151 = !(v154 > v158) ? v151 : (uint32_t)v153;
                    v153 = v153 + 1;
                    v152 = ((char *)(v152)) + 16;
                    v154 = v150;
                } while (v61 != v153);
                v146 = v151;
            }
            if (!(v62 > v150)) {
                *(uint32_u *)(a12 + v148) = 0;
                v143 = *(uint64_u *)&local_128[24];
            } else {
                *(uint16_u *)(*(uint64_u *)&local_128[48] + (v145 << 3)) = v151;
                v159 = *(uint64_u *)&local_1e8[152] + v145;
                *(uint8_t *)v159 = *(uint8_t *)v159 + 1;
                v160 = *(ptr_u *)&local_1e8[112];
                v161 = ((char *)(v144)) + ((uint64_t)(uint16_t)v151 << 3);
                *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)(v160)) + ((uint32_t)*(uint16_u *)v161 << 4));
                *(uint128_t *)&local_1e8[16] = *(uint128_t *)(((char *)(v160)) + ((uint32_t)*(uint16_u *)(((char *)(v161)) + 2) << 4));
                *(uint128_t *)&local_1e8[32] = *(uint128_t *)(((char *)(v160)) + ((uint32_t)*(uint16_u *)(((char *)(v161)) + 4) << 4));
                v162 = *(uint128_t *)(((char *)(v160)) + ((uint32_t)*(uint16_u *)(((char *)(v161)) + 6) << 4));
                *(uint64_u *)local_128 = 0x3f0000003f000000;
                *(uint64_u *)&local_128[8] = 0x3f0000003f000000;
                *(uint128_t *)&local_1e8[48] = v162;
                local_298 = v149;
                *(uint32_u *)(v141 - 16) = 2;
                sub_1455d1f80(local_1e8, &local_298, local_128, ((struct s_140303700_1 *)(local_228)), __unset(stack_28));
                v163 = *(float_u *)local_128;
                if (v163 != 0.0f) {
                    if (v163 != 1.0f) {
                        v164 = *(float_u *)&local_128[4];
                        if (v164 != 0.0f) {
                            v165 = f32_unordered(v164, 1.0f);
                            if (f32_lessgreater(v164, 1.0f)) {
                                v146 = (uint64_t)local_128;
                            } else {
                                if (v165) {
                                    v146 = (uint64_t)local_128;
                                    v143 = *(uint64_u *)&local_128[24];
                                    goto continue_b71;
                                }
                                v146 = (uint64_t)local_128;
                                *(uint32_u *)(a12 + v148) = 0;
                            }
                        } else {
                            v146 = (uint64_t)local_128;
                            *(uint32_u *)(a12 + v148) = 0;
                        }
                    } else {
                        v146 = (uint64_t)local_128;
                        *(uint32_u *)(a12 + v148) = 0;
                    }
                } else {
                    v146 = (uint64_t)local_128;
                    *(uint32_u *)(a12 + v148) = 0;
                }
                v143 = *(uint64_u *)&local_128[24];
            }
        continue_b71:
            v145 = v145 + 1;
        } while (v145 != v143);
        xmm8 = 0;
    }
    v166 = ((struct s_1447fe740_35 *)(*(ptr_u *)&local_1e8[120]));
    v167 = (struct s_1447fe740_36 *)a6;
    v168 = v166->f0xf0_64 + (uint64_t)*(uint16_u *)(v166->f0x30_64 + (uint64_t)*(uint32_u *)&local_1e8[80] * 22 + 16) * 360;
    v169 = *(uint16_u *)(v168 + 56);
    *(uint64_u *)&local_258[32] = v169;
    if (v169 != 0) {
        *(uint64_u *)&local_258[40] = v168 + 48;
        v170 = 0;
        do {
            v171 = *(ptr_u *)&local_258[40];
            v172 = v170 << 2;
            *(uint64_u *)&local_228[56] = v170;
            v173 = v172 & 0x1c;
            v174 = v172 >> 5;
            *(uint32_u *)&local_1e8[76] = v173;
            *(uint64_u *)&local_228[48] = v174;
            v175 = *(uint64_u *)v171 + v170 * 36;
            v176 = *(uint64_u *)v175;
            *(uint64_u *)&local_258[16] = v175;
            *(uint64_u *)&local_228[40] = v_shuffle16x8(v176, v176, 0, 2, 3, 1, 4, 5, 6, 7);
            v177 = 0;
            v178 = v173;
            do {
                v179 = *(uint16_u *)(((char *)((void *)&local_278)) + (v177 << 1) + 120);
                v180 = v177 + 1;
                v181 = *(uint16_u *)(((char *)((void *)&local_278)) + ((uint64_t)((uint32_t)v180 & 3) << 1) + 120);
                if (((v179 > v181) | ((*(uint32_u *)(v167->f0x30_64 + (v174 << 2)) >> (((uint32_t)v177 + v178) & 0x1f)) & 1)) != 0) {
                    v177 = v180;
                    continue;
                }
                v182 = *(ptr_u *)&local_128[48];
                *(uint64_u *)&local_128[32] = v180;
                v183 = (uint64_t)v179 << 2;
                v184 = *(uint64_u *)(((char *)(v182)) + ((uint64_t)v181 << 3));
                v185 = (uint64_t)v179 << 3;
                v186 = ((char *)(v182)) + v185;
                v187 = *(uint32_u *)v186;
                v188 = *(uint16_u *)(((char *)(v186)) + 2);
                v189 = *(uint32_u *)(((char *)(v186)) + 4);
                v190 = *(uint16_u *)(((char *)(v186)) + 6);
                v191 = v_truncsats16to8x8(v_eq16x8(v_eq32x4(xmm8, xmm8), insert128(insert128(insert128(insert128((uint128_t)v184, (uint16_t)v187, 64, 16), v188, 80, 16), (uint16_t)v189, 96, 16), v190, 112, 16)));
                v192 = movemask8x16(((uint128_t)v191 << 64) | v191);
                v193 = (v192 & 0x10) != 0 ? (uint32_t)v61 : ((uint16_t)v61 < (uint16_t)v187 ? (uint32_t)v61 : v187);
                v194 = (v192 & 1) != 0 ? (uint32_t)v61 : ((uint16_t)v61 < (uint16_t)v184 ? (uint32_t)v61 : (uint32_t)v184);
                v195 = (v192 & 0x20) != 0 ? v193 : ((uint16_t)v193 < v188 ? v193 : (uint32_t)v188);
                v196 = (v192 & 2) != 0 ? v194 : ((uint16_t)v194 < (uint16_t)(v184 >> 16) ? v194 : (uint32_t)v184 >> 16);
                v197 = (v192 & 0x40) != 0 ? v195 : ((uint16_t)v195 < (uint16_t)v189 ? v195 : v189);
                v198 = (v192 & 4) != 0 ? v196 : ((uint16_t)v196 < (uint16_t)(v184 >> 32) ? v196 : (uint32_t)(v184 >> 32));
                v199 = v167->f0x54_16;
                if (!((v199 > (uint16_t)((v192 & 8) != 0 ? v198 : ((uint16_t)v198 < (uint16_t)(v184 >> 48) ? v198 : (uint32_t)(v184 >> 48)))) ^ (v199 <= (uint16_t)(v192 < 0 ? v197 : ((uint16_t)v197 < v190 ? v197 : (uint32_t)v190))))) {
                    v200 = v167->f0x14_32;
                    if (!(v200 < 1)) {
                        v201 = (uint64_t)v181 << 2;
                        v202 = (void *)v167->f0x18_64;
                        *(uint64_u *)&local_1e8[120] = v183 + 2;
                        *(uint64_u *)&local_1e8[160] = v201;
                        *(uint64_u *)&local_128[40] = v183 + 1;
                        *(uint64_u *)&local_1e8[80] = v201 + 1;
                        *(uint64_u *)&local_1e8[128] = v183 + 3;
                        v203 = *(ptr_u *)&local_128[48];
                        *(uint64_u *)&local_1e8[88] = v201 + 2;
                        v204 = *(ptr_u *)&local_1e8[176];
                        *(uint64_u *)&local_1e8[96] = v201 + 3;
                        v205 = ((uint32_t)v181 << 4) + (uint64_t)v204;
                        v206 = ((uint32_t)v179 << 4) + (uint64_t)v204;
                        v207 = 0;
                        v208 = v62;
                        v209 = 0xffffffff;
                        do {
                            v210 = *(uint16_u *)(((char *)(v203)) + v185);
                            v211 = ((char *)(v202)) + (v207 << 3);
                            v212 = *(uint16_u *)(((char *)(v211)) + 4);
                            if (v212 != v210) {
                                v213 = *(uint16_u *)(((char *)(v211)) + 6);
                            if (__builtin_expect(!!(v212 != v210), 0)) {
                                    v214 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_128[40] << 1));
                                    if (v214 != 0xffff) {
                                        if (v212 == v214 || v213 == v214) goto L_1447ff5f1;
                                        v215 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[120] << 1));
                                        if (v215 != 0xffff) {
                                            if (v212 == v215 || v213 == v215) goto L_1447ff5f1;
                                            v216 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[128] << 1));
                                            if (v216 != 0xffff && (v212 == v216 || v213 == v216)) goto L_1447ff5f1;
                                        }
                                    }
                                    v217 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[160] << 1));
                                    if (v212 != v217 && v213 != v217) {
                                        v218 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[80] << 1));
                                        if (v218 == 0xffff) goto continue_b104;
                                        if (v212 != v218 && v213 != v218) {
                                            v219 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[88] << 1));
                                            if (v219 == 0xffff) goto continue_b104;
                                            if (v212 != v219 && v213 != v219) {
                                                v220 = *(uint16_u *)(((char *)(v203)) + (*(uint64_u *)&local_1e8[96] << 1));
                                                if (v220 == 0xffff || (v212 != v220 && v213 != v220)) goto continue_b104;
                                            }
                                        }
                                    }
                                }
                            }
                        L_1447ff5f1:
                            v221 = *(ptr_u *)&local_1e8[112];
                            v222 = *(uint128_t *)(((char *)(v221)) + ((uint32_t)*(uint16_u *)(((char *)(v211)) + 2) << 4));
                            v223 = *(uint128_t *)(((char *)(v221)) + ((uint32_t)*(uint16_u *)v211 << 4));
                            local_2e8 = *(uint128_t *)v206;
                            local_2f8 = v223;
                            v224 = *(uint128_t *)v205;
                            local_278 = v222;
                            local_288 = v224;
                            *(float_u *)(v141 - 16) = v62;
                            *(ptr_u *)v142 = local_1e8;
                            *(ptr_u *)(v141 - 24) = local_128;
                            ((__regs_t (*)(FD_ANYARGS))sub_144801750)(&local_2e8, &local_288, &local_2f8, &local_278, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &v225);
                            if (v208 > as_f32((uint32_t)v225)) {
                                v208 = as_f32((uint32_t)v225);
                                v209 = v207;
                                xmm14 = *(uint128_t *)local_1e8;
                                xmm15 = *(uint128_t *)local_128;
                            }
                            v203 = *(ptr_u *)&local_128[48];
                        continue_b104:
                            v207 = v207 + 1;
                        } while ((uint64_t)v200 != v207);
                        v178 = *(uint32_u *)&local_1e8[76];
                        if (v209 == -1) {
                            v167 = (struct s_1447fe740_36 *)a6;
                            v61 = *(uint64_u *)&local_1e8[136];
                        } else {
                            v226 = ((struct s_1447fe740_37 *)(*(ptr_u *)&local_258[16]));
                            v227 = *(ptr_u *)&local_1e8[176];
                            *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)(v227)) + ((uint32_t)v226->f0x0_16 << 4));
                            *(uint128_t *)&local_1e8[16] = *(uint128_t *)(((char *)(v227)) + ((uint32_t)v226->f0x2_16 << 4));
                            *(uint128_t *)&local_1e8[32] = *(uint128_t *)(((char *)(v227)) + ((uint32_t)v226->f0x4_16 << 4));
                            v228 = v226->f0x6_16;
                            *(uint64_u *)local_228 = 0x3f0000003f000000;
                            *(uint64_u *)&local_228[8] = 0x3f0000003f000000;
                            *(uint128_t *)&local_1e8[48] = *(uint128_t *)(((char *)(v227)) + (v228 << 4));
                            local_268 = xmm14;
                            *(uint32_u *)(v141 - 16) = 1;
                            sub_1455d1f80(local_1e8, &local_268, local_228, ((struct s_140303700_1 *)(local_128)), __unset(stack_28));
                            v229 = *(uint32_u *)local_128;
                            v230 = *(uint32_u *)&local_128[4];
                            v231 = v_shuffle32x4(v230, v230, 0, 0, 0, 0);
                            v232 = *(uint32_u *)&local_128[8];
                            v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
                            v234 = *(uint32_u *)&local_128[12];
                            v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
                            v236 = *(float_u *)local_128;
                            v61 = *(uint64_u *)&local_1e8[136];
                            v237 = ((char *)(v202)) + ((uint64_t)v209 << 3);
                            v238 = v_fmuladd32x4(v235, *(uint128_u *)&local_1e8[48], v_fmuladd32x4(v233, *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v231, *(uint128_u *)&local_1e8[16], v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0)), *(uint128_u *)local_1e8, xmm15)))));
                            v239 = v_shuffle32x4(v_fmul32x4(v238, *(uint128_u *)(*(uint64_u *)&local_1e8[184] + ((uint32_t)*(uint16_u *)(((char *)(v237)) + 4) << 4))), 0, 0, 1, 2, 7);
                            v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)))) || (v241 = v_shuffle32x4(v_fmul32x4(v238, *(uint128_u *)(*(uint64_u *)&local_1e8[184] + ((uint32_t)*(uint16_u *)(((char *)(v237)) + 6) << 4))), 0, 0, 1, 2, 7), v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)))))) {
                                v243 = *(ptr_u *)&local_258[24];
                                if (!(v236 > 0.99f)) {
                                    if (as_f32((uint32_t)v231) > 0.99f) {
                                        v244 = 1;
                                    } else if (as_f32((uint32_t)v233) > 0.99f) {
                                        v244 = 2;
                                    } else {
                                        if (!(as_f32((uint32_t)v235) > 0.99f)) {
                                            v245 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                                            v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                                            v247 = 3;
                                            v248 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                                            v249 = (v247 & 0xffffffffffff0000) | 0xffff;
                                            goto L_b120;
                                        }
                                        v244 = 3;
                                    }
                                } else {
                                    v244 = 0;
                                }
                                v250 = *(uint16_u *)(((char *)((void *)v226)) + (v244 << 1));
                                v251 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                                v253 = ((char *)(v243)) + (v250 << 1);
                                v254 = *(uint16_u *)v253;
                                v248 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                                if (v254 == 0xffff) {
                                    *(uint16_u *)v253 = *(uint16_u *)a9;
                                    *(uint32_u *)(*(uint64_u *)&local_1e8[144] + (v250 << 2)) = v248;
                                    v249 = v254;
                                } else if (*(float_u *)(*(uint64_u *)&local_1e8[144] + (v250 << 2)) > as_f32((uint32_t)v248)) {
                                    *(uint32_u *)(*(uint64_u *)&local_1e8[144] + (v250 << 2)) = v248;
                                    v249 = v254;
                                } else {
                                    v255 = v254;
                                    v249 = (v255 & 0xffffffffffff0000) | 0xffff;
                                }
                            L_b120:
                                v256 = (uint16_t)v249 != 0xffff;
                                if (v256) {
                                    v257 = v249;
                                } else {
                                    v257 = *(uint16_u *)a9;
                                }
                                v258 = v226->f0x0_64;
                                v259 = (void *)a8;
                                v260 = *(uint64_u *)&local_228[56];
                                *(uint128_u *)&local_1e8[8] = *(uint128_t *)local_128;
                                v261 = ((char *)(v259)) + (uint64_t)v257 * 72;
                                *(uint16_u *)v261 = 516;
                                *(uint16_u *)(((char *)(v261)) + 2) = v260;
                                *(uint64_u *)(((char *)(v261)) + 8) = v258;
                                *(uint128_u *)(((char *)(v261)) + 16) = *(uint128_u *)local_1e8;
                                *(uint64_u *)(((char *)(v261)) + 32) = *(uint64_u *)&local_1e8[16];
                                *(uint16_u *)(((char *)(v261)) + 56) = v257;
                                *(uint64_u *)(((char *)(v261)) + 60) = 0x3f8000003f800000;
                                *(uint32_u *)(((char *)(v261)) + 68) = 0xffff;
                                v262 = (uint32_t)v257 << 5;
                                v263 = (void *)a11;
                                v264 = a10 + v262;
                                *(uint128_t *)v264 = xmm15;
                                *(uint128_t *)(v264 + 16) = v_fmul32x4(rsqrtps(v248), v238);
                                *(v256_u *)(((char *)(v263)) + v262) = *(v256_u *)v264;
                                if (!v256) {
                                    v265 = (void *)a9;
                                    *(uint32_u *)v265 = *(uint32_u *)v265 + 1;
                                }
                            }
                            v167 = (struct s_1447fe740_36 *)a6;
                        }
                        v174 = *(uint64_u *)&local_228[48];
                    } else {
                        v61 = *(uint64_u *)&local_1e8[136];
                    }
                }
                v177 = *(uint64_u *)&local_128[32];
            } while (v177 != 4);
            v170 = *(uint64_u *)&local_228[56] + 1;
        } while (v170 != *(uint64_u *)&local_258[32]);
    }
    if (*(int32_u *)&local_1e8[104] < 1) {
        *(uint32_u *)&local_128[40] = 0;
        return *(uint32_u *)&local_128[40];
    }
    v266 = a10;
    v267 = *(ptr_u *)&local_128[48];
    v268 = *(ptr_u *)&local_1e8[152];
    *(uint32_u *)&local_128[40] = 0;
    *(uint8_t *)&local_1e8[160] = (a11 != 0) & (v266 != 0);
    v269 = 0;
    v270 = *(uint64_u *)&local_128[24];
    do {
        v271 = ((char *)(v268)) + v269;
        v272 = *(uint8_t *)v271;
        if (v272 == 0) goto continue_b162;
        v273 = ((char *)(v267)) + ((uint64_t)((uint32_t)v269 & 0x3fffffff) << 3);
        v274 = *(uint128_t *)(*(uint64_u *)&local_1e8[176] + (v269 << 4));
        if ((*(uint8_t *)&local_128[63] & 1) != 0) {
            v275 = *(ptr_u *)(a6 + 72);
            v276 = 0;
            v277 = 0xff7fffff;
            v278 = 0;
            do {
                v279 = *(uint16_u *)(((char *)(v273)) + (v276 << 1));
                v280 = (uint32_t)v279 << 4;
                v281 = *(uint128_t *)(*(uint64_u *)&local_1e8[184] + v280);
                v282 = ((char *)(v275)) + ((uint64_t)v279 << 3);
                v283 = *(ptr_u *)&local_1e8[112];
                v284 = v_fmul32x4(v281, v_fsub32x4(v274, *(uint128_u *)(*(uint64_u *)&local_1e8[168] + v280)));
                *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)(v283)) + ((uint32_t)*(uint16_u *)v282 << 4));
                v285 = v_shuffle32x4(v284, 0, 0, 1, 2, 7);
                v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                *(uint128_t *)&local_1e8[16] = *(uint128_t *)(((char *)(v283)) + ((uint32_t)*(uint16_u *)(((char *)(v282)) + 2) << 4));
                v287 = v_fmul32x4(v281, v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)));
                *(uint128_t *)&local_1e8[32] = *(uint128_t *)(((char *)(v283)) + ((uint32_t)*(uint16_u *)(((char *)(v282)) + 4) << 4));
                v288 = *(uint128_t *)(((char *)(v283)) + ((uint32_t)*(uint16_u *)(((char *)(v282)) + 6) << 4));
                *(uint64_u *)local_128 = 0x3f0000003f000000;
                *(uint64_u *)&local_128[8] = 0x3f0000003f000000;
                *(uint128_t *)&local_1e8[48] = v288;
                *(uint128_t *)local_258 = v_fsub32x4(v274, v287);
                *(uint32_u *)(v141 - 16) = 10;
                sub_1455d1f80(local_1e8, local_258, local_128, ((struct s_140303700_1 *)(local_228)), __unset(stack_28));
                v289 = *(float_u *)local_128;
                if (v289 == 0.0f) goto continue_b151;
                if (v289 == 1.0f) goto continue_b151;
                v290 = *(float_u *)&local_128[4];
                if (v290 == 0.0f || v290 == 1.0f) goto continue_b151;
                v291 = v_shuffle32x4(v_fmul32x4(v287, v281), 0, 0, 1, 2, 7);
                v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
                v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
                v294 = v293 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v295 = as_f32((uint32_t)v277 & 0x7fffffff);
                if (__builtin_expect(!!(!(v295 > as_f32((uint32_t)v294))), 0)) {
                    v281 = v278;
                }
                v277 = v_select32x4(insert128(v294, (uint32_t)-(int32_t)(as_f32((uint32_t)v294) < v295), 0, 32), v293 ^ u128(0x8000000080000000, 0x8000000080000000), v277);
                v278 = v281;
            continue_b151:
                v276 = v276 + 1;
            } while (v276 < *(uint8_t *)v271);
        } else {
            v296 = 0;
            v277 = 0xff7fffff;
            v278 = 0;
            do {
                v297 = (uint32_t)*(uint16_u *)(((char *)(v273)) + (v296 << 1)) << 4;
                v298 = *(uint128_t *)(*(uint64_u *)&local_1e8[184] + v297);
                v299 = v_shuffle32x4(v_fmul32x4(v298, v_fsub32x4(v274, *(uint128_u *)(*(uint64_u *)&local_1e8[168] + v297))), 0, 0, 1, 2, 7);
                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                v302 = v301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v303 = as_f32((uint32_t)v277 & 0x7fffffff);
                if (v303 > as_f32((uint32_t)v302)) {
                    v278 = v298;
                }
                v296 = v296 + 1;
                v277 = v_select32x4(insert128(v302, (uint32_t)-(int32_t)(as_f32((uint32_t)v302) < v303), 0, 32), v301 ^ u128(0x8000000080000000, 0x8000000080000000), v277);
            } while (v272 != v296);
        }
        v270 = *(uint64_u *)&local_128[24];
        if (a13 != 0) {
            if (!(as_f32((uint32_t)(v277 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v62)) {
                if (!(0.0f > as_f32((uint32_t)v277))) goto L_1447ffc84;
                if (!(as_f32((uint32_t)v277) * as_f32((uint32_t)v277) > *(float_u *)(*(uint64_u *)&local_1e8[144] + (v269 << 2)))) goto L_1447ffc84;
            }
            v267 = *(ptr_u *)&local_128[48];
            goto continue_b162;
        }
    L_1447ffc84:
        v267 = *(ptr_u *)&local_128[48];
        if (!(as_f32((uint32_t)*(uint128_t *)&local_228[16]) > as_f32((uint32_t)v277))) goto continue_b162;
        v304 = *(uint32_u *)&local_128[40];
        v305 = a7 + (int64_t)v304 * 24;
        v306 = *(uint8_t *)&local_1e8[160];
        *(uint64_u *)v305 = (uint64_t)((uint32_t)v269 << 16) | 0xffffffff00000001;
        if (v306 == 0) {
            *(uint16_u *)(v305 + 8) = 0;
            *(uint64_u *)(v305 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v305 + 20) = 0xffff;
        } else {
            v307 = (void *)a9;
            *(uint16_u *)(v305 + 8) = v304;
            v308 = (void *)a10;
            *(uint64_u *)(v305 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v305 + 20) = 0xffff;
            v309 = (uint32_t)v277;
            v310 = ((char *)(v308)) + ((*(int32_u *)v307 + (int64_t)v304) << 5);
            *(uint128_t *)v310 = v_fmuladd32x4(v278, v_shuffle32x4(v309, v309, 0, 0, 0, 0), v274);
            *(uint128_t *)(((char *)(v310)) + 16) = v278;
            v311 = (*(int32_u *)v307 + (int64_t)v304) << 5;
            *(v256_u *)(a11 + v311) = *(v256_u *)(((char *)(v308)) + v311);
        }
        v312 = (void *)a12;
        *(uint32_u *)&local_128[40] = *(uint32_u *)&local_128[40] + 1;
        v270 = *(uint64_u *)&local_128[24];
        *(uint32_u *)(((char *)(v312)) + (v269 << 2)) = 0xff7fffff;
    continue_b162:
        v269 = v269 + 1;
    } while (v269 != v270);
    return *(uint32_u *)&local_128[40];
}

void sub_1447ffdf0(struct s_1447ffdf0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm15;
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v8, v9, v10, v15, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v40, v41, v42, v43, v45, v46, v47, v48, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v89, v90, v91, v92, v93, v94, v95, v96, v99;
    uint16_t v4;
    uint64_t v5, v6, v11, v13, v21, v22, v23, v39, v49, v50, v51, v52, v53, v54;
    uint32_t v7, v12, v14;
    float v16, v37, v44, v56, v65, v83, v84, v85, v86, v87, v88;
    uint8_t v20;
    void *v97, *v98;
    uint8_t local_198[16];

    v1 = __undef128();
    v2 = __undef128();
    v3 = __undef128();
    v4 = a1->f0x148_16;
    if (v4 == 0) {
        return;
    }
    v5 = (uint32_t)v4 << 4;
    v6 = 0;
    v7 = 0xffffffff;
    v8 = u128(0x3f800000, 0x0);
    v9 = 0x3f800000;
    v10 = 0x3f80000000000000;
    do {
        v11 = a1->f0x140_64 + v6;
        v12 = *(uint16_u *)v11;
        v13 = v12 >> 3;
        v14 = v12 & 7;
        v15 = v_fmul32x4(0x3a83126f3b808081, v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v11 + 4))));
        v16 = (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 2) * 0.003921569f;
        v17 = (uint128_t)as_u32(f32_fma(0.001f, (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 6), -0.128f));
        v18 = v_shuffle32x4(v17, (uint128_t)as_u32(f32_fma(0.001f, (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 7), -0.128f)), 0, 4, 2, 3);
        v19 = v_shuffle32x4(v18, (uint128_t)as_u32(f32_fma(0.001f, (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 8), -0.128f)), 0, 1, 4, 3);
        v20 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_shuffle32x4(v19, v17, 0, 1, 2, 4))) & 7;
        if (v14 == 1) {
            if (__builtin_expect(!!(v7 != 1 || (uint16_t)(v12 >> 3) != 1), 0)) {
                v21 = (uint16_t)(v12 >> 3);
                v22 = a1->f0x20_64 + (v21 * 9 + v21 * 18 + v21);
                xmm12 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v22 << 4));
                xmm6 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v22 + 2) << 4));
                if (v20 != 7) {
                    v23 = a1->f0x90_64 + ((uint32_t)(uint16_t)(v12 >> 3) << 4);
                    v24 = *(uint128_t *)v23;
                    v25 = *(uint32_u *)(v23 + 12);
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = v_fadd32x4(v24, v24);
                    v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                    v32 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v26));
                    v33 = v_fmuladd32x4(v_fneg32x4(v26), v31, v_fmul32x4(v28, v27));
                    v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v8 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v9 = v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                    v10 = v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
                }
            } else {
                v13 = 1;
            }
            v35 = (uint128_t)as_u32(1.0f - v16);
            v36 = v_fmuladd32x4(xmm6, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_fmul32x4(xmm12, v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
        } else {
            v37 = (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 3) * 0.003921569f;
            v38 = insert128(v_shuffle32x4((uint128_t)as_u32(v16), insert128(0x3a83126f3b808081, as_u32(v37), 0, 32), 0, 4, 2, 3), (uint64_t)v15, 64, 64);
            if (__builtin_expect(!!(v14 == 2), 1)) {
                if (v7 != 2 || (uint16_t)(v12 >> 3) != 2) {
                    v39 = a1->f0x30_64 + (uint64_t)(uint16_t)(v12 >> 3) * 36;
                    xmm12 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v39 << 4));
                    v40 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v39 + 4) << 4));
                    v3 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v39 + 6) << 4));
                    xmm6 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v39 + 2) << 4));
                    *(uint128_t *)local_198 = v40;
                    if (__builtin_expect(!!(v20 != 7), 0)) {
                        v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                        v42 = (uint32_t)v41;
                        v9 = v_fmuladd32x4(v_fsub32x4(v40, xmm12), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_fsub32x4(v3, xmm6)));
                        v10 = v_fmuladd32x4(v_fsub32x4(xmm6, xmm12), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v3, v40), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
                        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 1, 3)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 0, 3)));
                    }
                } else {
                    v13 = 2;
                }
                v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                v44 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
                v45 = (uint128_t)as_u32(v44 * as_f32((uint32_t)v43));
                v46 = (uint128_t)as_u32(as_f32((uint32_t)v43) * v37);
                v47 = (uint128_t)as_u32(v44 * v16);
                v48 = (uint128_t)as_u32(v16 * v37);
                v36 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_198, v_fmuladd32x4(xmm6, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(xmm12, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))));
            } else {
                if (v14 != 3) goto L_b20;
                if (__builtin_expect(!!(v7 != 3 || (uint16_t)(v12 >> 3) != 3), 0)) {
                    v49 = a1->f0x50_64 + v13 * 44;
                    v50 = (uint32_t)*(uint16_u *)(v49 + 4) << 4;
                    v51 = (uint32_t)*(uint16_u *)(v49 + 6) << 4;
                    v52 = (uint32_t)*(uint16_u *)(v49 + 10) << 4;
                    v53 = (uint32_t)*(uint16_u *)(v49 + 2) << 4;
                    v1 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v49 + 8) << 4));
                    *(uint64_u *)local_198 = (uint32_t)*(uint16_u *)v49 << 4;
                    v3 = *(uint128_t *)(((char *)(a2)) + v51);
                    v2 = *(uint128_t *)(((char *)(a2)) + v52);
                    v54 = (uint32_t)*(uint16_u *)(v49 + 14) << 4;
                    xmm12 = *(uint128_t *)(((char *)(a2)) + *(uint64_u *)local_198);
                    xmm10 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(v49 + 12) << 4));
                    *(uint128_t *)local_198 = *(uint128_t *)(((char *)(a2)) + v50);
                    xmm6 = *(uint128_t *)(((char *)(a2)) + v53);
                    xmm15 = *(uint128_t *)(((char *)(a2)) + v54);
                    if (v20 != 7) {
                        v55 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                        v56 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
                        v57 = (uint128_t)as_u32(v56 * as_f32((uint32_t)v55));
                        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        v59 = (uint128_t)as_u32(as_f32((uint32_t)v55) * v37);
                        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                        v61 = (uint128_t)as_u32(v56 * v16);
                        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                        v63 = (uint128_t)as_u32(v16 * v37);
                        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                        v65 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2));
                        v66 = (uint128_t)as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v55));
                        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        v68 = (uint128_t)as_u32(as_f32((uint32_t)v55) * v65);
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        v70 = (uint128_t)as_u32(v65 * v16);
                        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                        v72 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v16);
                        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                        v74 = (uint128_t)as_u32(v56 * v65);
                        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                        v76 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v56);
                        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                        v78 = (uint128_t)as_u32(v65 * v37);
                        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                        v80 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v37);
                        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        v8 = v_fmuladd32x4(v64, xmm15, v_fmuladd32x4(v2, v62, v_fmuladd32x4(v3, v60, v_fmuladd32x4(xmm6, v58, v_fmuladd32x4(v_fneg32x4(v64), xmm10, v_fneg32x4(v_fmuladd32x4(v62, v1, v_fmuladd32x4(v60, *(uint128_u *)local_198, v_fmul32x4(v58, xmm12)))))))));
                        v9 = v_fmuladd32x4(xmm15, v81, v_fmuladd32x4(xmm10, v79, v_fmuladd32x4(v77, v2, v_fmuladd32x4(v1, v75, v_fmuladd32x4(v_fneg32x4(v81), v3, v_fneg32x4(v_fmuladd32x4(v79, *(uint128_u *)local_198, v_fmuladd32x4(xmm6, v77, v_fmul32x4(xmm12, v75)))))))));
                        v10 = v_fmuladd32x4(v73, xmm15, v_fmuladd32x4(xmm10, v71, v_fmuladd32x4(v3, v67, v_fmuladd32x4(v69, *(uint128_u *)local_198, v_fmuladd32x4(v_fneg32x4(v2), v73, v_fneg32x4(v_fmuladd32x4(v1, v71, v_fmuladd32x4(v67, xmm6, v_fmul32x4(v69, xmm12)))))))));
                    }
                } else {
                    v13 = 3;
                }
                v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                v83 = as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3));
                v84 = as_f32((uint32_t)v82) * v83;
                v85 = v83 * v16;
                v86 = as_f32((uint32_t)v82) * v37;
                v87 = v16 * v37;
                v88 = as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2));
                v89 = (uint128_t)as_u32(v88 * v84);
                v90 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v84);
                v91 = (uint128_t)as_u32(v86 * v88);
                v92 = (uint128_t)as_u32(v86 * as_f32((uint32_t)v15));
                v93 = (uint128_t)as_u32(v85 * v88);
                v94 = (uint128_t)as_u32(v85 * as_f32((uint32_t)v15));
                v95 = (uint128_t)as_u32(v88 * v87);
                v96 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v87);
                v36 = v_fmuladd32x4(xmm15, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(xmm10, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v2, v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v1, v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)local_198, v_fmuladd32x4(xmm6, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(xmm12, v_shuffle32x4(v89, v89, 0, 0, 0, 0)))))))));
            }
        }
        v97 = ((char *)(a3)) + v6;
        *(uint128_t *)v97 = v_shuffle32x4(v36, *(uint128_u *)v97, 0, 1, 2, 7);
        v7 = v13;
    L_b20:
        if (v20 != 7) {
            v98 = ((char *)(a3)) + v6;
            v99 = *(uint128_t *)v98;
            *(uint128_t *)v98 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v8, v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v10, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9, v99))), v99, 0, 1, 2, 7);
        }
        *(uint32_u *)(((char *)(a3)) + v6 + 12) = (uint32_t)(v15 >> 32);
        v6 = v6 + 16;
    } while (v5 != v6);
    return;
}

int8_t sub_144800760(struct s_144800760_0 *a1, void *a2, struct s_144800760_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v12;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    float v11;
    struct s_144800760_32 *v13;
    uint8_t local_58[64];

    v1 = (void *)a5;
    v2 = a6;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    sub_140fb3160(a4, v1, ((char *)(a2)) + 128, v2, ((uint64_t)(local_58)));
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_58)));
    v7 = *(uint128_t *)a1;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(v7, *(uint128_u *)&local_58[48])), 0, 0, 1, 2, 7);
    v9 = a1->f0xc_32;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fsub32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    if (0.0f > v11) {
        v12 = (void *)a8;
        v13 = (struct s_144800760_32 *)a7;
        *(uint128_t *)v12 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v7);
        *(uint128_t *)(((char *)(v12)) + 16) = v6;
        v13->f0x0_64 = 0xffffffff00000001;
        v13->f0x8_16 = 0;
        v13->f0xc_64 = 0x3f8000003f800000;
        v13->f0x14_32 = 0xffff;
    }
    return 0.0f > v11;
}

void sub_144800870(struct s_144800870_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm9;
    uint64_t r11;
    v256_t v1, v18;
    void *v2, *v5;
    struct s_144800870_32 *v3;
    uint64_t v4, v7, v10, v13;
    uint32_t v6, v8, v11, v17;
    uint128_t v9, v12, v14, v15, v16, v19, v20;
    uint8_t local_6c[20];

    v1 = *(v256_t *)&g_14615b440;
    v2 = ((char *)(a3)) + 8;
    v3 = (struct s_144800870_32 *)a5;
    v4 = a2;
    do {
        v5 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)(v2)) - 6) << 4);
        v6 = *(uint16_u *)v5;
        v7 = v6 >> 3;
        v8 = v6 & 7;
        v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(((char *)(v5)) + 2))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        if (v8 == 1) {
            v10 = (uint16_t)(v6 >> 3);
            v11 = *(uint32_u *)(a1->f0x20_64 + (v10 * 9 + v10 * 18 + v10));
            v3->f0x0_16 = 258;
            v3->f0x2_16 = (uint16_t)(v6 >> 3);
            r11 = ((uint64_t)v11 << 32) | (uint32_t)r11;
            v3->f0x4_64 = r11;
            v3->f0x18_f32 = 1.0f - as_f32((uint32_t)v9);
            v3->f0x1c_32 = v9;
        } else if (v8 == 2) {
            v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
            v13 = *(uint64_u *)(a1->f0x30_64 + (uint64_t)(uint16_t)(v6 >> 3) * 36);
            v3->f0x0_16 = 516;
            v3->f0x2_16 = (uint16_t)(v6 >> 3);
            v3->f0x8_64 = v13;
            *(uint128_u *)&v3->f0x18_32 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v12, v9, 0, 0, 5, 4), v9, 0, 2, 4, 4), v_shuffle32x4(v12, v_shuffle32x4(v9, v12, 1, 0, 5, 4), 1, 0, 6, 4));
        } else if (v8 == 3) {
            v14 = insert128(xmm9, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v5)) + 4) * 0.003921569f), 0, 32);
            *(uint128_u *)&local_6c[4] = *(uint128_u *)(a1->f0x50_64 + v7 * 44);
            v3->f0x0_16 = 776;
            v3->f0x2_16 = (uint16_t)(v6 >> 3);
            v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v14, 0, 1, 4, 3));
            *(uint128_u *)&v3->f0x4_64 = *(uint128_u *)local_6c;
            v16 = v_shuffle32x4(v15, v9, 0, 1, 5, 4);
            v17 = *(uint32_u *)&local_6c[16];
            v18 = zext256_64((uint64_t)v_shuffle32x4(v_shuffle64x2(v15, v15, 1, 2), v14, 0, 4, 2, 3));
            __unknown("unlifted vpermps",   trunc128_256(v1),   v_fmul32x4(v_shuffle32x4(v16, v16, 0, 2, 5, 7), v_shuffle32x4(v15, v9, 1, 0, 4, 5)),   extract128_256(v1, 128),   0,   &v19,   &v20);
            v3->f0x14_32 = v17;
            *(v256_u *)&v3->f0x18_32 = v_fmul32x8(v_shuffle64x4(v18, v18, 0, 0, 0, 0), concat256_128(v19, v20));
        }
        v3->f0x38_16 = *(uint16_u *)v2;
        v2 = ((char *)(v2)) + 24;
        v3 = ((struct s_144800870_16 *)(((char *)((void *)v3)) + 72));
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

int32_t sub_144800a40(int32_t a1, void *a2, struct s_141478990_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1;
    void *v2, *v7, *v11, *v15, *v19;
    uint64_t v3, v4, v5, v9, v10, v12, v13, v17, v18;
    uint128_t v6, v8, v14, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_88 = 0;
    local_98 = 0;
    if (a1 < 1) {
        v1 = 0;
    } else {
        v2 = (void *)a6;
        v3 = (uint32_t)a1;
        if (a8 == 0) {
            v1 = 0;
            v4 = 0;
            v5 = 1;
            do {
                v6 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)(((char *)(a4)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)a4, v6)) & 7) == 0) {
                    v7 = (void *)a5;
                    local_78 = v6;
                    ((void (*)(FD_ANYARGS))sub_141478990)(&local_78, a3, v7, &local_88, &local_98,   &v8);
                    if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) > as_f32((uint32_t)v8)) {
                        v9 = (int32_t)v1;
                        v10 = a7 + (v9 << 5);
                        *(uint128_t *)v10 = local_88;
                        *(uint128_t *)(v10 + 16) = local_98;
                        v11 = ((char *)(v2)) + v9 * 24;
                        *(uint64_u *)v11 = v4 | 0xffffffff00000001;
                        *(uint16_u *)(((char *)(v11)) + 8) = v1;
                        *(uint64_u *)(((char *)(v11)) + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(((char *)(v11)) + 20) = 0xffff;
                        v1 = v1 + 1;
                    }
                }
                if (v5 >= v3) break;
                a2 = ((char *)(a2)) + 16;
                v4 = v4 + 0x10000;
                v5 = v5 + 1;
            } while ((int32_t)v1 <= 1023);
        } else {
            v1 = 0;
            v12 = 0;
            v13 = 1;
            do {
                v14 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, *(uint128_u *)(((char *)(a4)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)a4, v14)) & 7) == 0) {
                    v15 = (void *)a5;
                    local_78 = v14;
                    ((void (*)(FD_ANYARGS))sub_141478990)(&local_78, a3, v15, &local_88, &local_98,   &v16);
                    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)) > as_f32((uint32_t)v16)) {
                        v17 = (int32_t)v1;
                        v18 = a7 + (v17 << 5);
                        *(uint128_t *)v18 = local_88;
                        *(uint128_t *)(v18 + 16) = local_98;
                        v19 = ((char *)(v2)) + v17 * 24;
                        *(uint64_u *)v19 = v12 | 0xffffffff00000001;
                        *(uint16_u *)(((char *)(v19)) + 8) = v1;
                        *(uint64_u *)(((char *)(v19)) + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(((char *)(v19)) + 20) = 0xffff;
                        *(uint32_u *)(a8 + (v17 << 2)) = *(uint32_u *)(((char *)(a2)) + 12);
                        v1 = v1 + 1;
                    }
                }
                if (v13 >= v3) {
                    return v1;
                }
                a2 = ((char *)(a2)) + 16;
                v12 = v12 + 0x10000;
                v13 = v13 + 1;
            } while ((int32_t)v1 < 1024);
        }
    }
    return v1;
}

int32_t sub_144800ca0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144800ca0_32 *v1;
    void *v2, *v15, *v40, *v53;
    uint64_t v3, v6, v8, v11, v13, v14, v17, v18, v20, v21, v25, v26, v28, v30, v31, v35, v36, v38, v39,
        v42, v43, v47, v48, v51, v52, v54, v55;
    uint16_t v4, v5, v12;
    uint32_t v7;
    uint128_t v9, v10, v23, v33, v44, v50;
    int32_t v16, v19, v24, v29, v34, v41, v45, v46;
    float v22, v32;
    struct s_141512240_3 *v27;
    struct s_141512240_3 *v37;
    struct s_141512240_3 *v49;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[28];
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_144800ca0_32 *)a5;
    v2 = (void *)a11;
    v3 = v1->f0x30_64 + (uint64_t)a6 * 22;
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = *(uint16_u *)(v3 + 10);
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)&local_c8;
    } else {
        v9 = *(uint128_t *)a4;
        v10 = *(uint128_t *)a3;
        v11 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)&local_c8 - v11;
        v12 = *(uint16_u *)(__clobbered_r10 + 10);
        v13 = ((uint32_t)v12 << 1) + v1->f0x50_64;
        v14 = 0;
        v15 = ((char *)(v2)) + 16;
        v7 = 0;
        do {
            if (*(uint16_u *)(v13 + (v14 << 1)) != 0xffff && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)v15) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v15)) - 16), v9)) & 7) == 0) {
                *(uint32_u *)(v6 + ((int64_t)v7 << 2)) = v14;
                v7 = v7 + 1;
            }
            v14 = v14 + 1;
            v15 = ((char *)(v15)) + 32;
        } while (v4 != v14);
        v5 = v12;
        v8 = v6;
    }
    if (__builtin_expect(!!(a1 < 1), 1)) {
        v16 = 0;
    } else {
        v17 = a9;
        v18 = (uint32_t)a1;
        *(uint32_u *)&local_a8[24] = v5;
        if (__builtin_expect(!!(((a10 == 0) | (v17 == 0)) != 0), 0)) {
            if (a12 == 0) {
                v19 = 0xffff;
                v16 = 0;
                v20 = 0;
                v21 = 1;
                for (;;) {
                    v22 = *(float_u *)(((char *)(a2)) + 12);
                    *(uint64_u *)local_b8 = v6;
                    v23 = *(uint128_t *)a2;
                    *(uint128_t *)local_a8 = 0;
                    local_8c = 0xffff;
                    *(uint32_u *)&local_b8[8] = v7;
                    local_c8 = v23;
                    v24 = *(uint32_u *)&local_a8[24];
                    v25 = a11;
                    *(uint32_u *)(v8 - 48) = v19;
                    *(ptr_u *)(v8 - 32) = &local_8c;
                    *(ptr_u *)(v8 - 56) = local_b8;
                    v26 = a7;
                    v27 = (struct s_141512240_3 *)a5;
                    *(uint32_u *)(v8 - 16) = v24;
                    *(uint64_u *)(v8 - 24) = v25;
                    *(ptr_u *)(v8 - 40) = local_a8;
                    *(uint64_u *)(v8 - 64) = v26;
                    if ((uint8_t)sub_141512240(&local_c8, v22, 0, v27, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0 && v22 > *(float_u *)&local_a8[12]) {
                        v28 = a8 + (int64_t)(int32_t)v16 * 24;
                        *(uint64_u *)v28 = v20 | 0xffffffff00000001;
                        *(uint16_u *)(v28 + 8) = 0;
                        *(uint64_u *)(v28 + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(v28 + 20) = 0xffff;
                        v16 = v16 + 1;
                    }
                    if (v21 >= v18) {
                        return v16;
                    }
                    if ((int32_t)v16 > 1023) {
                        return v16;
                    }
                    a2 = ((char *)(a2)) + 16;
                    v19 = local_8c;
                    v20 = v20 + 0x10000;
                    v21 = v21 + 1;
                }
            } else {
                v29 = 0xffff;
                v16 = 0;
                v30 = 0;
                v31 = 1;
            }
            do {
                v32 = *(float_u *)(((char *)(a2)) + 12);
                *(uint64_u *)local_b8 = v6;
                v33 = *(uint128_t *)a2;
                *(uint128_t *)local_a8 = 0;
                local_8c = 0xffff;
                *(uint32_u *)&local_b8[8] = v7;
                local_c8 = v33;
                v34 = *(uint32_u *)&local_a8[24];
                v35 = a11;
                *(uint32_u *)(v8 - 48) = v29;
                *(ptr_u *)(v8 - 32) = &local_8c;
                *(ptr_u *)(v8 - 56) = local_b8;
                v36 = a7;
                v37 = (struct s_141512240_3 *)a5;
                *(uint32_u *)(v8 - 16) = v34;
                *(uint64_u *)(v8 - 24) = v35;
                *(ptr_u *)(v8 - 40) = local_a8;
                *(uint64_u *)(v8 - 64) = v36;
                if ((uint8_t)sub_141512240(&local_c8, v32, 0, v37, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0 && v32 > *(float_u *)&local_a8[12]) {
                    v38 = (int32_t)v16;
                    v39 = a8 + v38 * 24;
                    *(uint64_u *)v39 = v30 | 0xffffffff00000001;
                    v40 = (void *)a12;
                    *(uint16_u *)(v39 + 8) = 0;
                    *(uint64_u *)(v39 + 12) = 0x3f8000003f800000;
                    *(uint32_u *)(v39 + 20) = 0xffff;
                    *(float_u *)(((char *)(v40)) + (v38 << 2)) = v32;
                    v16 = v16 + 1;
                }
                if (v31 >= v18) {
                    return v16;
                }
                a2 = ((char *)(a2)) + 16;
                v29 = local_8c;
                v30 = v30 + 0x10000;
                v31 = v31 + 1;
            } while ((int32_t)v16 < 1024);
        } else {
            v41 = 0xffff;
            v42 = 0;
            v16 = 0;
            v43 = 1;
            do {
                v44 = *(uint128_t *)a2;
                v45 = *(uint32_u *)(((char *)(a2)) + 12);
                *(uint64_u *)local_b8 = v6;
                *(uint128_t *)local_a8 = 0;
                local_8c = 0xffff;
                *(uint32_u *)&local_b8[8] = v7;
                local_c8 = v44;
                v46 = *(uint32_u *)&local_a8[24];
                v47 = a11;
                *(uint32_u *)(v8 - 48) = v41;
                *(ptr_u *)(v8 - 32) = &local_8c;
                *(ptr_u *)(v8 - 56) = local_b8;
                v48 = a7;
                v49 = (struct s_141512240_3 *)a5;
                *(uint32_u *)(v8 - 16) = v46;
                *(uint64_u *)(v8 - 24) = v47;
                *(ptr_u *)(v8 - 40) = local_a8;
                *(uint64_u *)(v8 - 64) = v48;
                if ((uint8_t)sub_141512240(&local_c8, v45, 0, v49, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                    v50 = *(uint128_t *)local_a8;
                    if (((uint8_t)(v_fcmp_olt32x4(v50, v44) >> 96) & 1) != 0) {
                        v51 = (int32_t)v16;
                        v52 = a8 + v51 * 24;
                        *(uint64_u *)v52 = v42 | 0xffffffff00000001;
                        v53 = (void *)a12;
                        *(uint16_u *)(v52 + 8) = v16;
                        *(uint64_u *)(v52 + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(v52 + 20) = 0xffff;
                        if (v53 != NULL) {
                            *(uint32_u *)(((char *)(v53)) + (v51 << 2)) = v45;
                        }
                        v54 = v51 << 5;
                        v55 = a9 + v54;
                        *(uint128_t *)v55 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v50, v50, 3, 3, 7, 7), v44);
                        *(uint128_t *)(v55 + 16) = v50;
                        *(v256_u *)(a10 + v54) = *(v256_u *)v55;
                        v16 = v16 + 1;
                    }
                }
                if (v43 >= v18) {
                    return v16;
                }
                a2 = ((char *)(a2)) + 16;
                v41 = local_8c;
                v42 = v42 + 0x10000;
                v43 = v43 + 1;
            } while ((int32_t)v16 < 1024);
        }
    }
    return v16;
}

void sub_144801150(struct s_144801150_0 *a1)
{
    uint64_t v1, v15, v16, v35, v36, v44, v48;
    uint128_t v2, v4, v5, v6, v7, v8, v22, v23, v25, v26, v28, v29, v30, v31, v32, v38, v39, v40, v41,
        v42, v43, v45, v46, v47;
    float v3, v9, v10, v11, v33, v34;
    uint32_t v12, v14, v37;
    int64_t v13;
    uint16_t v17;
    struct s_144801150_32 *v18;
    uint32_t v19;
    struct s_144801150_35 *v20;
    struct s_144801150_36 *v21;
    struct s_144801150_37 *v24;
    void *v27;
    uint8_t local_4128[16384];
    uint128_t local_128;
    uint8_t local_118[80];
    uint8_t local_a8[16];

    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2);
    if ((~*(uint8_t *)(v1 + 1) & 3) == 0) {
        return;
    }
    v2 = *(uint128_t *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v1 * 608 + 144);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return;
    }
    v3 = (float)*(double_u *)(a1->f0x28_64 + 88);
    v4 = sinf(v3 + 3.0f);
    v5 = sinf(f32_fma(v3, 10.0f, 1.0f));
    v6 = sinf(v3 * 6.0f);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_fma(f32_fma(as_f32((uint32_t)v5), 0.8f, f32_fma(0.5f, as_f32((uint32_t)v4), as_f32((uint32_t)v6))), 0.7989131f, 0.45937502f) * f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)), 30.0f);
    if (!(v11 > 1.0f)) {
        return;
    }
    __chkstk();
    v12 = a1->f0x34_32;
    if (v12 < 1) {
        return;
    }
    *(uint64_u *)&local_118[72] = *(uint64_u *)(a1->f0x0_64 + 120);
    v13 = 0;
    v14 = v12;
    do {
        v15 = a1->f0x38_64 + (v13 << 2);
        if ((*(uint8_t *)(v15 + 1) & 0xb) != 3 || (uint64_t)v13 == a1->f0x8_16) goto continue_b17;
        v16 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v15 * 608;
        v17 = *(uint16_u *)(v16 + 10);
        if (v17 == 0 || *(int32_u *)(v16 + 404) <= (int32_t)popcnt32((uint32_t)v17)) goto continue_b17;
        v18 = (struct s_144801150_32 *)a1->f0x28_64;
        v19 = *(uint32_u *)(v16 + 12);
        v20 = (struct s_144801150_35 *)sub_144f70230(((void *)(v18->f0x108_64)), ((void *)(*(uint64_u *)(v18->f0x2f8_64 + 8))), v19);
        v21 = (struct s_144801150_36 *)v20->f0x18_64;
        sub_1447e3550(((void *)(v21->f0x0_64)), v21->f0x8_16, &local_128, local_118);
        v22 = local_128;
        v23 = *(uint128_t *)local_118;
        v24 = ((struct s_140014250_35 *)(*(ptr_u *)&local_118[72]));
        v25 = v_fsub32x4(v23, v22);
        v26 = v_fmul32x4(v_fadd32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)&local_118[16] = v26;
        v27 = (void *)v24->f0x30_64;
        *(uint128_t *)&local_118[48] = 0;
        if (!(*(uint16_u *)(((char *)(v27)) + v13 * 22 + 2) < 2)) {
            v33 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            v34 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v25), v33), as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6)));
            v35 = 2 - (uint64_t)(v34 == v33);
            *(uint128_t *)&local_118[32] = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v20)) + 224), *(uint128_u *)(((char *)((void *)v20)) + 208)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v36 = (uint64_t)local_a8 + ((f32_unordered(v34, as_f32((uint32_t)v25)) ? v35 : (f32_lessgreater(v34, as_f32((uint32_t)v25)) ? v35 : 0)) << 2);
            if (as_f32(as_u32(*(float_u *)(v36 - 80) - *(float_u *)(v36 - 96)) & 0x7fffffff) > 0.3f * v34) goto continue_b17;
            *(uint32_u *)(v36 - 64) = 0x3f800000;
            v32 = *(uint128_t *)&local_118[48];
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26);
        }
        v37 = v20->f0x24_32;
        if (v37 >= 1) {
            v38 = v_fmul32x4(v25, v25);
            v39 = v_shuffle32x4(v38, v38, 0, 2, 4, 6);
            v40 = v_shuffle32x4(v38, v38, 1, 2, 5, 6);
            v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7)), v_fadd32x4(v39, v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0, 2, 4, 4)), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) * v11);
            v44 = (int64_t)v37 << 4;
            v45 = (uint128_t)as_u32((float)v37);
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = rcpps(v46);
            v48 = 0;
            do {
                *(uint128_t *)(local_4128 + v48) = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v32, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47)));
                v48 = v48 + 16;
            } while (v44 != v48);
        }
        sub_144801700(v18, v19, local_4128);
        v14 = a1->f0x34_32;
    continue_b17:
        v13 = v13 + 1;
    } while (v13 < v14);
    return;
}

void sub_144801590(struct s_144801590_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v9, *v13, *v16;
    uint128_t v4;
    uint64_t v5, v8, v11, v15;
    struct s_144801590_33 *v6;
    uint32_t v7, v14;
    float v10;
    uint16_t v12;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(a1->f0x230_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a2,   &v4);
    *(uint32_u *)a3 = v4;
    v5 = *(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)(a2 >> 16) << 3);
    v6 = ((struct s_14117c260_1 *)(*(ptr_u *)(a1->f0x230_64 + ((uint64_t)*(uint16_u *)(v5 + 4) << 3))));
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6);
    if (v7 == 7) {
        v8 = VCALL(v6, 16)(v6);
        v9 = (void *)(v8 + (uint64_t)*(uint16_u *)(v5 + 2) * 176);
        *(float_u *)a4 = f32_sqrt(*(float_u *)(((char *)(v9)) + 144));
        v10 = f32_sqrt(*(float_u *)(((char *)(v9)) + 148));
    } else {
        if (v7 != 6) {
            if (v7 != 5) {
                return;
            }
            v11 = VCALL(v6, 16)(v6);
            v12 = *(uint16_u *)(v5 + 2);
            v13 = (void *)(v11 + (uint64_t)v12 * 304);
            *(float_u *)a4 = f32_sqrt(*(float_u *)(((char *)(v13)) + 272));
            *(float_u *)v2 = f32_sqrt(*(float_u *)(((char *)(v13)) + 276));
            *(uint32_u *)v3 = *(uint32_u *)(v6->f0x60_64 + ((uint32_t)v12 << 7) + 108);
            v14 = *(uint32_u *)(((char *)(v13)) + 288);
            *(uint32_u *)v1 = v14;
            return;
        }
        v15 = VCALL(v6, 16)(v6);
        v16 = (void *)(v15 + (uint64_t)*(uint16_u *)(v5 + 2) * 304);
        *(float_u *)a4 = f32_sqrt(*(float_u *)(((char *)(v16)) + 272));
        v10 = f32_sqrt(*(float_u *)(((char *)(v16)) + 276));
    }
    *(float_u *)v2 = v10;
    *(uint32_u *)v3 = 0;
    v14 = 0x7f7fffff;
    *(uint32_u *)v1 = v14;
    return;
}

void sub_144801700(struct s_144801700_0 *a1, uint32_t a2, void *a3)
{
    struct s_144801700_33 *v1;

    v1 = (struct s_144801700_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    memcpy(((void *)(((uint64_t)v1->f0x38_32 << 4) + a1->f0x180_64)), a3, (int64_t)(int32_t)v1->f0x24_32 << 4); return;
}

__regs_t sub_144801750(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;
    float v3, v18, v19, v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31;

    v1 = a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(*(uint128_t *)a2, v4);
    v7 = v_fsub32x4(*(uint128_t *)a4, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) > v3) || !(as_f32((uint32_t)v13) > v3)), 1)) {
        if (__builtin_expect(!!(!(1e-6f >= as_f32((uint32_t)v12)) || !(1e-6f >= as_f32((uint32_t)v13))), 1)) {
            v14 = v_fsub32x4(v4, v5);
            v15 = v_shuffle32x4(v_fmul32x4(v7, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (1e-6f >= as_f32((uint32_t)v12)) {
                v18 = 0.0f;
                v19 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v17) / as_f32((uint32_t)v13), 0.0f), 1.0f);
            } else {
                v20 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v13)), 0)) {
                    v18 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v22 ^ 0x80000000) / as_f32((uint32_t)v12), 0.0f), 1.0f);
                    v19 = 0.0f;
                } else {
                    v23 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)v_fmuladd32x4(v13, v12, v_fneg32x4(v_fmul32x4(v25, v25))));
                    if (v26 != 0.0f) {
                        v18 = f32_min_x86(f32_max_x86(f32_fma(-as_f32((uint32_t)v22), as_f32((uint32_t)v13), as_f32((uint32_t)v25) * as_f32((uint32_t)v17)) / v26, 0.0f), 1.0f);
                    } else {
                        v18 = 0.0f;
                    }
                    v19 = f32_fma(v18, as_f32((uint32_t)v25), as_f32((uint32_t)v17)) / as_f32((uint32_t)v13);
                    if (__builtin_expect(!!(0.0f > v19), 0)) {
                        v18 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v22 ^ 0x80000000) / as_f32((uint32_t)v12), 0.0f), 1.0f);
                        v19 = 0.0f;
                    } else if (v19 > 1.0f) {
                        v18 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v25) - as_f32((uint32_t)v22)) / as_f32((uint32_t)v12), 0.0f), 1.0f);
                        v19 = 1.0f;
                    }
                }
            }
            *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v6, v4);
            v27 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v7, *(uint128_u *)a3);
            *(uint128_t *)v2 = v27;
        } else {
            *(uint128_t *)v1 = *(uint128_t *)a1;
            *(uint128_t *)v2 = *(uint128_t *)a3;
            v27 = *(uint128_t *)v2;
        }
        v28 = v_fsub32x4(*(uint128_t *)v1, v27);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        rax = v1;
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    } else {
        v31 = 0x7f7fffff;
    }
    return __regs(  rax,   v31);
}
