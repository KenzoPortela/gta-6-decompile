#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/network/network_140d3bc20.h"
#include "americas/src/sub_story/game/network/network_140d3bc50.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/scene/scene_14101be30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141473ac0.h"
#include "americas/src/sub_story/game/animation/animation_1418d30f0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/scene/scene_141d2b210.h"
#include "americas/src/sub_story/game/animation/animation_141db5d10.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/system/system_141e85bd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/scene/scene_142e66100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f250.h"
#include "americas/src/sub_story/game/animation/animation_1458ab140.h"
#include "americas/src/sub_story/game/animation/animation_1459b5e50.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/scene/scene_145ecd720.h"

void sub_142e63320(void)
{
    sub_142e66100(((struct s_142e66100_0 *)(&g_14a4bc010))); return;
}

void sub_142e63330(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (*(uint16_u *)&g_147c821aa != 0) {
        v1 = *(uint64_u *)&g_147c821a0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_147c8219a != 0) {
        v2 = *(uint64_u *)&g_147c82190;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_147c8218a != 0) {
        v3 = *(uint64_u *)&g_147c82180;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_147c8217a != 0) {
        v4 = *(uint64_u *)&g_147c82170;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_147c8216a != 0) {
        v5 = *(uint64_u *)&g_147c82160;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_147c8215a != 0) {
        v6 = *(uint64_u *)&g_147c82150;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_142e633e0(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_147c822f0 = 0;
    *(uint32_u *)&g_147c822f8 = 0;
    *(ptr_u *)&g_147c822e8 = (void *)&g_14638d8d0;
    *(uint64_u *)&g_147c82308 = 0;
    *(uint32_u *)&g_147c82310 = 0;
    *(ptr_u *)&g_147c82300 = (void *)&g_14638d8f0;
    *(uint64_u *)&g_147c82320 = 127;
    *(uint64_u *)&g_147c82318 = 0xffffffff00000000;
    *(uint32_u *)&g_147c82328 = 0;
    *(uint64_u *)&g_147c82334 = 0x100000003e8;
    v1 = 0;
    do {
        *(uint32_u *)(g_147c82340 + v1) = 0;
        *(uint64_u *)(g_147c82348 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 4096);
    *(uint32_u *)&g_147c8233c = 256;
    *(uint32_u *)&g_147c83340 = 256;
    v2 = 0;
    do {
        *(uint32_u *)(g_147c83348 + v2) = 0;
        *(uint64_u *)(g_147c83350 + v2) = 0;
        v2 = v2 + 16;
    } while (v2 != 4096);
    *(uint32_u *)&g_147c83344 = 256;
    *(uint128_u *)&g_147c84348 = 0;
    *(uint32_u *)&g_147c84358 = 0;
    *(uint128_u *)&g_147c84360 = 0;
    *(uint32_u *)&g_147c84370 = 0;
    *(uint8_t *)&g_147c8435f = 1;
    *(uint8_t *)&g_147c84377 = 1;
    return;
}

void sub_142e634f0(void)
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v12, v14, v15, v16, v18, v19, v20;
    struct s_142e634f0_32 *v4, *v5;
    struct s_142e634f0_33 *v10, *v11;
    uint16_t v13, v17;

    v1 = *(uint32_u *)&g_147c84368;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142e634f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147c84360 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142e634f0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147c84368;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147c84360;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147c84360 = 0;
    *(uint32_u *)&g_147c84370 = 0;
    *(uint32_u *)&g_147c84368 = 0;
    v7 = *(uint32_u *)&g_147c84350;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142e634f0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147c84348 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_142e634f0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147c84350;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147c84348;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147c84348 = 0;
    *(uint32_u *)&g_147c84358 = 0;
    *(uint32_u *)&g_147c84350 = 0;
    *(uint64_u *)&g_147c83340 = 256;
    *(uint64_u *)&g_147c82338 = 256;
    *(ptr_u *)&g_147c82300 = (void *)&g_146187b70;
    v13 = *(uint16_u *)&g_147c82312;
    if (v13 != 0) {
        v14 = *(uint64_u *)&g_147c82308;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v14 + v16)));
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    *(ptr_u *)&g_147c822e8 = (void *)&g_146187b70;
    v17 = *(uint16_u *)&g_147c822fa;
    if (v17 == 0) {
        return;
    }
    v18 = *(uint64_u *)&g_147c822f0;
    v19 = (uint32_t)v17 << 4;
    v20 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v18 + v20)));
        v20 = v20 + 16;
    } while (v19 != v20);
    if (v18 != 0) {
        sub_144d9c130(v18); return;
    }
    return;
}

void sub_142e63680(void)
{
    sub_1425c5210(((struct s_140495970_32 *)(&g_147c84450))); return;
}

void sub_142e63690(void)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12;

    v1 = *(uint16_u *)&g_147c84622;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c84618;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 48;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_147c8460a;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_147c84600;
    v9 = (uint64_t)((uint32_t)v7 << 4) * 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 18) == 0) goto continue_b13;
        v12 = *(uint64_u *)(((char *)(v11)) + 8);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v10 = v10 + 48;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

void sub_142e63740(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147ec81f8;
    *(uint64_u *)&g_147ec81f8 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147ec81f8 = 0;
    return;
}

void sub_142e63770(void)
{
    *(uint64_u *)&g_147ec8210 = 2;
    return;
}

void sub_142e63780(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_147ec83e2 != 0) {
        v1 = *(uint64_u *)&g_147ec83d8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_147ec83d2 != 0) {
        v2 = *(uint64_u *)&g_147ec83c8;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142e637d0(void)
{
    uint16_t v1, v2, v3, v4, v5, v6, v12;
    uint64_t v7, v8, v9, v10, v11, v14, v15, v17;
    void *v13, *v16;

    v1 = *(uint16_u *)&g_14a9228aa;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14a9228a0)), v1);
    }
    v2 = *(uint16_u *)&g_14a92289a;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14a922890)), v2);
    }
    v3 = *(uint16_u *)&g_14a92288a;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14a922880)), v3);
    }
    v4 = *(uint16_u *)&g_14a92287a;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14a922870)), v4);
    }
    v5 = *(uint16_u *)&g_14a92286a;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145ecd720(((void *)(*(uint64_u *)&g_14a922860)), v5);
    }
    v6 = *(uint16_u *)&g_14a9227e2;
    if (v6 != 0) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14a9227d8)), v6);
    }
    *(uint64_u *)&g_14a920fd0 = 256;
    *(uint64_u *)&g_14a91efc0 = 256;
    *(uint64_u *)&g_14a91d7b0 = 256;
    if (*(uint16_u *)&g_14a91d7aa != 0) {
        v7 = *(uint64_u *)&g_14a91d7a0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14a91d79a != 0) {
        v8 = *(uint64_u *)&g_14a91d790;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14a91d78a != 0) {
        v9 = *(uint64_u *)&g_14a91d780;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14a91d77a != 0) {
        v10 = *(uint64_u *)&g_14a91d770;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14a91d392 != 0) {
        v11 = *(uint64_u *)&g_14a91d388;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = *(uint16_u *)&g_14a91d32a;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14a91d320;
        v14 = (uint64_t)((uint32_t)v12 << 4) * 3;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (*(uint16_u *)(((char *)(v16)) + 42) == 0) goto continue_b26;
            v17 = *(uint64_u *)(((char *)(v16)) + 32);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b26:
            v15 = v15 + 48;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    sub_142e651f0(((struct s_14000a040_0 *)(&g_14a6fc7e0)));
    *(uint64_u *)&g_14a761ae0 = 1024;
    *(uint64_u *)&g_14a729ad0 = 1024;
    sub_142e651f0(((struct s_14000a040_0 *)(&g_14a4dc080)));
    *(uint64_u *)&g_14a541380 = 1024;
    *(uint64_u *)&g_14a509370 = 1024;
    return;
}

void sub_142e639d0(void)
{
    sub_142e651d0(&g_147ec8938);
    sub_142e651d0(&g_147ec8930);
    sub_142e651d0(&g_147ec8928);
    sub_142e651d0(&g_147ec8920);
    sub_142e651d0(&g_147ec8918);
    sub_142e651d0(&g_147ec8910);
    sub_142e651d0(&g_147ec8908);
    sub_142e651d0(&g_147ec8900);
    sub_142e651d0(&g_147ec88f8);
    sub_142e651d0(&g_147ec88f0);
    sub_142e651d0(&g_147ec88e8);
    sub_142e651d0(&g_147ec88e0);
    sub_142e651d0(&g_147ec88d8);
    sub_142e651d0(&g_147ec88d0);
    sub_142e651d0(&g_147ec88c8);
    sub_142e651d0(&g_147ec88c0);
    sub_142e651d0(&g_147ec88b8);
    sub_142e651d0(&g_147ec88b0);
    sub_142e651d0(&g_147ec88a8);
    sub_142e651d0(&g_147ec88a0); return;
}

void sub_142e63ad0(void)
{
    sub_142e651d0(&g_147ec8940); return;
}

struct class_14638dbe0 *class_14638dbe0::ctor()
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14638dbe0_vtbl *)((void *)&g_14638dbe0));
    v1 = 0;
    do {
        v2 = ((char *)((void *)this)) + v1;
        v3 = ((char *)(v2)) + 96;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(((char *)(v2)) + 104) = 0;
        *(uint64_u *)(((char *)(v2)) + 112) = 127;
        *(uint64_u *)(((char *)(v2)) + 120) = 127;
        *(uint64_u *)v3 = 0xdeadbeefdeadbeef;
        v4 = ((char *)(v2)) + 192;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) + 200) = 0;
        *(uint64_u *)(((char *)(v2)) + 208) = 127;
        *(uint64_u *)(((char *)(v2)) + 216) = 127;
        *(uint64_u *)v4 = 0xdeadbeefdeadbeef;
        v5 = ((char *)(v2)) + 288;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)(v2)) + 296) = 0;
        *(uint64_u *)(((char *)(v2)) + 304) = 127;
        *(uint64_u *)(((char *)(v2)) + 312) = 127;
        *(uint64_u *)v5 = 0xdeadbeefdeadbeef;
        v6 = ((char *)(v2)) + 384;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v2)) + 392) = 0;
        *(uint64_u *)(((char *)(v2)) + 400) = 127;
        *(uint64_u *)(((char *)(v2)) + 408) = 127;
        *(uint64_u *)v6 = 0xdeadbeefdeadbeef;
        v7 = ((char *)(v2)) + 480;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(((char *)(v2)) + 488) = 0;
        *(uint64_u *)(((char *)(v2)) + 496) = 127;
        *(uint64_u *)(((char *)(v2)) + 504) = 127;
        *(uint64_u *)v7 = 0xdeadbeefdeadbeef;
        v8 = ((char *)(v2)) + 576;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(((char *)(v2)) + 584) = 0;
        *(uint64_u *)(((char *)(v2)) + 592) = 127;
        *(uint64_u *)(((char *)(v2)) + 600) = 127;
        *(uint64_u *)v8 = 0xdeadbeefdeadbeef;
        v9 = ((char *)(v2)) + 672;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(((char *)(v2)) + 680) = 0;
        *(uint64_u *)(((char *)(v2)) + 688) = 127;
        *(uint64_u *)(((char *)(v2)) + 696) = 127;
        *(uint64_u *)v9 = 0xdeadbeefdeadbeef;
        v10 = ((char *)(v2)) + 768;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)(((char *)(v2)) + 776) = 0;
        *(uint64_u *)(((char *)(v2)) + 784) = 127;
        *(uint64_u *)(((char *)(v2)) + 792) = 127;
        *(uint64_u *)v10 = 0xdeadbeefdeadbeef;
        *(uint32_u *)(((char *)(v2)) + 800) = 0;
        v1 = v1 + 776;
    } while (v1 != 6208);
    this->f0x1860_32 = 0;
    this->f0x1868_32 = 0;
    this->f0x1870_64 = 127;
    this->f0x1878_64 = 127;
    this->f0x1860_32 = 8;
    this->f0x320_32 = 8;
    this->f0x628_32 = 8;
    this->f0x930_32 = 8;
    this->f0xc38_32 = 8;
    this->f0xf40_32 = 8;
    this->f0x1248_32 = 8;
    this->f0x1550_32 = 8;
    this->f0x1858_32 = 8;
    return this;
}

uint64_t sub_142e63cc0(void)
{
    *(ptr_u *)&g_147ec8948 = (void *)&g_14638dbe0;
    return (uint64_t)&g_14638dbe0;
}

uint64_t sub_142e63cd0(void)
{
    *(ptr_u *)&g_147eca1c8 = (void *)&g_14638dbe0;
    return (uint64_t)&g_14638dbe0;
}

uint64_t sub_142e63ce0(void)
{
    *(ptr_u *)&g_147ecba48 = (void *)&g_14638dbf0;
    return (uint64_t)&g_14638dbf0;
}

struct class_14638dbf0 *class_14638dbf0::ctor()
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14638dbf0_vtbl *)((void *)&g_14638dbf0));
    v1 = 0;
    do {
        v2 = ((char *)((void *)this)) + v1;
        v3 = ((char *)(v2)) + 96;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(((char *)(v2)) + 104) = 0;
        *(uint64_u *)(((char *)(v2)) + 112) = 127;
        *(uint64_u *)(((char *)(v2)) + 120) = 127;
        *(uint64_u *)v3 = 0xdeadbeefdeadbeef;
        v4 = ((char *)(v2)) + 192;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) + 200) = 0;
        *(uint64_u *)(((char *)(v2)) + 208) = 127;
        *(uint64_u *)(((char *)(v2)) + 216) = 127;
        *(uint64_u *)v4 = 0xdeadbeefdeadbeef;
        v5 = ((char *)(v2)) + 288;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)(v2)) + 296) = 0;
        *(uint64_u *)(((char *)(v2)) + 304) = 127;
        *(uint64_u *)(((char *)(v2)) + 312) = 127;
        *(uint64_u *)v5 = 0xdeadbeefdeadbeef;
        v6 = ((char *)(v2)) + 384;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v2)) + 392) = 0;
        *(uint64_u *)(((char *)(v2)) + 400) = 127;
        *(uint64_u *)(((char *)(v2)) + 408) = 127;
        *(uint64_u *)v6 = 0xdeadbeefdeadbeef;
        v7 = ((char *)(v2)) + 480;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(((char *)(v2)) + 488) = 0;
        *(uint64_u *)(((char *)(v2)) + 496) = 127;
        *(uint64_u *)(((char *)(v2)) + 504) = 127;
        *(uint64_u *)v7 = 0xdeadbeefdeadbeef;
        v8 = ((char *)(v2)) + 576;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(((char *)(v2)) + 584) = 0;
        *(uint64_u *)(((char *)(v2)) + 592) = 127;
        *(uint64_u *)(((char *)(v2)) + 600) = 127;
        *(uint64_u *)v8 = 0xdeadbeefdeadbeef;
        v9 = ((char *)(v2)) + 672;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(((char *)(v2)) + 680) = 0;
        *(uint64_u *)(((char *)(v2)) + 688) = 127;
        *(uint64_u *)(((char *)(v2)) + 696) = 127;
        *(uint64_u *)v9 = 0xdeadbeefdeadbeef;
        v10 = ((char *)(v2)) + 768;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)(((char *)(v2)) + 776) = 0;
        *(uint64_u *)(((char *)(v2)) + 784) = 127;
        *(uint64_u *)(((char *)(v2)) + 792) = 127;
        *(uint64_u *)v10 = 0xdeadbeefdeadbeef;
        *(uint32_u *)(((char *)(v2)) + 800) = 0;
        v1 = v1 + 776;
    } while (v1 != 6208);
    this->f0x1860_32 = 0;
    this->f0x1868_32 = 0;
    this->f0x1870_64 = 127;
    this->f0x1878_64 = 127;
    this->f0x1860_32 = 8;
    this->f0x320_32 = 8;
    this->f0x628_32 = 8;
    this->f0x930_32 = 8;
    this->f0xc38_32 = 8;
    this->f0xf40_32 = 8;
    this->f0x1248_32 = 8;
    this->f0x1550_32 = 8;
    this->f0x1858_32 = 8;
    return this;
}

uint64_t sub_142e63ed0(void)
{
    *(ptr_u *)&g_147ecd2c8 = (void *)&g_14638dbf0;
    return (uint64_t)&g_14638dbf0;
}

uint64_t sub_142e63ee0(void)
{
    *(ptr_u *)&g_147eceb48 = (void *)&g_14638dbf0;
    return (uint64_t)&g_14638dbf0;
}

void sub_142e63ef0(void)
{
    ((struct class_14638d7d8 *)((struct class_14638d7d8 *)&g_148fe0d88))->dtor(); return;
}

void sub_142e63f00(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint16_u *)&g_147ed07ea;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_147ed07e0;
        v3 = (uint32_t)v1 << 7;
        v4 = 0;
        do {
            sub_142e63f90(((struct s_142e63f90_0 *)(v2 + v4)));
            v4 = v4 + 128;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_147ed07da != 0) {
        v5 = *(uint64_u *)&g_147ed07d0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_147ed07ca != 0) {
        v6 = *(uint64_u *)&g_147ed07c0;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_142e63f90(struct s_142e63f90_0 *a1)
{
    uint16_t v1, v11;
    void *v2, *v5, *v12, *v15;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v13, v14, v16, v17;

    v1 = a1->f0x7a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 16);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b8;
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a1->f0x6a_16 != 0) {
        v8 = a1->f0x60_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v10 = a1->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = a1->f0x3a_16;
    if (v11 != 0) {
        v12 = (void *)a1->f0x30_64;
        v13 = (uint64_t)v11 * 112;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            VCALL(v15, 0)(v15, 0);
            v14 = v14 + 112;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    if (a1->f0x2a_16 != 0) {
        v16 = a1->f0x20_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0xa_16 != 0) {
        v17 = a1->f0x0_64;
        if (v17 != 0) {
            sub_144d9c130(v17); return;
        }
    }
    return;
}

struct class_14638ded8 *sub_142e640b0(void)
{
    struct class_14638ded8 *v1;

    v1 = (struct class_14638ded8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14638ded8_vtbl *)((void *)&g_14638ded8));
        v1->f0x60_32 = 0;
    }
    return v1;
}

void sub_142e640e0(uint64_t a1, struct class_14638ded8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14638ded8_vtbl *)((void *)&g_14638ded8));
        a2->f0x60_32 = 0;
    }
    return;
}

struct class_14659e650 *class_14638ded8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48e40));
}

struct class_14659e650 *sub_142e64110(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48ba0));
}

void sub_142e64120(uint64_t a1, struct s_142e64120_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = a2->f0x20_64;
        v3 = (uint32_t)v1 << 7;
        v4 = 0;
        do {
            sub_142e63f90(((struct s_142e63f90_0 *)(v2 + v4)));
            v4 = v4 + 128;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v5 = a2->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0xa_16 != 0) {
        v6 = a2->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e641a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a489a0));
}

struct class_14659e650 *sub_142e641b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48918));
}

struct class_14659e650 *sub_142e641c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48848));
}

struct s_142e641d0_16 *sub_142e641d0(void)
{
    struct s_142e641d0_16 *v1;

    v1 = (struct s_142e641d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_32 = 0;
    }
    return v1;
}

void sub_142e64230(uint64_t a1, struct s_142e64230_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x60_64 = 0;
        a2->f0x68_32 = 0;
        a2->f0x70_64 = 0;
        a2->f0x78_32 = 0;
    }
    return;
}

void sub_142e64280(uint64_t a1, struct s_142e63f90_0 *a2)
{
    sub_142e63f90(a2); return;
}

struct class_14659e650 *sub_142e64290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a483b8));
}

struct s_142e642a0_16 *sub_142e642a0(void)
{
    struct s_142e642a0_16 *v1;

    v1 = (struct s_142e642a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x18_32 = 0;
        v1->f0x1c_16 = 0;
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_142e642f0(uint64_t a1, struct s_142e642f0_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_t *)a2 = 0;
        a2->f0x10_64 = 0xffffffff00000000;
        a2->f0x18_32 = 0;
        a2->f0x1c_16 = 0;
        a2->f0x20_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_142e64320(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48278));
}

struct class_14659e650 *sub_142e64330(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48228));
}

struct s_142e64340_16 *sub_142e64340(void)
{
    struct s_142e64340_16 *v1;

    v1 = (struct s_142e64340_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        sub_14582f540(v1);
    }
    return v1;
}

void sub_142e64380(uint64_t a1, struct s_142e64380_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        sub_14582f540(a2); return;
    }
    return;
}

void sub_142e643a0(uint64_t a1, struct s_142e643b0_0 *a2)
{
    sub_142e643b0(a2); return;
}

void sub_142e643b0(struct s_142e643b0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x8_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e64420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48020));
}

void sub_142e64430(uint64_t a1, struct s_142e64430_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x50_64 = 0;
        a2->f0xd0_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_142e64450(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47dd0));
}

struct s_142e64460_16 *sub_142e64460(void)
{
    struct s_142e64460_16 *v1;

    v1 = (struct s_142e64460_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->f0x40_64 = 0;
    }
    return v1;
}

void class_14638d7d8::dtor()
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11, *v14, *v16, *v17, *v18, *v19, *v21, *v24, *v26, *v27, *v28,
        *v29;
    uint32_t v2, v12, v22;
    uint64_t v3, v5, v10, v13, v15, v20, v23, v25, v30;

    this->vt = ((struct class_14638d7d8_vtbl *)((void *)&g_14638d7d8));
    this->f0xc8_64 = 3;
    this->f0x88_64 = (uint64_t)&g_14638dc00;
    v1 = (void *)this->f0xb8_64;
    v2 = this->f0xb0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (__builtin_expect(!!(((v9 == NULL) | (v6 == v9)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 32;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
            v4 = ((char *)(v4)) + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    sub_141e85bd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 160)));
    v10 = this->f0xa8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    sub_142e64780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 144)));
    this->f0x48_64 = (uint64_t)&g_14638dc00;
    v11 = (void *)this->f0x78_64;
    v12 = this->f0x70_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 528 + (uint64_t)v11;
        v14 = ((char *)(v11)) + 40;
        do {
            v15 = 0;
            v16 = v14;
            do {
                v17 = ((char *)(v11)) + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b21;
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v16)) - 12) = 0;
                v18 = ((char *)(v16)) - 8;
                v19 = *(ptr_u *)v18;
                if (((v19 == NULL) | (v16 == v19)) == 0) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                *(uint32_u *)(((char *)(v16)) - 16) = 1;
                *(uint64_u *)v18 = 0;
            continue_b21:
                v15 = v15 + 1;
                v16 = ((char *)(v16)) + 32;
            } while (v15 != 16);
            v11 = ((char *)(v11)) + 528;
            v14 = ((char *)(v14)) + 528;
        } while ((uint64_t)v11 != v13);
        v11 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    sub_141e85bd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)));
    v20 = this->f0x68_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_142e64780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    this->f0x8_64 = (uint64_t)&g_14638dc00;
    v21 = (void *)this->f0x38_64;
    v22 = this->f0x30_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 528 + (uint64_t)v21;
        v24 = ((char *)(v21)) + 40;
        do {
            v25 = 0;
            v26 = v24;
            do {
                v27 = ((char *)(v21)) + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b35;
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v26)) - 12) = 0;
                v28 = ((char *)(v26)) - 8;
                v29 = *(ptr_u *)v28;
                if (((v29 == NULL) | (v26 == v29)) == 0) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                *(uint32_u *)(((char *)(v26)) - 16) = 1;
                *(uint64_u *)v28 = 0;
            continue_b35:
                v25 = v25 + 1;
                v26 = ((char *)(v26)) + 32;
            } while (v25 != 16);
            v21 = ((char *)(v21)) + 528;
            v24 = ((char *)(v24)) + 528;
        } while ((uint64_t)v21 != v23);
        v21 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_141e85bd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v30 = this->f0x28_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_142e64780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_142e64780(struct s_142e64780_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_142e647f0_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142e647f0_0 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142e647f0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142e647f0(struct s_142e647f0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x14c_32 = 0;
    v1 = a1->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0xc4_32 = 0;
    v2 = a1->f0xc8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x2c_32 = 0;
    v3 = a1->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}

struct class_14638dc00 *class_14638dc00::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5, v10;
    uint32_t local_44;

    this->vt = ((struct class_14638dc00_vtbl *)((void *)&g_14638dc00));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x28_32;
    if (v2 != 0) {
        local_44 = a2;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 32;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
            v4 = ((char *)(v4)) + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_141e85bd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v10 = this->f0x20_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_142e64780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14638d7d8 *class_14638d7d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void sub_142e649d0(uint64_t a1, struct s_142e64780_0 *a2)
{
    sub_142e64780(a2); return;
}

struct class_14659e650 *sub_142e649e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47898));
}

void sub_142e649f0(uint64_t a1, struct s_141473ac0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141473ac0(a2); return;
}

void sub_142e64a00(uint64_t a1, struct s_142e647f0_0 *a2)
{
    sub_142e647f0(a2); return;
}

struct class_14659e650 *sub_142e64a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47878));
}

struct s_142e64a20_16 *sub_142e64a20(void)
{
    struct s_142e64a20_16 *v1;

    v1 = (struct s_142e64a20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        sub_141473ac0(((struct s_141473ac0_0 *)(v1)));
        v1->f0x160_64 = 0;
    }
    return v1;
}

void sub_142e64a60(uint64_t a1, struct s_142e64a60_1 *a2)
{
    if (a2 != NULL) {
        sub_141473ac0(((struct s_141473ac0_0 *)(a2)));
        a2->f0x160_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_142e64a90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47800));
}

struct class_14659e650 *sub_142e64aa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47468));
}

struct s_142e64ab0_16 *sub_142e64ab0(void)
{
    struct s_142e64ab0_16 *v1;

    v1 = (struct s_142e64ab0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffff;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142e64ae0(uint64_t a1, struct s_142e64ae0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0xffffffff;
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_142e64b00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a47318));
}

struct s_1419a2cb0_0 *sub_142e64b10(void)
{
    struct s_1419a2cb0_0 *v1;

    v1 = (struct s_1419a2cb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (v1 != NULL) {
        sub_1419a2cb0(v1);
    }
    return v1;
}

void sub_142e64b40(uint64_t a1, struct s_1419a2cb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419a2cb0(a2); return;
}

void sub_142e64b50(uint64_t a1, struct s_142e64b50_1 *a2)
{
    uint64_t v1;

    a2->f0x74_32 = 0;
    v1 = a2->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x70_32 = 0;
    a2->f0x78_64 = 0;
    return;
}

struct class_14659e650 *sub_142e64b80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a46e78));
}

struct s_142e64b90_16 *sub_142e64b90(void)
{
    struct s_142e64b90_16 *v1;

    v1 = (struct s_142e64b90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x34_8 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_140d3bc50(((struct s_140d3bc50_0 *)(((char *)((void *)v1)) + 64)));
    }
    return v1;
}

struct class_14659e650 *sub_142e64be0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a46d98));
}

struct s_140d3bc50_0 *sub_142e64bf0(void)
{
    struct s_140d3bc50_0 *v1;

    v1 = (struct s_140d3bc50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_140d3bc50(v1);
    }
    return v1;
}

void sub_142e64c20(uint64_t a1, struct s_140d3bc50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140d3bc50(a2); return;
}

struct class_14659e650 *sub_142e64c30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a46d00));
}

struct s_142e64c40_16 *sub_142e64c40(void)
{
    struct s_142e64c40_16 *v1;

    v1 = (struct s_142e64c40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x34_8 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_142e64c80(uint128_t a1, struct s_142e64c80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x34_8 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142e64ca0(uint64_t a1, struct class_14638d6f0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14638d6f0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14638d6f0 *class_14638d6f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14638d600 *)((struct class_14638d600 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void *sub_142e64ce0(struct s_142e64ce0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x30_64;
    return a2;
}

void class_14638d600::dtor()
{
    this->vt = ((struct class_14638d600_vtbl *)((void *)&g_14638d600));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_14659e650 *class_14638d600__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a46848));
}

void sub_142e64d20(uint64_t a1, struct class_14638d6a0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14638d6a0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14638d6a0 *class_14638d6a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14638d650 *)((struct class_14638d650 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void *class_14638d650__vf3(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0xc686280b006f6b0;
    return a2;
}

uint64_t class_14638d650::vf4()
{
    struct class_14638d650 *self = this;
    uint64_t rax;
    uint16_t v1;
    uint64_t v2;
    v256_t v3;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = atomic_add16((uint64_t)&self->f0x6c_16, 1);
    v2 = (rax & 0xffffffffffff0000) | v1;
    if (v1 == 0) {
        if ((self->f0x68_32 & 0x1fffffff) == 0) {
            v3 = *(v256_u *)(((char *)((void *)self)) + 48);
            *(ptr_u *)local_38 = local_28;
            *(uint32_u *)&local_38[8] = 4;
            *(v256_u *)local_28 = v3;
            v2 = sub_1402eaeb0(((char *)((void *)self)) + 104, ((struct s_14001b020_1 *)(local_38)), 3, 0, 0);
            self->f0x6e_8 = 1;
        }
    }
    return v2;
}

void class_14638d650::dtor()
{
    this->vt = ((struct class_14638d650_vtbl *)((void *)&g_14638d650));
    sub_144e3af50(((char *)((void *)this)) + 104);
    ((struct class_14638d600 *)((struct class_14638d600 *)this))->dtor(); return;
}

struct class_14638d650 *class_14638d650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_142e64e50(uint64_t a1, struct class_14638d650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638d650 *)(a2))->ctor(); return;
}

struct class_14638dbf0 *class_14638dbf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638dbf0_vtbl *)((void *)&g_14638dbf0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14638dbe0 *class_14638dbe0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638dbe0_vtbl *)((void *)&g_14638dbe0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_14638dbe0__vf1(struct class_14638dbe0 *self, uint64_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6, v7, v13, v26, v29, v30, v42;
    uint32_t v11, v12, v16, v17, v20, v21, v24, v31, v33, v35, v43, v45, v47;
    void *v14, *v15, *v25, *v28;
    bool v18, v22, v32, v37, v41, v44, v49, v53;
    struct s_142e64ec0_32 *v19;
    struct s_142e64ec0_33 *v23;
    struct s_142e64ec0_34 *v27;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint8_t local_70[48];

    v1 = self->f0x10_32;
    *(uint64_u *)&local_70[24] = a2;
    if (a4 == 0) {
        v2 = v1 - 1;
        v3 = (int32_t)a3 < v2 ? (uint32_t)a3 : (uint32_t)v2;
        v4 = self->f0x14_32 - 1;
        v5 = (int32_t)(uint32_t)(a3 >> 32) < v4 ? (uint32_t)(a3 >> 32) : (uint32_t)v4;
        v6 = (uint32_t)(~(v5 >> 31) & v5);
        v7 = (uint32_t)(~(v3 >> 31) & v3);
    } else {
        v8 = (int32_t)a3 % v1;
        v9 = self->f0x14_32;
        v10 = (int32_t)(uint32_t)(a3 >> 32) % v9;
        v6 = (uint32_t)(((v10 >> 31) & v9) + v10);
        v7 = (uint32_t)(((v8 >> 31) & v1) + v8);
    }
    *(uint64_u *)&local_70[16] = v7;
    *(ptr_u *)&local_70[40] = self;
    v11 = (int32_t)((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 3)) >> 2;
    v12 = (int32_t)((int32_t)v7 > -1 ? (uint32_t)v7 : (uint32_t)(v7 + 3)) >> 2;
    *(uint32_u *)&local_70[12] = v12;
    v13 = (v11 & 7) * 96 + ((uint64_t)(v12 & 7) * 776 + (uint64_t)self);
    v14 = (void *)(v13 + 104);
    v15 = (void *)(v13 + 112);
    *(uint64_u *)&local_70[32] = v13 + 32;
    v16 = *(uint32_u *)v14;
    for (;;) {
        if ((v16 & 0x1ff0000) == 0) {
            v17 = atomic_cas32((uint64_t)v14, v16, v16 + 1);
            v18 = v16 == v17;
            if (v16 != v17) {
                v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                continue;
            }
            v19 = ((struct s_1401f29e0_32 *)(*(ptr_u *)&local_70[32]));
            if (v19->f0x40_32 != *(uint32_u *)&local_70[12] || v19->f0x44_32 != v11) {
                sub_140323580(((struct s_14002cd70_36 *)(v14)));
                v20 = v19->f0x48_32;
                for (;;) {
                    if ((v20 & 0x10000ff) == 0) {
                        v21 = atomic_cas32((uint64_t)v14, v20, v20 | 0x1000000);
                        v22 = v20 == v21;
                        if (v20 == v21) {
                            v23 = ((struct s_14018ce40_0 *)(*(ptr_u *)&local_70[40]));
                            v24 = *(uint32_u *)&local_70[12];
                            v25 = (void *)v23->f0x18_64;
                            v26 = VCALL(v25, 2)(v25, v24, v11, 0, 0);
                            v27 = ((struct s_14000b810_32 *)(*(ptr_u *)&local_70[32]));
                            sub_1451e0810(((struct s_14027aab0_0 *)(v26 + v23->f0x8_64)), ((struct s_14027aab0_32 *)(v27)), __noarg, __noarg);
                            v28 = *(ptr_u *)&local_70[24];
                            v29 = *(uint32_u *)&local_70[16];
                            v27->f0x40_64 = ((uint64_t)v11 << 32) | v24;
                            sub_1451e0780(v28, v27, v29 | (v6 << 32));
                            sub_140465670(((struct s_14002cd70_36 *)(v14)));
                            break;
                        }
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                    } else {
                        v30 = v20;
                        v31 = atomic_cas32((uint64_t)v14, v20, v20 + 0x10000);
                        v32 = v20 == v31;
                        if (v20 != v31) {
                            v20 = v32 ? v30 : (uint64_t)v31;
                            continue;
                        }
                        v33 = ((uint32_t)v19->f0x58_64 >> 7) & 0xffffff;
                        v34 = v19->f0x58_64;
                        v35 = v33;
                        while (v35 != 0) {
                            if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                                pause();
                                v34 = v19->f0x58_64;
                            } else {
                                v36 = atomic_cas64((uint64_t)&v19->f0x58_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                                v37 = v34 == v36;
                                v38 = v37 ? v34 : v36;
                                if (v34 == v38) goto L_b39;
                                v34 = v38;
                            }
                            v35 = v35 - 1;
                        }
                        v39 = v19->f0x58_64;
                        do {
                            *(uint64_u *)local_70 = v39;
                            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v19)) + 88, 1, local_70) != 0) goto L_b39;
                            }
                            v40 = atomic_cas64((uint64_t)&v19->f0x58_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v41 = v39 == v40;
                            v39 = v41 ? v39 : v40;
                        } while (*(uint64_u *)local_70 != (uint64_t)v39);
                    L_b39:
                        v20 = v30;
                    }
                }
            } else {
                v28 = *(ptr_u *)&local_70[24];
                sub_1451e0780(v28, v19, *(uint32_u *)&local_70[16] | (v6 << 32));
                sub_140323580(((struct s_14002cd70_36 *)(v14)));
            }
            return (uint64_t)v28;
        }
        v42 = v16;
        v43 = atomic_cas32((uint64_t)v14, v16, v16 + 256);
        v44 = v16 == v43;
        if (v16 != v43) {
            v16 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)v15 >> 7) & 0xffffff;
        if (v45 != 0) {
            v46 = *(uint64_u *)v15;
            v47 = v45;
            for (;;) {
                if (__builtin_expect(!!(v46 < 4294967296), 0)) {
                    pause();
                    v46 = *(uint64_u *)v15;
                } else {
                    v48 = atomic_cas64((uint64_t)v15, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v49 = v46 == v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b20;
                    v46 = v50;
                }
                if (v47 == 1) break;
                v47 = v47 - 1;
            }
        }
        v51 = *(uint64_u *)v15;
        do {
            *(uint64_u *)local_70 = v51;
            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(v15, 1, local_70) != 0) goto L_b20;
            }
            v52 = atomic_cas64((uint64_t)v15, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
            v53 = v51 == v52;
            v51 = v53 ? v51 : v52;
        } while (*(uint64_u *)local_70 != (uint64_t)v51);
    L_b20:
        v16 = v42;
    }
}

void sub_142e651d0(void *a1)
{
    sub_140164010(((void *)(*(uint64_u *)a1)));
    *(uint64_u *)a1 = 0;
    return;
}
