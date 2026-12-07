#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442dad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140bf77d0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/task/ai_141824ad0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2330.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2340.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2370.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4720.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4760.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf47a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf47e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_143652f70.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143a57170.h"
#include "americas/src/sub_story/game/peds/peds_143a571a0.h"
#include "americas/src/sub_story/game/peds/peds_143a571d0.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_1442c9580.h"
#include "americas/src/sub_story/game/system/system_1442d6d20.h"
#include "americas/src/sub_story/game/system/system_1442d6e90.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/animation/animation_1442daa50.h"
#include "americas/src/sub_story/game/peds/peds_1442dabe0.h"
#include "americas/src/sub_story/game/animation/animation_1442dad20.h"
#include "americas/src/sub_story/game/renderer/renderer_144372910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a4e0.h"
#include "americas/src/sub_story/game/network/network_144d97680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465cc7c0::vf1(void *a2)
{
    struct s_1442dad50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cc940 *)((struct class_1465cc940 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465cc7c0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xc4b5b6c6);
}

void *class_1465cc7c0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc4b5b6c6;
    return a2;
}

struct class_14659e650 *class_1465cc7c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cca418));
}

struct class_1465cc940 *class_1465cc940::ctor(struct class_1465cc7c0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc940_vtbl *)((void *)&g_1465cc940));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0x3e800000;
    this->f0x74_8 = this->f0x74_8 & 0xc0;
    return this;
}

int8_t class_1465cc940__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2eaba104) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc940__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2eaba104;
    return a2;
}

struct class_1465cc940 *class_1465cc940::vf3(uint32_t a2)
{
    struct s_1442daee0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465cc940::vf4()
{
    struct s_1442dafb0_32 *v1;
    struct s_1442dafb0_35 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    struct s_1442dafb0_37 *v8;
    uint8_t local_41;
    uint64_t local_40;
    uint64_t local_38;

    sub_140bdc940(this);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa0848);
    sub_1442db160(this);
    v1 = (struct s_1442dafb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1442dafb0_35 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
                v8 = (struct s_1442dafb0_37 *)sub_143a47d80(((struct s_140e77940_0 *)(((char *)(v7)) + 32)));
                if (v8 == NULL) goto break_b8;
                this->f0x70_32 = v8->f0xc_32;
                goto break_b8;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_1442dafb0_35 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
break_b8:
    local_41 = 0;
    sub_1442db2a0(this, &local_41);
    if (local_41 == 1) {
        sub_1442db550(this);
        local_38 = 0;
        local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442db830)), 0, &local_38)));
        sub_143652f70(((void *)(this->f0x10_64)), &local_40, 0);
    }
    if (*(uint8_t *)(this->f0x8_64 + 17) == 1) {
        sub_1442dbb00(this);
    }
    sub_1442d6e90(this);
    return;
}

uint64_t class_1465cc940::vf6()
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
}

void class_1465cc940::vf7()
{
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa0848); return;
}

void class_1465cc940::vf11()
{
    sub_1442d6e90(this); return;
}

void sub_1442db160(struct class_1465cc940 *a1)
{
    struct s_1442db160_32 *v1;
    uint128_t v2, v5;
    uint64_t v3, v6;
    struct s_1442db160_33 *v4;
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1442db160_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_b8 = (void *)sub_1442def60;
    *(uint32_u *)&local_b8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_b8, 16);
    *(ptr_u *)&local_a8[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_a8;
    v3 = *(uint64_u *)&local_a8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
    *(uint64_u *)&local_68[24] = v3;
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)), 0xb181bee9, local_68, 1, 0);
    v4 = (struct s_1442db160_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_b8 = (void *)sub_1442df040;
    *(uint32_u *)&local_b8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_b8, 16);
    *(ptr_u *)&local_a8[24] = (void *)sub_1403b5120;
    v5 = *(uint128_u *)local_a8;
    v6 = *(uint64_u *)&local_a8[24];
    *(uint64_u *)&local_88[24] = v6;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_a8[16];
    *(uint128_u *)local_88 = v5;
    sub_140a53050(((struct s_14020d810_34 *)(v4->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xeb2c87f0, local_88, 1, 1);
    return;
}

void sub_1442db2a0(struct class_1465cc940 *a1, void *a2)
{
    struct s_1442db2a0_32 *v1;
    struct class_1462e6510 *v2, *v15, *v24;
    uint64_t v3, v9, v10, v13, v16, v17, v18, v20, v22, v23, v25, v26;
    uint8_t v4, v19, v21, v27, v28;
    struct s_1442db2a0_33 *v5;
    struct s_1442db2a0_34 *v6;
    uint32_t v7;
    void *v8, *v14;
    struct s_1442db2a0_35 *v11;
    struct s_1442db2a0_36 *v12;
    uint64_t local_48;

    v1 = (struct s_1442db2a0_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36(v2)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    local_48 = (uint64_t)v5;
    if (((v1 == NULL) | (v5 == NULL)) != 0) {
        return;
    }
    v6 = (struct s_1442db2a0_34 *)v1->f0x20_64;
    do {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b10;
        v8 = (void *)v6->f0x10_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1442db2a0_35 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v11 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x29432610)   == 0) goto continue_b9;
            v12 = (struct s_1442db2a0_36 *)sub_14523f890(((void *)(a1->f0x10_64)));
            sub_141317e70(((struct s_1401ef860_0 *)(v11->f0xc0_64)), ((struct class_14633aab0 *)(v12->f0x50_64)));
            if ((v11->f0xfd_8 & 1) != 0) {
                return;
            }
            if ((uint8_t)sub_1430c7ef0(((char *)((void *)v11)) + 192, v2, 0x275822c4) == 0) {
                return;
            }
            v11->f0xfd_8 = v11->f0xfd_8 | 1;
            v13 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v11)) + 32)));
            v14 = (void *)sub_143a571a0((uint8_t)v13);
            if (v14 == NULL) {
                return;
            }
            v15 = (struct class_1462e6510 *)sub_142bf2340(v11->f0x20_32);
            v16 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, ((char *)(v14)) + 8, ((uint64_t)(v15)));
            a1->f0x74_8 = (a1->f0x74_8 & 0xfe) | (uint8_t)v16;
            v17 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, ((char *)(v14)) + 12, ((uint64_t)(v15)));
            a1->f0x74_8 = (a1->f0x74_8 & 0xfd) | ((uint8_t)v17 << 1);
            if ((uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v11)) + 32))) == 0) {
                v18 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, v14, ((uint64_t)(v15)));
                v19 = (uint8_t)v18 << 2;
            } else {
                v19 = 0;
            }
            a1->f0x74_8 = (a1->f0x74_8 & 0xfb) | v19;
            if ((uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v11)) + 32))) == 0) {
                v20 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, ((char *)(v14)) + 4, ((uint64_t)(v15)));
                v21 = (uint8_t)v20 << 3;
            } else {
                v21 = 0;
            }
            a1->f0x74_8 = (a1->f0x74_8 & 0xf7) | v21;
            v22 = sub_142bf47a0(((struct s_140e77940_0 *)(((char *)((void *)v11)) + 32)));
            v23 = sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v11)) + 32)));
            if ((uint8_t)v22 != 5) {
                v24 = (uint8_t)v23 != 0 ? v15 : v2;
                v25 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, ((char *)(v14)) + 16, ((uint64_t)(v24)));
                a1->f0x74_8 = (a1->f0x74_8 & 0xef) | ((uint8_t)v25 << 4);
                v26 = sub_1442dd8c0(a1, ((struct s_1401ef860_0 *)(v5->f0x20_64)), ((char *)((void *)v11)) + 192, ((char *)(v14)) + 20, ((uint64_t)(v24)));
                v27 = a1->f0x74_8;
                v28 = (uint8_t)v26 << 5;
            } else {
                v27 = a1->f0x74_8 & 0xef;
                v28 = 0;
            }
            a1->f0x74_8 = (v27 & 0xdf) | v28;
            if (a2 == NULL) {
                return;
            }
            *(uint8_t *)a2 = (v27 & 2) != 0 ? 1 : ((v27 & 1) != 0 ? 1 : ((v27 & 0x1c) != 0 ? 1 : (uint32_t)(v28 >> 5)));
            return;
        continue_b9:
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_b10:
        v6 = (struct s_1442db2a0_34 *)v6->f0x28_64;
    } while (v6 != NULL);
    return;
}

void sub_1442db550(struct class_1465cc940 *a1)
{
    struct s_1442db550_32 *v1;
    struct s_1442db550_33 *v2;
    struct s_1442db550_34 *v3;
    uint32_t v4, v26, v27;
    void *v5, *v11, *v13, *v14, *v16;
    uint64_t v6, v7, v9, v12;
    struct s_1442db550_35 *v8;
    float v10;
    v256_t v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_168[49];
    uint8_t local_128[12];
    uint8_t local_88[64];

    v1 = (struct s_1442db550_32 *)a1->f0x10_64;
    v2 = (struct s_1442db550_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442db550_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442db550_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b6;
            v9 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
            if (__builtin_expect(!!(v9 == 0), 1)) {
                return;
            }
            sub_140c8c270(((struct class_1461bf888 *)(local_128)));
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0xeee0a2b6;
            *(uint8_t *)&local_168[16] = 1;
            *(uint128_t *)&local_168[32] = 0;
            *(uint8_t *)&local_168[48] = 0;
            *(uint64_u *)local_128 = 0xffffffff0001ffff;
            *(uint32_u *)&local_128[8] = 0;
            if ((uint8_t)sub_1417e1f70(((void *)(v9 + 7120)), local_168) == 0) {
                return;
            }
            v10 = *(float_u *)&local_168[4];
            if (v10 == 0.0f) {
                return;
            }
            v11 = ((char *)((void *)v8)) + 32;
            v12 = sub_142bf4660(((struct s_140e77940_0 *)(v11)));
            v13 = (void *)sub_143a571a0((uint8_t)v12);
            if (v13 == NULL) {
                return;
            }
            v14 = ((char *)((void *)v8)) + 128;
            v15 = *(v256_u *)v14;
            v16 = ((char *)((void *)v8)) + 144;
            v17 = *(uint32_u *)&local_168[4];
            *(v256_u *)&local_88[16] = *(v256_u *)v16;
            *(v256_u *)local_88 = v15;
            ((float (*)(FD_ANYARGS))sub_1442c12d0)(v8->f0x38_32, v8->f0xdc_32, v17, 0,   &v18);
            v19 = *(uint128_t *)(((char *)((void *)v8)) + 176);
            v20 = (uint32_t)v18;
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 160), v_fmuladd32x4(0, *(uint128_u *)v16, v_fmuladd32x4(*(uint128_t *)v14, 0, v19)));
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_shuffle32x4(v21, v19, 0, 1, 2, 7);
            v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v23));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            sub_1442dd590(a1, ~a1->f0x74_8 & 1, local_88, ((char *)(v13)) + 8, 0x3ec3bb37);
            sub_1442dd590(a1, (a1->f0x74_8 & 2) == 0, local_88, ((char *)(v13)) + 12, 0xafce3373);
            sub_1442dd590(a1, (a1->f0x74_8 & 4) == 0, local_88, v13, 0xa49bbd43);
            sub_1442dd590(a1, (a1->f0x74_8 & 8) == 0, local_88, ((char *)(v13)) + 4, 0xb35aba83);
            v26 = (uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v11))) == 0 ? (uint32_t)0x8133de19 : 0xa49bbd43;
            sub_1442dd590(a1, (a1->f0x74_8 & 0x10) == 0, local_88, ((char *)(v13)) + 16, v26);
            v27 = (uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v11))) != 0 ? (uint32_t)0xb35aba83 : 0x8133de19;
            sub_1442dd590(a1, (a1->f0x74_8 & 0x20) == 0, local_88, ((char *)(v13)) + 20, v27);
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442db550_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

int32_t sub_1442db830(struct s_1442db830_0 *a1)
{
    uint64_t rdi;
    struct s_1442db830_32 *v1;
    struct class_1462e6510 *v2;
    uint32_t v3, v5, v10, v21, v22;
    struct s_1442db830_33 *v4;
    void *v6, *v15, *v17;
    uint64_t v7, v8, v11, v12, v16, v20;
    struct s_1442db830_34 *v9;
    float v13;
    bool v14;
    struct s_1442d8b30_1 *v18;
    struct s_1442db830_36 *v19;
    uint8_t local_3c88[24];
    uint8_t local_3c48[49];
    uint8_t local_3c08[12];
    uint8_t local_3b68[15144];

    __chkstk();
    v1 = (struct s_1442db830_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return v3;
    }
    v4 = (struct s_1442db830_33 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   == 0) goto continue_b6;
            v10 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v11 = ((uint64_t)(sub_144d9f7c0(v10)));
            if (__builtin_expect(!!(v11 == 0), 1)) {
                return v3;
            }
            sub_140c8c270(((struct class_1461bf888 *)(local_3c08)));
            *(uint64_u *)local_3c48 = 0;
            *(uint64_u *)&local_3c48[8] = 0xeee0a2b6;
            *(uint8_t *)&local_3c48[16] = 1;
            *(uint128_t *)&local_3c48[32] = 0;
            *(uint8_t *)&local_3c48[48] = 0;
            *(uint64_u *)local_3c08 = 0xffffffff0001ffff;
            *(uint32_u *)&local_3c08[8] = 0;
            v12 = sub_1417e1f70(((void *)(v11 + 7120)), local_3c48);
            v3 = ((uint64_t)local_3c08 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v12 == 0) {
                return v3;
            }
            v13 = *(float_u *)&local_3c48[4];
            v14 = f32_unordered(v13, 0.0f);
            if (!f32_lessgreater(v13, 0.0f) && !v14) {
                return 0;
            }
            v15 = ((char *)((void *)v9)) + 32;
            v16 = sub_142bf4660(((struct s_140e77940_0 *)(v15)));
            v17 = (void *)sub_143a571a0((uint8_t)v16);
            if (v17 == NULL) {
                return v3;
            }
            v18 = (struct s_1442d8b30_1 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
            v19 = (struct s_1442db830_36 *)class_1462e6510__vf36(v2);
            sub_14521d3d0(((struct s_140034e90_1 *)(local_3c88)), ((struct s_140075a70_38 *)(v19->f0x88_64)), 0, 0, 1);
            *(ptr_u *)&local_3c88[16] = (void *)&g_14ab6cf90;
            v20 = sub_1442dd2f0(((struct s_1400f3720_60 *)(v9)), v2, v18, ((struct s_144a7a4e0_0 *)(local_3c88)));
            if ((uint8_t)v20 != 0) {
                sub_14536d360(((struct class_146696f80 *)(local_3b68)), ((struct class_146699e40 *)(*(uint64_u *)(v19->f0x80_64 + 64))), ((struct s_140034e90_1 *)(local_3c88)));
                sub_1442dd530(a1, ~a1->f0x74_8 & 1, ((struct class_146696f80 *)(local_3b68)), ((char *)(v17)) + 8, 0x3ec3bb37);
                sub_1442dd530(a1, (a1->f0x74_8 & 2) == 0, ((struct class_146696f80 *)(local_3b68)), ((char *)(v17)) + 12, 0xafce3373);
                sub_1442dd530(a1, (a1->f0x74_8 & 4) == 0, ((struct class_146696f80 *)(local_3b68)), v17, 0xa49bbd43);
                sub_1442dd530(a1, (a1->f0x74_8 & 8) == 0, ((struct class_146696f80 *)(local_3b68)), ((char *)(v17)) + 4, 0xb35aba83);
                v21 = (uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v15))) == 0 ? (uint32_t)0x8133de19 : 0xa49bbd43;
                sub_1442dd530(a1, (a1->f0x74_8 & 0x10) == 0, ((struct class_146696f80 *)(local_3b68)), ((char *)(v17)) + 16, v21);
                v22 = (uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v15))) != 0 ? (uint32_t)0xb35aba83 : 0x8133de19;
                sub_1442dd530(a1, (a1->f0x74_8 & 0x20) == 0, ((struct class_146696f80 *)(local_3b68)), ((char *)(v17)) + 20, v22);
                sub_144e2aa90(local_3b68);
            }
            v3 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
            sub_144e3f350(((struct s_140034e90_1 *)(local_3c88)));
            return v3;
        continue_b6:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b7:
        v4 = (struct s_1442db830_33 *)v4->f0x28_64;
    } while (v4 != NULL);
    return v3;
}

void sub_1442dbb00(struct class_1465cc940 *a1)
{
    struct s_1442dbb00_32 *v1;
    struct s_1442dbb00_33 *v2;
    uint32_t v3, v15, v17, v18, v24;
    void *v4, *v34;
    uint64_t v5, v6, v8, v30, v37;
    struct s_1442dbb00_34 *v7;
    struct s_1442dbb00_35 *v9;
    int32_t v10;
    uint128_t v11, v12, v13, v14, v20, v21, v27, v28, v29, v31, v32, v33, v35, v36, v38, v39, v40, v41;
    struct s_1442dbb00_36 *v16;
    uint8_t v19;
    struct s_1442dbb00_37 *v22;
    struct s_1442dbb00_38 *v23;
    float v25;
    bool v26;
    uint8_t local_128[96];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1442dbb00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442dbb00_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442dbb00_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
            v8 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v7)) + 32)));
            v9 = (struct s_1442dbb00_35 *)sub_143a571a0((uint8_t)v8);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return;
            }
            v10 = (uint32_t)sub_145272d80(((struct s_1401ef860_0 *)(v7->f0xc0_64)));
            if (v10 < 1) {
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
            } else {
                v15 = 0;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                do {
                    v16 = (struct s_1442dbb00_36 *)sub_144372910(((struct s_1401ef860_0 *)(v7->f0xc0_64)), v15);
                    v17 = v16->f0x0_32;
                    sub_140019da0(v17, local_128);
                    if (*(uint32_u *)local_128 == 0x275822c4) goto continue_b25;
                    sub_140019da0(v17, local_128);
                    if (__builtin_expect(!!(*(uint32_u *)local_128 != v9->f0xc_32), 0)) {
                        sub_140019da0(v17, local_128);
                        if (*(uint32_u *)local_128 != v9->f0x8_32) {
                            sub_140019da0(v17, local_128);
                            if (*(uint32_u *)local_128 != v9->f0x0_32) {
                                sub_140019da0(v17, local_128);
                                if (*(uint32_u *)local_128 != v9->f0x4_32) goto continue_b25;
                                if ((uint8_t)sub_1442dbef0(((struct s_14001a900_38 *)(v16->f0x8_64)), local_128) != 0) {
                                    v13 = *(uint128_t *)&local_128[48];
                                }
                            } else if ((uint8_t)sub_1442dbef0(((struct s_14001a900_38 *)(v16->f0x8_64)), local_128) != 0) {
                                v14 = *(uint128_t *)&local_128[48];
                            }
                        } else if ((uint8_t)sub_1442dbef0(((struct s_14001a900_38 *)(v16->f0x8_64)), local_128) != 0) {
                            v12 = *(uint128_t *)&local_128[48];
                        }
                    } else if ((uint8_t)sub_1442dbef0(((struct s_14001a900_38 *)(v16->f0x8_64)), local_128) != 0) {
                        v11 = *(uint128_t *)&local_128[48];
                    }
                continue_b25:
                    v18 = v15 + 1;
                    v15 = v18;
                } while ((uint32_t)v10 != v15);
            }
            v19 = (uint8_t)(v_fcmp_olt32x4(v11, v12) >> 64);
            if ((((v7->f0xfc_8 >> 5) ^ v19) & 1) == 0) {
                return;
            }
            v20 = v_fsub32x4(v12, v11);
            v21 = v_fadd32x4(v20, v20);
            v22 = (struct s_1442dbb00_37 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
            if (v22 != NULL) {
                v23 = (struct s_1442dbb00_38 *)sub_144d9f7c0(v22->f0x9c_32);
                if (v23 != NULL) {
                    v24 = v23->f0x6ec4_32;
                    v25 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
                    if ((v25 > 0.0f && v24 == 2) || (0.0f > v25 && v24 == 1)) {
                        v21 = v_fmul32x4(v20, u128(0xc0000000c0000000, 0xc0000000c0000000));
                    }
                }
            }
            v26 = (v19 & 1) != 0;
            if (__builtin_expect(!!(!v26), 0)) {
                v14 = v13;
            }
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v28, v14));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
            *(uint128_t *)&local_128[80] = v31;
            if (__builtin_expect(!!(!v26), 0)) {
                v12 = v11;
            }
            v32 = v_shuffle32x4(v_fadd32x4(v21, v31), *(uint128_u *)&local_128[80], 0, 1, 2, 7);
            v33 = v_fround_rtz32x4(v_fmul32x4(v28, v32));
            v34 = ((char *)((void *)v9)) + ((uint64_t)((uint32_t)(uint8_t)~v19 & 1) << 2);
            v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            local_b8 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            sub_1442dc320(a1, v34, &local_b8);
            v36 = v_fround_rtz32x4(v_fmul32x4(v28, v12));
            v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            v38 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
            *(uint128_t *)&local_128[64] = v38;
            v39 = v_shuffle32x4(v_fadd32x4(v21, v38), *(uint128_u *)&local_128[64], 0, 1, 2, 7);
            v40 = v_fround_rtz32x4(v_fmul32x4(v28, v39));
            v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            local_c8 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v39), 0, 1, 2, 7);
            sub_1442dc320(a1, ((char *)(v34)) + 8, &local_c8);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442dbb00_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

int8_t sub_1442dbef0(struct s_1442dbef0_0 *a1, void *a2)
{
    void *v1, *v28, *v29, *v30;
    struct s_1400e0270_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (void *)a1->f0x18_64;
    sub_144e3ba40(((uint64_t)(a1)), &local_f0);
    v2 = (struct s_1400e0270_0 *)local_f0;
    if (v2 != NULL) {
        sub_141824ad0(&local_f0, &local_e8);
        v3 = v_shuffle32x4(0, *(uint128_u *)(sub_1400e0260(v2) + 32), 4, 5, 6, 3);
        v4 = local_e8;
        v5 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v13 = v7 & u128(0x100000001, 0x100000001);
        v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
        v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
        v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
        v20 = (uint32_t)v16;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = (uint32_t)v17;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 4), v19);
        v25 = v_fmul32x4(v19, v_shuffle32x4(v17, v18, 1, 1, 5, 4));
        v26 = v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        *(uint128_t *)a2 = v25;
        v27 = v_fmuladd32x4(v_fneg32x4(v21), v26, v_fmul32x4(v24, v23));
        v28 = ((char *)(a2)) + 16;
        *(uint128_t *)v28 = v_fmuladd32x4(v26, v23, v_fmul32x4(v24, v21));
        v29 = ((char *)(a2)) + 32;
        *(uint128_t *)v29 = v27;
        v30 = ((char *)(a2)) + 48;
        *(uint128_t *)v30 = v4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 26))(v1, v21, v27, v25)   != 3) {
            VCALL(v1, 37)(v1, local_d8);
            v31 = *(uint128_t *)a2;
            v32 = *(uint128_t *)&local_d8[16];
            v33 = *(uint128_t *)&local_d8[32];
            v34 = *(uint128_t *)local_d8;
            v35 = *(uint128_t *)&local_d8[48];
            v36 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38);
            v41 = rcpps(v40);
            v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
            v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v32, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v30);
            v44 = v_fmul32x4(v31, v42);
            v45 = v_fmul32x4(v42, *(uint128_u *)v28);
            v46 = v_fmul32x4(v42, *(uint128_u *)v29);
            v47 = (uint32_t)v44;
            v48 = (uint32_t)v43;
            v49 = (uint32_t)v45;
            *(uint128_t *)a2 = v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v34)));
            v50 = (uint32_t)v46;
            v51 = v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v35)));
            v52 = v_shuffle32x4(v51, v35, 0, 1, 2, 7);
            v53 = v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)v28 = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34))), v53, 0, 1, 2, 4);
            *(uint128_t *)v29 = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v34))), v53, 0, 1, 2, 6);
            v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v55 = v_fround_rtz32x4(v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54)));
            v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            v57 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v30 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
        }
    }
    return v2 != NULL;
}

void sub_1442dc320(struct s_1442dc320_0 *a1, void *a2, void *a3)
{
    struct s_1442dc320_32 *v1;
    struct s_1442dc320_33 *v2;
    uint32_t v3, v14, v80;
    void *v4, *v10, *v11, *v17;
    uint64_t v5, v6, v9, v12, v24, v27, v31, v53, v70, v86;
    struct s_1442dc320_34 *v7;
    struct s_1442dc320_35 *v8;
    struct s_1442dce30_1 *v13;
    uint128_t v15, v16, v18, v19, v20, v21, v22, v23, v25, v26, v30, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v81, v83, v85, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143;
    struct s_1442dc320_37 *v28;
    struct s_1437af270_1 *v29;
    struct s_1442dc320_38 *v82;
    struct s_1437af270_1 *v84;
    float v89;
    struct s_145358920_0 *v144;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1442dc320_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442dc320_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442dc320_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
            if (__builtin_expect(!!((v7->f0xfd_8 & 1) == 0), 1)) {
                return;
            }
            v8 = (struct s_1442dc320_35 *)sub_1401ef860(((struct s_1401ef860_0 *)(v7->f0xc0_64)), a2);
            if (v8 == NULL) {
                return;
            }
            sub_144e3ba40(v8->f0x8_64, &local_1d0);
            v9 = local_1d0;
            local_1d8 = v9;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                return;
            }
            v10 = ((char *)((void *)v7)) + 32;
            v11 = *(ptr_u *)(v8->f0x8_64 + 24);
            v12 = sub_142bf4660(((struct s_140e77940_0 *)(v10)));
            v13 = (struct s_1442dce30_1 *)sub_143a571a0((uint8_t)v12);
            v14 = *(uint32_u *)a2;
            local_1e0 = (uint64_t)v13;
            if ((uint8_t)sub_1442dce30(v14, v13) != 0) {
                v15 = *(uint128_t *)a3;
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_f8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
                v17 = ((char *)((void *)v7)) + 160;
                v18 = *(uint128_t *)v17;
                local_168 = *(uint128_t *)(((char *)((void *)v7)) + 176);
                local_158 = v18;
                sub_142bf30f0(&local_158, &local_168, &local_e8, &local_f8);
                sub_1442dce50(a1, local_1a8, a2, &local_e8, 0);
                v19 = *(uint128_t *)local_1a8;
                v20 = v_fadd32x4(v19, local_e8);
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = ((uint128_t)v24 << 64) | v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
                if (!(as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) > v7->f0x78_f32)) goto L_b20;
                v27 = sub_142bf4660(((struct s_140e77940_0 *)(v10)));
                v28 = (struct s_1442dc320_37 *)sub_143a571d0((uint8_t)v27);
                if (v28 != NULL) {
                    v29 = (struct s_1437af270_1 *)local_1e0;
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v26);
                    v31 = sub_1437af270(*(uint32_u *)a2, v29);
                    if ((uint8_t)sub_1442dd0e0(a1, v10, (uint8_t)v31, local_1c8, ((uint64_t)(v28))) != 0) {
                        v32 = *(uint128_t *)(((char *)((void *)v7)) + 144);
                        v33 = *(uint128_t *)v17;
                        v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = rsqrtps(v36);
                        v38 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = rsqrtps(v41);
                        v43 = v28->f0x4_32;
                        v44 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = rsqrtps(v46);
                        v48 = v28->f0x8_32;
                        v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33), v_fneg32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v19, *(uint128_u *)(((char *)((void *)v7)) + 112))))));
                        v50 = v_fround_rtz32x4(v_fmul32x4(v49, v22));
                        v51 = v_ftosi_rtz32x4(v50);
                        v52 = v_shuffle32x4(v49, v_fmuladd32x4(v50, u128(0xc2000000c2000000, 0xc2000000c2000000), v49), 4, 5, 2, 3);
                        goto L_b18;
                    }
                }
                v53 = sub_142bf47a0(((struct s_140e77940_0 *)(v10)));
                sub_1442dd240(local_1c8, ((struct s_1442dd240_1 *)(sub_143a57170((uint8_t)v53))), 0);
                v25 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
                v54 = v_fadd32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v7)) + 112));
                *(uint128_t *)&local_1c8[16] = v_fmin_x86_32x4(v25, v_shuffle32x4(v54, v54, 2, 2, 6, 6));
                v26 = v_shuffle32x4(v26, *(uint128_u *)&local_1c8[16], 0, 1, 6, 3);
                goto L_b20;
            }
            v55 = *(uint128_t *)a3;
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_148 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v55);
            ((void (*)(FD_ANYARGS))sub_1442c1270)(v7, &local_148, 0,   &v57);
            v58 = *(uint128_t *)(((char *)((void *)v7)) + 176);
            v59 = *(uint128_t *)(((char *)((void *)v7)) + 160);
            v60 = (uint32_t)v57;
            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v59), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v58));
            local_108 = v66;
            sub_1442dce50(a1, local_1a8, a2, &local_108, 0);
            v67 = v_fadd32x4(v66, *(uint128_u *)local_1a8);
            v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v69 = v_fround_rtz32x4(v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68)));
            v51 = v_ftosi_rtz32x4(v69);
            v52 = v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3);
        L_b18:
            v70 = v_truncsats32to16x4(v51);
            v25 = ((uint128_t)v70 << 64) | v70;
            v26 = v_shuffle32x4(v52, v25, 0, 1, 2, 4);
        L_b20:
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 26))(v11, v25)   != 3) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 26))(v11)   != 0) {
                    sub_142bf3230(((struct s_140e77940_0 *)(v10)), local_1a8);
                    v71 = *(uint128_t *)&local_1a8[48];
                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v74 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v26), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v73, v73, 1, 3), v_fneg32x4(v71)));
                    v75 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
                    v76 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)&local_1a8[16]), 0, 0, 1, 2, 7);
                    v77 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)&local_1a8[32]), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
                    v79 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
                    local_128 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                    sub_14065a490(&local_1d0, &local_128);
                }
            } else {
                local_118 = v26;
                sub_140657c40(&local_1d0, &local_118);
            }
            if ((uint8_t)sub_142bf46c0(((struct s_140e77940_0 *)(v10))) == 0) {
                return;
            }
            v80 = *(uint32_u *)a2;
            if ((uint8_t)sub_1442dce30(v80, ((struct s_1401b6170_1 *)(local_1e0))) == 0) {
                return;
            }
            v81 = *(uint128_t *)(sub_1400e0260(((struct s_14002cd70_41 *)(local_1d8))) + 32);
            v82 = (struct s_1442dc320_38 *)sub_143a571d0(3);
            if (__builtin_expect(!!(v82 != NULL), 0)) {
                sub_142bf3270(v10, local_1a8);
                v83 = *(uint128_t *)a3;
                v84 = (struct s_1437af270_1 *)local_1e0;
                v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v83);
                v86 = sub_1437af270(v80, v84);
                if ((uint8_t)sub_1442dd0e0(a1, v10, (uint8_t)v86, local_1c8, ((uint64_t)(v82))) == 0) {
                    v87 = *(uint128_t *)&local_1a8[32];
                    v88 = *(uint128_t *)&local_1a8[16];
                } else {
                    v89 = v82->f0xc_f32;
                    v90 = (uint128_t)as_u32(v89 * 0.017453292f);
                    v91 = (uint128_t)as_u32(v89 * 0.01111111f);
                    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    v93 = (v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
                    v95 = v_sitof32x4(v94);
                    v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v90, v90, 0, 0, 0, 0)));
                    v97 = v_fmul32x4(v96, v96);
                    v98 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
                    v99 = v94 & u128(0x100000001, 0x100000001);
                    v100 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v101 = v_select32x4(v_eq32x4(v99, 0), v98, v100);
                    v102 = v_select32x4(v_sub32x4(0, v99), v98, v100);
                    v103 = v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v104 = *(uint128_t *)&local_1a8[16];
                    v105 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v106 = *(uint128_t *)&local_1a8[32];
                    v87 = v_fmuladd32x4(v_fneg32x4(v104), v103, v_fmul32x4(v105, v106));
                    v88 = v_fmuladd32x4(v106, v103, v_fmul32x4(v105, v104));
                }
                v107 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                local_1d8 = local_1d0;
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = rsqrtps(v109);
                v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v87);
                v112 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
                v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
                v114 = (uint32_t)v111;
                v115 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_fmul32x4(v112, v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = rsqrtps(v118);
                v120 = v_fmul32x4(v115, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119));
                v121 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
                v122 = rcpps(v121);
                v123 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v113));
                v124 = (uint32_t)v123;
                v125 = v_fmuladd32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v122, v_fneg32x4(v122));
                v126 = v_fmuladd32x4(v_fneg32x4(v120), v120, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v127 = rsqrtps(v126);
                v128 = v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v129 = v_fcmp_ugt32x4(v_fadd32x4(v128, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v128, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v130 = v_select32x4(v129, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126), v111, 1, 3), v_shuffle64x2(v111, v120, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v125));
                v131 = v_select32x4(v129, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v123, v120, 1, 3), v120, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v125));
                v132 = rcpps(v130);
                v133 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
                v134 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132), v131);
                v135 = rcpps(v134);
                v136 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v137 = v_select32x4(v136, v_fmuladd32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000)), v135, v_fneg32x4(v135)), v134);
                v138 = v_fmul32x4(v137, v137);
                v139 = v_fmul32x4(v138, v138);
                v140 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v139, v139), v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v136 & ((v134 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v137)));
                v141 = v_select32x4(v_fcmp_oeq32x4(v130, v133), v_select32x4(v_fcmp_olt32x4(0, v131), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v130, v133), v_fadd32x4(v140, v_select32x4(v_fcmp_olt32x4(v131, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v140));
                v142 = v_select32x4(v129, v141, v_shuffle32x4(v_fmul32x4(v121, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3));
                v143 = v_shuffle64x2(v142, v142, 1, 2);
                v81 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v142, v142, 1, 1, 3, 3), v141 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), insert128(v143, as_u32(as_f32((uint32_t)v143) + 1.5707964f), 0, 32), 0, 1, 4, 3), v142, 0, 1, 2, 5);
            }
            v144 = (struct s_145358920_0 *)local_1d8;
            local_138 = v81;
            sub_145358920(v144, &local_138);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442dc320_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

int8_t sub_1442dce30(uint32_t a1, struct s_1442dce30_1 *a2)
{
    uint8_t v1;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x10_32 == a1) {
        v1 = 1;
    } else {
        v1 = a2->f0x14_32 == a1;
    }
    return v1;
}

void sub_1442dce50(struct s_1442dce50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1442dce50_32 *v1;
    struct s_1442dce50_33 *v2;
    uint32_t v3, v19;
    void *v4, *v7, *v8;
    uint64_t v5, v6, v9;
    struct s_1437af270_1 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_a0 = (uint64_t)a3;
    *(uint128_t *)a2 = 0;
    v1 = (struct s_1442dce50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442dce50_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
            v8 = ((char *)(v7)) + 32;
            v9 = sub_142bf4660(((struct s_140e77940_0 *)(v8)));
            v10 = (struct s_1437af270_1 *)sub_143a571a0((uint8_t)v9);
            if ((uint8_t)sub_1442dce30(*(uint32_u *)local_a0, v10) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_142bf4760(((struct s_140e77940_0 *)(v8))) != 0), 1)) {
                    return;
                }
                v11 = *(uint128_t *)a4;
                v12 = *(uint128_t *)(((char *)(v7)) + 112);
                local_88 = *(uint128_t *)(((char *)(v7)) + 160);
                local_78 = v12;
                local_98 = v11;
                if (!(0.0f >= as_f32((uint32_t)sub_142bf45b0(&local_78, &local_88, &local_98)))) {
                    return;
                }
                if (a5 == 0) {
                    v13 = *(uint128_t *)(((char *)(v7)) + 144);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = rsqrtps(v16);
                    v18 = v_fmul32x4(v_fmul32x4(v13, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
                } else {
                    v18 = u128(0xbf80000080000000, 0x80000000bf800000);
                }
            } else {
                if (__builtin_expect(!!((uint8_t)sub_142bf4720(((struct s_140e77940_0 *)(v8))) == 0), 0)) {
                    v19 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_142bf47e0)(v8,   &v20);
                    v19 = v20;
                }
                if (a5 == 0) {
                    v21 = *(uint128_t *)(((char *)(v7)) + 144);
                    v22 = *(uint128_t *)(((char *)(v7)) + 128);
                    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = rsqrtps(v25);
                    v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v22);
                    v32 = v_fmul32x4(v_fmul32x4(v21, v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
                } else {
                    v31 = u128(0xbf80000080000000, 0x80000000bf800000);
                    v32 = v_fmul32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                }
                v33 = (uint128_t)as_u32(a1->f0x70_f32 * 0.5f);
                v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31);
                if ((uint8_t)sub_1437af270(*(uint32_u *)local_a0, v10) == 0) {
                    v18 = v_fsub32x4(v32, v34);
                } else {
                    v18 = v_fadd32x4(v32, v34);
                }
            }
            *(uint128_t *)a2 = v18;
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442dce50_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

int8_t sub_1442dd0e0(struct s_1442dd0e0_0 *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1442dd0e0_32 *v1, *v8;
    struct s_1442dd0e0_33 *v2, *v9;
    uint32_t v3, v10;
    void *v4, *v11, *v15, *v19;
    uint64_t v5, v6, v12, v13;
    struct s_1442dd0e0_34 *v7;
    struct s_1442dd0e0_35 *v14;
    uint128_t v16, v17, v18;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1442dd0e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442dd0e0_33 *)v1->f0x20_64;
    local_80 = (uint64_t)a2;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1442dd0e0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   != 0) break;
            }
            v6 = v6 + 8;
            if (v5 == v6) goto continue_b7;
        }
    L_b9:
        v8 = (struct s_1442dd0e0_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_1442dd0e0_33 *)v8->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = ((struct s_1434b95b0_2 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v14 == NULL) goto continue_b15;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x8d3c5cab)   == 0) goto continue_b15;
                    if (v7 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)sub_1442c47b0(v7->f0xc8_32) == 0) {
                        if (v14->f0x34_32 == 0x8451f94f) {
                            return 0;
                        }
                    } else if ((v7->f0xfc_8 & 0x20) >> 5 == a3) {
                        return 0;
                    }
                    v15 = (void *)local_80;
                    v16 = *(uint128_t *)a4;
                    v17 = *(uint128_t *)(((char *)(v15)) + 80);
                    local_68 = *(uint128_t *)(((char *)(v15)) + 128);
                    local_58 = v17;
                    local_78 = v16;
                    v18 = sub_142bf45b0(&local_58, &local_68, &local_78);
                    v19 = (void *)a5;
                    return as_f32(*(uint32_u *)v19 ^ 0x80000000) > as_f32((uint32_t)v18);
                continue_b15:
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442dd0e0_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    continue_b7:
        v2 = (struct s_1442dd0e0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v7 = NULL;
            goto L_b9;
        }
    }
}

void sub_1442dd240(void *a1, struct s_1442dd240_1 *a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v7;
    uint32_t v2;
    float v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_32;
        if (v2 == 0xfa3bcbea) {
            v3 = v_fmul32x4((uint128_t)a2->f0x8_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (a3 != 0) {
                v4 = 0x3f400000;
            } else {
                v4 = 0x3d75c28f;
            }
            v1 = v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        } else if (v2 != 0x323b0e24) {
            v5 = (uint128_t)as_u32(a2->f0x8_f32 * 0.5f);
            v1 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0x3f400000, 0, 1, 4, 3);
        } else {
            v6 = a2->f0x8_f32 * 0.5f;
            if (a3 != 0) {
                v7 = 0x3f400000;
            } else {
                v7 = 0x3d75c28f;
            }
            v1 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v7, 0, 1, 4, 3);
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_1442dd2f0(struct s_1442dd2f0_0 *a1, struct class_1462e6510 *a2, struct s_1442d8b30_1 *a3, struct s_144a7a4e0_0 *a4)
{
    struct s_1442dd2f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v8, v9;
    void *v4, *v6, *v14;
    uint64_t v10, v13, v15, v16, v17, v18;
    struct s_1442dd2f0_34 *v11;
    struct s_1442dd2f0_35 *v12;
    uint8_t local_288[64];
    uint8_t local_248[64];
    uint8_t local_208[152];

    *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    v1 = (struct s_1442dd2f0_32 *)sub_1442d8b30(((struct s_140054850_0 *)(local_288)), a3);
    v2 = a1->f0xfc_8;
    v3 = *(uint32_u *)&local_288[20];
    if (v3 != *(uint32_u *)&local_288[16]) {
        v4 = *(ptr_u *)&local_288[24];
    } else {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = *(ptr_u *)&local_288[24];
        if (v3 != 0) {
            memcpy(v4, v6, (uint64_t)v3 << 3);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(ptr_u *)&local_288[24] = v4;
        *(uint32_u *)&local_288[16] = v5;
    }
    *(uint32_u *)&local_288[20] = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = (v2 & 0x20) == 0 ? (uint64_t)0x7454e642e60f652b : 0x72a2f48de60f652b;
    if (v1 == NULL) {
        v7 = 0;
    } else {
        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_208))->ctor((uint64_t)(43));
        *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(local_208)), v1, local_248);
        sub_14190bc80(((struct s_1400016d0_33 *)(a2)), ((struct class_14667eea0 *)(local_208)), ((struct s_140c7e5c0_0 *)(local_288)));
        v8 = *(uint32_u *)&local_208[124];
        v9 = (uint32_t)sub_141256390(v8, ((void *)(*(uint64_u *)&local_208[144])));
        if (v8 <= v9) {
            v10 = 0xffffffff;
        } else {
            v10 = *(uint16_u *)(*(uint64_u *)&local_208[128] + ((int64_t)(int32_t)v9 << 1));
        }
        if (VCALL(v1, 37)(v1, v10)   == 0) {
            v7 = 0;
        } else {
            sub_1402a3840(((struct class_14667eea0 *)(local_208)), 0.0, 1, 0);
            v11 = ((struct s_1442dd2f0_34 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_1442dd2f0_35 *)v11->f0x40_64;
            }
            v13 = v12->f0x14_32;
            v14 = ((char *)((void *)v12)) + 24;
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_248))->ctor(a4, 0);
            sub_145250f70(((struct class_14667eea0 *)(local_208)), ((struct class_14668b450 *)(local_248)), v14, v13);
            v7 = (uint32_t)sub_144a7a4e0(a4, __noarg, __noarg);
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_248))->dtor();
        }
        ((struct class_146209118 *)((struct class_146209118 *)local_208))->ctor_6();
    }
    v15 = *(uint64_u *)&local_288[56];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&local_288[40];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(uint64_u *)&local_288[24];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = *(uint64_u *)&local_288[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return v7;
}

void sub_1442dd530(struct s_1442dc320_0 *a1, uint8_t a2, struct s_1442dd530_2 *a3, void *a4, uint32_t a5)
{
    uint32_t local_3c;
    uint8_t local_38[24];

    if (a2 == 0) {
        sub_140019b90(((struct class_146699e40 *)(a3->f0x8_64)), a5, &local_3c);
        sub_141719fe0(a3, local_38, local_3c);
        sub_1442dc320(a1, a4, local_38);
    }
    return;
}

void sub_1442dd590(struct class_1465cc940 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1442dd590_32 *v1;
    struct s_1442dd590_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442dd590_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v34, v35, v36;
    float v14, v21, v27, v33;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 != 0) {
        return;
    }
    v1 = (struct s_1442dd590_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442dd590_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442dd590_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b7;
            v8 = *(uint128_t *)(((char *)(a3)) + 48);
            if ((int32_t)a5 > -1285899646) {
                if (!(a5 == 0xb35aba83)) {
                    if (a5 != 0x3ec3bb37) goto L_b20;
                    v16 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rsqrtps(v19);
                    v21 = *(float_u *)(g_14615dee0 + ((uint64_t)((v7->f0xfc_8 & 0x20) == 0) << 2)) * v7->f0xdc_f32;
                    local_98 = v8;
                    v15 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v16), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v8), local_98, 0, 1, 2, 7);
                } else {
                    v9 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = *(float_u *)(g_146168d30 + ((uint64_t)((v7->f0xfc_8 & 0x20) == 0) << 2)) * v7->f0xdc_f32;
                    local_68 = v8;
                    v15 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v8), local_68, 0, 1, 2, 7);
                }
            } else if (a5 == 0xa49bbd43) {
                v22 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = *(float_u *)(g_14617a5c0 + ((uint64_t)((v7->f0xfc_8 & 0x20) == 0) << 2)) * v7->f0xdc_f32;
                local_78 = v8;
                v15 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v8), local_78, 0, 1, 2, 7);
            } else {
                if (a5 != 0xafce3373) goto L_b20;
                v28 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = *(float_u *)(g_146170b00 + ((uint64_t)((v7->f0xfc_8 & 0x20) == 0) << 2)) * v7->f0xdc_f32;
                local_88 = v8;
                v15 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v32, v_fneg32x4(v32)), v28), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v8), local_88, 0, 1, 2, 7);
            }
            v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v15));
            v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v8 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        L_b20:
            local_58 = v8;
            sub_1442dc320(a1, a4, &local_58);
            return;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_1442dd590_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

int8_t sub_1442dd8c0(struct class_1465cc940 *a1, struct s_1401ef860_0 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1442dd8c0_32 *v1, *v2;
    struct s_1442dd8c0_33 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v9, v10, v11;
    struct s_1442dd8c0_34 *v8;
    uint64_t local_b8;
    uint32_t local_ac;
    uint8_t local_a8[84];

    v1 = (struct s_1442dd8c0_32 *)sub_14030c4a0(a2, *(uint32_u *)a4);
    if (v1 != NULL) {
        return v1 == NULL;
    }
    v2 = (struct s_1442dd8c0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return v1 == NULL;
    }
    v3 = (struct s_1442dd8c0_33 *)v2->f0x20_64;
    local_b8 = (uint64_t)a3;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442c9580_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b7;
            if (sub_142bf2330(v8->f0x20_32) == 0 || (int32_t)v8->f0x34_32 < 1) {
                ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_a8))->ctor_3();
                v9 = a5;
                sub_1442dda30(a1, ((struct class_1466e2750 *)(local_a8)), a4, v9);
                sub_1442ddf70(((void *)(local_b8)), ((struct class_1466e2750 *)(local_a8)), a4, v9);
                v10 = (uint64_t)local_a8;
            } else {
                ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_a8))->ctor_3();
                *(ptr_u *)local_a8 = (void *)&g_1466e2750;
                *(uint32_u *)&local_a8[80] = 0;
                sub_142bf2370(((struct s_14034c5a0_0 *)(((char *)((void *)v8)) + 32)), &local_ac);
                v11 = a5;
                *(uint32_u *)&local_a8[80] = local_ac;
                sub_1442dda30(a1, ((struct class_1466e2750 *)(local_a8)), a4, v11);
                sub_1442ddf70(((void *)(local_b8)), ((struct class_1466e2750 *)(local_a8)), a4, v11);
                v10 = (uint64_t)local_a8;
            }
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)v10))->dtor();
            return v1 == NULL;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442dd8c0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return v1 == NULL;
}

void sub_1442dda30(struct class_1465cc940 *a1, struct class_1466e2750 *a2, void *a3, uint64_t a4)
{
    struct s_1442dda30_32 *v1;
    void *v2, *v5, *v8;
    struct s_1442dda30_33 *v3;
    uint32_t v4, v61;
    uint64_t v6, v7, v9, v56, v63;
    struct s_1442dda30_34 *v10;
    struct class_1466e2750 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v58, v59;
    struct class_146681060 *v57;
    struct s_1442dda30_35 *v60;
    uint8_t v62;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (struct s_1442dda30_32 *)a1->f0x10_64;
    local_100 = (uint64_t)a2;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1442dda30_33 *)v1->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v2 = *(ptr_u *)(((char *)(v5)) + v7);
                    if (v2 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x29432610)   != 0) goto break_b10;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442dda30_33 *)v3->f0x28_64;
            if (v3 == NULL) {
                v2 = NULL;
                break;
            }
        }
    }
break_b10:
    v8 = ((char *)(v2)) + 32;
    v9 = sub_142bf4660(((struct s_140e77940_0 *)(v8)));
    v10 = (struct s_1442dda30_34 *)sub_143a571a0((uint8_t)v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return;
    }
    sub_1442ddfe0(a1, ((struct s_140103c40_33 *)(local_e8)), a3, v10, a4);
    local_f8 = *(uint128_t *)&local_e8[48];
    v11 = (struct class_1466e2750 *)local_100;
    sub_1454061c0(((struct class_1465e5b10 *)(v11)), &local_f8);
    v12 = *(uint128_t *)local_e8;
    v13 = *(uint128_t *)&local_e8[16];
    v14 = *(uint128_t *)&local_e8[32];
    v15 = *(uint32_u *)&local_e8[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fsub32x4(v22, v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = *(uint32_u *)local_e8;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_e8[20];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v36 = v_fmul32x4(v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v16) & v_fcmp_olt32x4(v34, v16), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v20, 0, 5, 2, 3), v_shuffle32x4(v27, v27, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v20, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    v39 = v_fmuladd32x4(v36, v38, v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 4, 4), v_shuffle32x4(v36, v36, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v40 = (uint32_t)v36;
    v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v39, v39)));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v39, v39, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v44 = v_shuffle32x4(0, v43, 4, 1, 2, 3);
    v45 = v_select32x4(v44, v38, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v37, v_shuffle32x4(v37, v37, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 0, 5, 2, 3));
    v46 = v_select32x4(v44, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39);
    v47 = rcpps(v45);
    v48 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v46);
    v50 = rcpps(v49);
    v51 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v52 = v_select32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v49);
    v53 = v_fmul32x4(v52, v52);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v51 & ((v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v52)));
    *(uint128_t *)(((char *)((void *)v11)) + 32) = v_fmul32x4(v_select32x4(v43, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v45, v48), v_select32x4(v_fcmp_olt32x4(0, v46), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v45, v48), v_fadd32x4(v55, v_select32x4(v_fcmp_olt32x4(v46, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v55)));
    v56 = sub_1442dce30(*(uint32_u *)a3, ((struct s_1401b6170_1 *)(v10)));
    v57 = (struct class_146681060 *)sub_144f97130(32);
    if ((uint8_t)v56 == 0) {
        if (v57 != NULL) {
            v58 = v10->f0x18_64;
            v59 = v10->f0x20_32;
            v57->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
            *(uint128_t *)&v57->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 4, 7), v58, 0, 1, 2, 5);
        }
        if ((uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v8))) == 0) {
            v60 = (struct s_1442dda30_35 *)sub_143a47da0(((struct s_140036d30_32 *)(sub_140e77fd0(((struct s_140e77940_0 *)(v8))))));
            if (v60 != NULL) {
                v61 = v60->f0x8_32;
                v57->f0x18_32 = v61;
                v57->f0x10_32 = v61;
            }
        }
    } else if (v57 != NULL) {
        v62 = (uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(v8))) ^ 1;
        v63 = sub_142bf47a0(((struct s_140e77940_0 *)(v8)));
        sub_1442dd240(((char *)((void *)v57)) + 16, ((struct s_1442dd240_1 *)(sub_143a57170((uint8_t)v63))), v62);
        v57->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
    }
    v11->f0x30_64 = (uint64_t)v57;
    return;
}

void sub_1442ddf70(void *a1, struct class_1466e2750 *a2, void *a3, uint64_t a4)
{
    struct s_1420cad50_1 *v1;
    void *v2;
    uint32_t local_44;
    uint8_t local_40[24];

    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_40)), ((void *)(a4)), a2, 1);
    v1 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_40)));
    if (v1 != NULL) {
        local_44 = *(uint32_u *)a3;
        sub_14065f580(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), &local_44, v1, 0);
    }
    v2 = *(ptr_u *)&local_40[16];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    return;
}

void sub_1442ddfe0(struct class_1465cc940 *a1, struct s_1442ddfe0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v9, *v96, *v138;
    struct s_1442ddfe0_32 *v2;
    struct s_1442ddfe0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7, v10, v75, v76, v90, v94, v137, v145, v150;
    struct s_1442ddfe0_34 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v91, v92, v93, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v139, v140, v141, v142,
        v143, v144, v147, v149, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230;
    struct s_1442ddfe0_36 *v146;
    struct s_1437af270_1 *v148;
    float v151;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];

    local_1c0 = (uint64_t)a4;
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
    *(uint64_u *)&a2->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 24) = 0;
    *(uint64_u *)&a2->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1442ddfe0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442ddfe0_33 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b6;
            v9 = ((char *)((void *)v8)) + 32;
            v10 = sub_1442dce30(*(uint32_u *)a3, ((struct s_1401b6170_1 *)(local_1c0)));
            sub_142bf3270(v9, local_128);
            v11 = *(uint128_t *)&local_128[32];
            v12 = *(uint128_t *)&local_128[16];
            v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
            v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v20 = (uint32_t)v17;
            v21 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v18, v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            v27 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v19));
            v28 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v29 = rcpps(v28);
            v30 = v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29));
            v31 = (uint32_t)v27;
            v32 = v_fmuladd32x4(v_fneg32x4(v26), v26, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = rsqrtps(v32);
            v34 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            local_1a8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = v_fcmp_ugt32x4(v_fadd32x4(v34, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v34));
            v36 = v_select32x4(v35, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v26, 1, 3), v26, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
            v37 = v_select32x4(v35, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32), v17, 1, 3), v_shuffle64x2(v17, v26, 1, 2), 2, 0, 6, 4), v_fmul32x4(v30, v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v38 = rcpps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v36);
            v40 = rcpps(v39);
            v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
            local_1b8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42, v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v46 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v_select32x4(v_fcmp_oeq32x4(v46, v37), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v37, v46), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45));
            v48 = v_select32x4(v35, v47, v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v28), 0, 0, 1, 6, 3));
            v49 = v_shuffle64x2(v48, v48, 1, 2);
            v50 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v47 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), insert128(v49, as_u32(as_f32((uint32_t)v49) + 1.5707964f), 0, 32), 0, 1, 4, 3), v48, 0, 1, 2, 5);
            if ((uint8_t)v10 == 0) {
                v51 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                v52 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                v53 = (uint128_t)as_u32(v8->f0xdc_f32 + v8->f0xe0_f32);
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v51));
                if (a5 == 0) {
                    v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v61 = v_fround_rtz32x4(v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60)));
                    v62 = v_ftosi_rtz32x4(v61);
                    v63 = v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3);
                } else {
                    sub_142bf3230(((struct s_140e77940_0 *)(v9)), local_198);
                    v64 = *(uint128_t *)&local_198[48];
                    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v66 = v_fadd32x4(v59, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v65, v65, 1, 3)), 0x4200000042000000, v_fneg32x4(v64)));
                    v67 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)local_198), 0, 0, 1, 2, 7);
                    v68 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)&local_198[16]), 0, 0, 1, 2, 7);
                    v69 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)&local_198[32]), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                    v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v74 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v72));
                    v62 = v_ftosi_rtz32x4(v74);
                    v63 = v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3);
                }
                v75 = v_truncsats32to16x4(v62);
                *(uint128_t *)v1 = v_shuffle32x4(v63, ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
            } else {
                if (a5 == 0 || *(uint8_t *)(a5 + 48) != 3) {
                    v76 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
                    if (__builtin_expect(!!(v76 != 0), 1)) {
                        v77 = *(uint128_t *)(v76 + 112);
                        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v77);
                        ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_158, 0,   &v79);
                        v80 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                        v81 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                        v82 = (uint32_t)v79;
                        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = rsqrtps(v86);
                        v88 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v80));
                        local_148 = v88;
                        sub_1442dce50(a1, local_198, a3, &local_148, 0);
                        v89 = v_fadd32x4(v88, *(uint128_u *)local_198);
                        v90 = a5;
                        v91 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v92 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91);
                        v93 = v_fround_rtz32x4(v_fmul32x4(v89, v92));
                        v94 = v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
                        v95 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), ((uint128_t)v94 << 64) | v94, 0, 1, 2, 4);
                        *(uint128_t *)v1 = v95;
                        if (v90 != 0) {
                            v96 = (void *)a5;
                            v97 = *(uint128_t *)(((char *)(v96)) + 112);
                            v98 = *(uint128_t *)(((char *)(v96)) + 80);
                            v99 = *(uint128_t *)(((char *)(v96)) + 64);
                            v100 = *(uint128_t *)(((char *)(v96)) + 96);
                            v101 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                            v102 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                            v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v105 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v104, v104, 1, 3), v97);
                            v106 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                            v107 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                            v108 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                            v109 = v_fmuladd32x4(v_fneg32x4(v102), v107, v_fmul32x4(v101, v106));
                            v110 = v_fmuladd32x4(v_fneg32x4(v103), v101, v_fmul32x4(v108, v102));
                            v111 = v_fmuladd32x4(v_fneg32x4(v106), v108, v_fmul32x4(v103, v107));
                            v112 = a2->f0x28_32;
                            v113 = v_shuffle32x4(v_fmul32x4(v109, v100), 0, 0, 1, 2, 7);
                            v114 = v_shuffle32x4(v111, 0, 0, 4, 1, 5);
                            v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                            v117 = rcpps(v116);
                            v118 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117);
                            v119 = v_shuffle32x4(v110, v109, 0, 4, 1, 5);
                            v120 = v_fmul32x4(v118, v_shuffle32x4(v119, v114, 0, 4, 1, 5));
                            v121 = v_fmul32x4(v118, v_shuffle32x4(v119, v114, 2, 6, 3, 7));
                            v122 = v_fmul32x4(v118, v_shuffle32x4(v_shuffle32x4(v110, v109, 2, 6, 3, 7), v_shuffle32x4(v111, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v123 = (uint32_t)v105;
                            v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v125 = a2->f0x4_32;
                            v126 = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v95);
                            v127 = a2->f0x0_32;
                            v128 = a2->f0x8_32;
                            v129 = a2->f0x10_32;
                            v130 = a2->f0x14_32;
                            v131 = a2->f0x18_32;
                            v132 = a2->f0x20_32;
                            v133 = a2->f0x24_32;
                            *(uint128_t *)a2 = v_fmuladd32x4(v122, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v120, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                            v134 = (uint32_t)v126;
                            v135 = v_fmuladd32x4(v122, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v121), v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v122, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v120)))))));
                            v136 = v_fround_rtz32x4(v_fmul32x4(v135, v92));
                            v137 = v_truncsats32to16x4(v_ftosi_rtz32x4(v136));
                            *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v136, u128(0xc2000000c2000000, 0xc2000000c2000000), v135), 4, 5, 2, 3), ((uint128_t)v137 << 64) | v137, 0, 1, 2, 4);
                            *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v122, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v120))), *(uint128_u *)&a2->f0x10_32, 0, 1, 2, 7);
                            *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v122, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v120))), *(uint128_u *)&a2->f0x20_32, 0, 1, 2, 7);
                        }
                    }
                } else {
                    sub_1442daa50(&local_138);
                    v138 = (void *)a5;
                    sub_1442dce50(a1, local_198, a3, &local_138, ((uint64_t)(v138)));
                    v139 = *(uint128_t *)(((char *)(v138)) + 80);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v_shuffle32x4(v139, *(uint128_u *)(((char *)(v138)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v141 = rcpps(v140);
                    v142 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141), v_fadd32x4(local_138, *(uint128_u *)local_198));
                    v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v144 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143), v142));
                    v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
                    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
                    v50 = u128(0xbfc90fdb, 0x0);
                }
                if (__builtin_expect(!!((uint8_t)sub_142bf46c0(((struct s_140e77940_0 *)(v9))) != 0), 0)) {
                    v146 = (struct s_1442ddfe0_36 *)sub_143a571d0(3);
                    if (v146 != NULL) {
                        v147 = *(uint128_t *)v1;
                        v148 = (struct s_1437af270_1 *)local_1c0;
                        v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_198 = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v147);
                        v150 = sub_1437af270(*(uint32_u *)a3, v148);
                        if ((uint8_t)sub_1442dd0e0(a1, v9, (uint8_t)v150, local_198, ((uint64_t)(v146))) != 0) {
                            sub_142bf3270(v9, local_198);
                            v151 = v146->f0xc_f32;
                            v152 = (uint128_t)as_u32(v151 * 0.01111111f);
                            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                            v154 = (uint128_t)as_u32(v151 * 0.017453292f);
                            v155 = v_ftosi_rtz32x4(v_fadd32x4(v153, (v153 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v156 = v_sitof32x4(v155);
                            v157 = v_fmuladd32x4(v156, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v156, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v154, v154, 0, 0, 0, 0)));
                            v158 = v_fmul32x4(v157, v157);
                            v159 = v_fmuladd32x4(v_fmul32x4(v158, v157), v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v157);
                            v160 = v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v161 = v155 & u128(0x100000001, 0x100000001);
                            v162 = v_select32x4(v_eq32x4(v161, 0), v159, v160);
                            v163 = v_select32x4(v_sub32x4(0, v161), v159, v160);
                            v164 = v_eq32x4(v155 & u128(0x200000002, 0x200000002), 0);
                            v165 = v_select32x4(v164, v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v166 = v_select32x4(v_eq32x4(v_sub32x4(v155, v_eq32x4(v164, v164)) & u128(0x200000002, 0x200000002), 0), v163, v163 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v167 = *(uint128_t *)&local_198[16];
                            v168 = *(uint128_t *)&local_198[32];
                            v169 = v_fmuladd32x4(v_fneg32x4(v167), v165, v_fmul32x4(v166, v168));
                            v170 = v_fmuladd32x4(v168, v165, v_fmul32x4(v166, v167));
                            v171 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                            v174 = rsqrtps(v173);
                            v175 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v169);
                            v176 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
                            v177 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                            v178 = v_fmuladd32x4(v_fneg32x4(v177), v_shuffle32x4(v170, v170, 2, 0, 5, 7), v_fmul32x4(v176, v_shuffle32x4(v170, v170, 1, 2, 4, 7)));
                            v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                            v182 = rsqrtps(v181);
                            v183 = (uint32_t)v175;
                            v184 = v_fmul32x4(v178, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182));
                            v185 = v_fmuladd32x4(v_fneg32x4(v176), v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v177));
                            v186 = v_shuffle32x4(v184, v184, 2, 2, 6, 6);
                            v187 = rcpps(v186);
                            v188 = v_fmuladd32x4(v_fmuladd32x4(v186, v187, u128(0xbf800000bf800000, 0xbf800000bf800000)), v187, v_fneg32x4(v187));
                            v189 = (uint32_t)v185;
                            v190 = v_fmuladd32x4(v_fneg32x4(v184), v184, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v191 = rsqrtps(v190);
                            v192 = local_1a8;
                            v193 = v192 & v186;
                            v194 = v_fcmp_ugt32x4(v_fadd32x4(v193, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v193));
                            v195 = v_select32x4(v194, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v185, v184, 1, 3), v184, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v188, v_shuffle32x4(v189, v189, 0, 0, 0, 0)));
                            v196 = v_select32x4(v194, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v190) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190), v175, 1, 3), v_shuffle64x2(v175, v184, 1, 2), 2, 0, 6, 4), v_fmul32x4(v188, v_shuffle32x4(v183, v183, 0, 0, 0, 0)));
                            v197 = rcpps(v196);
                            v198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197), v195);
                            v199 = rcpps(v198);
                            v200 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v192 & v198);
                            v201 = v_select32x4(v200, v_fmuladd32x4(v_fmuladd32x4(v198, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v199, v_fneg32x4(v199)), v198);
                            v202 = v_fmul32x4(v201, v201);
                            v203 = v_fmul32x4(v202, v202);
                            v204 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v203, v203), v201), v_fmuladd32x4(v202, v_fmuladd32x4(v202, v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v202, v201), v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v200 & ((v198 & u128(0x8000000080000000, 0x8000000080000000)) | local_1b8), v201)));
                            v205 = v196 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v206 = v_select32x4(v_fcmp_oeq32x4(v205, v196), v_select32x4(v_fcmp_olt32x4(0, v195), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v196, v205), v_fadd32x4(v204, v_select32x4(v_fcmp_olt32x4(v195, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v204));
                            v207 = v_select32x4(v194, v206, v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v186), 0, 0, 1, 6, 3));
                            v208 = v_shuffle64x2(v207, v207, 1, 2);
                            v50 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v207, v207, 1, 1, 3, 3), v206 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), insert128(v208, as_u32(as_f32((uint32_t)v208) + 1.5707964f), 0, 32), 0, 1, 4, 3), v207, 0, 1, 2, 5);
                        }
                    }
                }
            }
            v209 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
            v210 = v_fmul32x4(v209, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v211 = (v210 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v212 = v_ftosi_rtz32x4(v_fadd32x4(v210, v211));
            v213 = v_sitof32x4(v212);
            v214 = v_fmuladd32x4(v213, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v213, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v209));
            v215 = v_fmul32x4(v214, v214);
            v216 = v_fmuladd32x4(v215, v_fmuladd32x4(v215, v_fmuladd32x4(v215, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v217 = v_fmuladd32x4(v_fmul32x4(v215, v214), v_fmuladd32x4(v215, v_fmuladd32x4(v215, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v214);
            v218 = v212 & u128(0x100000001, 0x100000001);
            v219 = v_select32x4(v_eq32x4(v218, 0), v217, v216);
            v220 = v_select32x4(v_sub32x4(0, v218), v217, v216);
            v221 = v_select32x4(v_eq32x4(v212 & u128(0x200000002, 0x200000002), 0), v219, v219 ^ u128(0x8000000080000000, 0x8000000080000000));
            v222 = v_select32x4(v_eq32x4(v_sub32x4(v212, v_eq32x4(v211, v211)) & u128(0x200000002, 0x200000002), 0), v220, v220 ^ u128(0x8000000080000000, 0x8000000080000000));
            v223 = v221 ^ u128(0x8000000080000000, 0x8000000080000000);
            v224 = v_shuffle32x4(v222, v221, 2, 6, 3, 7);
            v225 = v_shuffle32x4(v_shuffle32x4(v223, v222, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v226 = (uint32_t)v221;
            v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
            v228 = (uint32_t)v222;
            v229 = v_shuffle32x4(v228, v228, 0, 0, 0, 0);
            v230 = v_fmul32x4(v224, v_shuffle32x4(v221, v222, 1, 1, 5, 4));
            *(uint128_t *)a2 = v_fmul32x4(v224, v_shuffle32x4(v222, v223, 1, 1, 5, 4));
            *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v225, v229, v_fmul32x4(v230, v227)), *(uint128_u *)&a2->f0x10_32, 0, 1, 2, 7);
            *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v227), v225, v_fmul32x4(v230, v229)), *(uint128_u *)&a2->f0x20_32, 0, 1, 2, 7);
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442ddfe0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

struct s_1442def60_0 *sub_1442def60(struct s_1442def60_0 *a1, struct s_1442def60_1 *a2)
{
    struct s_1442def60_32 *v1;
    void *v2, *v5;
    uint128_t v3, v4, v7, v8;
    struct s_1442def60_33 *v6;
    uint8_t local_48[32];

    v1 = (struct s_1442def60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return a1;
    }
    v3 = *(uint128_t *)(((char *)(v2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = (struct s_1442def60_33 *)sub_14523f8e0(v1);
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa2e57123)   != 0) {
            sub_144fde390(((struct s_140380920_0 *)(((char *)(sub_1401bcff0(v6))) + 784)), local_48, 0);
            v7 = *(uint128_t *)&local_48[16];
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        }
    }
    sub_144d97680(((struct s_14037f780_35 *)(a2->f0x8_64)), a1);
    return ((struct class_1465cc940 *)(sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)))));
}

void sub_1442df040(struct s_1442df040_0 *a1, struct s_1442df040_1 *a2)
{
    struct s_1442df040_32 *v1, *v6;
    void *v2, *v9, *v12;
    struct s_144d9e2f0_0 *v3;
    struct s_1442df040_33 *v4;
    struct s_1442df040_34 *v5;
    struct s_1442df040_35 *v7;
    uint32_t v8;
    uint64_t v10, v11, v36;
    float v13, v14, v23, v24, v25;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    bool v26;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1442df040_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v4 = (struct s_1442df040_33 *)sub_144d9e2f0(v3, 0x687ad00d);
    v5 = (struct s_1442df040_34 *)sub_144d9e2f0(v3, 0x52fdf336);
    if (__builtin_expect(!!(((v5 == NULL) | (v4 == NULL)) != 0), 0)) {
        return;
    }
    local_11c = 0;
    if (v4->f0x4_8 == 12) {
        local_11c = v4->f0x8_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1442df380(a1, a2, &local_11c) != 0), 1)) {
        return;
    }
    v6 = (struct s_1442df040_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = (struct s_1442df040_35 *)v6->f0x20_64;
    do {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b13;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v12 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x29432610)   == 0) goto continue_b12;
            if (__builtin_expect(!!(v5->f0x4_8 != 1), 0)) {
                v13 = 0.0f;
            } else {
                v13 = v5->f0x8_f32;
            }
            if (*(uint8_t *)(a1->f0x8_64 + 16) != 1) {
                v14 = 1.5707964f;
            } else if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)(v12)) + 32))) == 0) {
                v14 = 1.5707964f;
            } else {
                v14 = *(float_u *)&g_1491ad5e8 * 0.017453292f;
                v13 = v13 / as_f32((uint32_t)as_u128(sinf(v14)));
            }
            v15 = *(uint128_t *)(((char *)(v2)) + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            local_e8 = v17;
            v18 = *(uint128_t *)(((char *)(v12)) + 160);
            local_118 = *(uint128_t *)(((char *)(v12)) + 176);
            local_108 = v18;
            sub_142bf30f0(&local_108, &local_118, &local_d8, &local_e8);
            v19 = local_d8;
            v20 = v_fsub32x4(v19, v17);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v25 = f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23;
            v26 = 1.1754944e-38f <= v23;
            v27 = sinf(1.5707964f - v14);
            v28 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)-(int32_t)v26 & as_u32(v25)), as_f32((uint32_t)v27), v13));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmuladd32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v19);
            v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v35 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34)));
            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            local_f8 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
            sub_1442dc320(a1, &local_11c, &local_f8);
            return;
        continue_b12:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b13:
        v7 = (struct s_1442df040_35 *)v7->f0x28_64;
    } while (v7 != NULL);
    return;
}

int32_t sub_1442df380(struct s_1442df380_0 *a1, struct s_1442df380_1 *a2, void *a3)
{
    uint64_t rbx;
    struct s_1442df380_32 *v1;
    uint32_t v2, v4;
    struct s_1442df380_33 *v3;
    void *v5;
    uint64_t v6, v7, v10;
    struct s_1442df380_34 *v8;
    struct s_1442df380_35 *v9;
    uint64_t local_48;

    v1 = (struct s_1442df380_32 *)a1->f0x10_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL || v1->f0x10_64 == 0) {
        return v2;
    }
    v3 = (struct s_1442df380_33 *)v1->f0x20_64;
    local_48 = (uint64_t)a2;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442dabe0_38 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b7;
            v9 = (struct s_1442df380_35 *)sub_1401ef860(((struct s_1401ef860_0 *)(v8->f0xc0_64)), a3);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return v2;
            }
            if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(v9->f0x8_64 + 24)))) == 0) {
                return v2;
            }
            v10 = sub_1442df450(((struct s_140214df0_32 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442df380_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return v2;
}

int8_t sub_1442df450(struct s_1442df450_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1442df450_32 *v1;
    uint64_t v2, v4, v6;
    struct s_140066b50_0 *v3;
    uint8_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1442df450_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = sub_144d9e2f0(a2, 0xc43d928c);
    if (v4 == 0 || *(uint8_t *)(v4 + 4) != 3) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(v4 + 8);
    }
    v6 = sub_140066b50(v3, 0x3877661b8);
    return v5 == (uint8_t)v6;
}

int8_t sub_1442df4d0(struct s_1442df4d0_0 *a1, struct s_1442df4d0_1 *a2)
{
    struct s_1442df4d0_32 *v1;
    uint8_t v2;
    struct s_1442df4d0_33 *v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7, v18;
    float v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a1->f0x0_32;
    v1 = (struct s_1442df4d0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442df4d0_33 *)v1->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)(v5)) + v7);
                    if (v8 == NULL) goto continue_b6;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b6;
                    if (__builtin_expect(!!(a1->f0x4_8 != 1), 1)) {
                        v9 = 0.0f;
                    } else {
                        v9 = a1->f0x8_f32;
                    }
                    if (*(uint8_t *)(a2->f0x8_64 + 16) == 1) {
                        if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)(v8)) + 32))) != 0) {
                            v9 = v9 / as_f32((uint32_t)as_u128(sinf(*(float_u *)&g_1491ad5e8 * 0.017453292f)));
                        }
                    }
                    v10 = *(uint128_t *)(((char *)(v8)) + 160);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v10), *(uint128_u *)(((char *)((void *)a2)) + 96));
                    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
                    v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                    local_58 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
                    sub_1442dc320(a2, &local_5c, &local_58);
                    return 1;
                continue_b6:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442df4d0_33 *)v3->f0x28_64;
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}

void class_1465cc940::ctor_2()
{
    this->vt = ((struct class_1465cc940_vtbl *)((void *)&g_1465cc940));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
