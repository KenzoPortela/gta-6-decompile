#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400c2390.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1406fe3d0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/streaming/streaming_1420133f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013860.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ae0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/peds/peds_143324c90.h"
#include "americas/src/sub_story/game/peds/peds_143324d50.h"
#include "americas/src/sub_story/game/peds/peds_143324de0.h"
#include "americas/src/sub_story/game/peds/peds_143324e70.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf60.h"
#include "americas/src/sub_story/game/peds/peds_1456eab00.h"
#include "americas/src/sub_story/game/stats/stats_145bf66b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51940.h"

struct class_1462fb200 *sub_14287b1d0(void)
{
    struct class_1462fb200 *v1;

    v1 = (struct class_1462fb200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(704, 8);
    if (v1 != NULL) {
        ((struct class_1462fb200 *)(v1))->ctor();
    }
    return v1;
}

void sub_14287b200(uint64_t a1, struct class_1462fb200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb200 *)(a2))->ctor(); return;
}

struct class_1462fb200 *class_1462fb200::ctor()
{
    ((struct class_1462fb1b0 *)((struct class_1462fb1b0 *)this))->ctor(0);
    this->vt = ((struct class_1462fb200_vtbl *)((void *)&g_1462fb200));
    return this;
}

struct class_1462fb1b0 *class_1462fb1b0::ctor(uint8_t a2)
{
    this->vt = ((struct class_1462fb1b0_vtbl *)((void *)&g_1462fb1b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 652) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x2a0_8 = 1;
    this->sub_14287efc0();
    this->f0x27c_8 = 0;
    this->f0x27d_8 = a2;
    return this;
}

struct class_1462fb1b0 *class_1462fb1b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_1462fb200::vf1()
{
    return sub_14287d470(this);
}

uint64_t class_1462fb200::vf2()
{
    struct class_1463f1b30 *v1;

    ((struct class_1462fb1b0 *)(this))->sub_14287ccc0(0);
    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    return v1->vt->vf14(v1);
}

uint64_t class_1462fb1b0::vf3(uint64_t a2)
{
    return this->sub_14287ccc0((a2 & 0xffffffffffffff00) | 1);
}

int8_t class_1462fb1b0::vf4()
{
    uint64_t v1;

    v1 = sub_1400c71b0();
    return ((uint8_t)v1 ^ 1) | (this->f0x278_32 == 1);
}

int8_t class_1462fb1b0::vf6()
{
    uint64_t v1, v2, v3;

    this->f0x2b8_32 = 0;
    v1 = this->f0x248_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    v2 = this->f0x258_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    v3 = this->f0x268_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    return 1;
}

int32_t class_1462fb1b0::vf7()
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v5, v6, v12, v14, v16, v18, v19, v20, v24, v26, v27, v28, v31, v32;
    struct s_14287bd90_1 *v7;
    struct s_14287c490_1 *v9, *v21, *v29;
    struct s_14287c570_1 *v10, *v22, *v30;
    struct s_14287c6c0_0 *v11, *v15, *v23;
    void *v13, *v17, *v25;

    v1 = this->f0x2b8_32;
    if (v1 > 47) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = this->f0x248_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 124);
        }
        this->f0x248_64 = 0;
        this->f0x250_32 = 0;
        v3 = this->f0x258_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        this->f0x258_64 = 0;
        this->f0x260_32 = 0;
        v4 = this->f0x268_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        this->f0x268_64 = 0;
        this->f0x270_32 = 0;
        sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 640)));
        v5 = this->f0x290_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x290_64 = 0;
        this->f0x298_32 = 0;
        v6 = this->f0x2a8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x2a8_64 = 0;
        this->f0x2b0_32 = 0;
        this->f0x2a0_8 = 1;
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 40));
        goto L_b79;
    case 1:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 104));
        goto L_b79;
    case 2:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 168)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 232));
        goto L_b79;
    case 3:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 296)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 360));
        goto L_b79;
    case 4:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 424));
        goto L_b79;
    case 5:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 488)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 552));
        goto L_b79;
    case 6: case 22: case 38:
        this->sub_14287c250((uint64_t)(124));
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 7: case 23: case 39:
        sub_14287c470(((struct s_14093c440_0 *)(this->f0x290_64)), this->f0x298_16);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 8:
        v9 = ((struct s_140123730_33 *)(((char *)((void *)this)) + 616));
        this->sub_14287c490(v9);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 9:
        v10 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 616));
        this->sub_14287c570(v10);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 10:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x28_64;
        v14 = this->f0x30_16;
        goto L_b83;
    case 11:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x68_64;
        v14 = this->f0x70_16;
        goto L_b83;
    case 12:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0xa8_64)), this->f0xb0_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0xe8_64;
        v14 = this->f0xf0_16;
        goto L_b83;
    case 13:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x128_64)), this->f0x130_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x168_64;
        v14 = this->f0x170_16;
        goto L_b83;
    case 14:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x1a8_64;
        v14 = this->f0x1b0_16;
        goto L_b83;
    case 15:
        if (__builtin_expect(!!((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x1e8_64)), this->f0x1f0_16) == 0), 1)) {
            v8 = 2;
        } else {
            v16 = this->f0x2b0_16;
            v15 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
            v17 = (void *)this->f0x228_64;
            v18 = this->f0x230_16;
            v8 = 2 - (uint32_t)(uint8_t)sub_14287c6c0(v15, v16, v17, v18);
        }
        break;
    case 16:
        ((void (*)(FD_ANYARGS))sub_140c10c20)(((char *)((void *)this)) + 640, 124);
        v19 = this->f0x290_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        this->f0x290_64 = 0;
        this->f0x298_32 = 0;
        v20 = this->f0x2a8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        this->f0x2a8_64 = 0;
        this->f0x2b0_32 = 0;
        this->f0x2a0_8 = 1;
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 8));
        goto L_b79;
    case 17:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 72));
        goto L_b79;
    case 18:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 136)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 200));
        goto L_b79;
    case 19:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 264)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 328));
        goto L_b79;
    case 20:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 392));
        goto L_b79;
    case 21:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 456)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 520));
        goto L_b79;
    case 24:
        v21 = ((struct s_140123730_33 *)(((char *)((void *)this)) + 584));
        this->sub_14287c490(v21);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 25:
        v22 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 584));
        this->sub_14287c570(v22);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 26:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x8_64;
        v14 = this->f0x10_16;
        goto L_b83;
    case 27:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x48_64;
        v14 = this->f0x50_16;
        goto L_b83;
    case 28:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x88_64)), this->f0x90_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0xc8_64;
        v14 = this->f0xd0_16;
        goto L_b83;
    case 29:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x108_64)), this->f0x110_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x148_64;
        v14 = this->f0x150_16;
        goto L_b83;
    case 30:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x188_64;
        v14 = this->f0x190_16;
        goto L_b83;
    case 31:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x1c8_64)), this->f0x1d0_16) == 0) {
            v8 = 2;
        } else {
            v23 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
            v24 = this->f0x2b0_16;
            v25 = (void *)this->f0x208_64;
            v26 = this->f0x210_16;
            v8 = 2 - (uint32_t)(uint8_t)sub_14287c6c0(v23, v24, v25, v26);
        }
        break;
    case 32:
        ((void (*)(FD_ANYARGS))sub_140c10c20)(((char *)((void *)this)) + 640, 124);
        v27 = this->f0x290_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x290_64 = 0;
        this->f0x298_32 = 0;
        v28 = this->f0x2a8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        this->f0x2a8_64 = 0;
        this->f0x2b0_32 = 0;
        this->f0x2a0_8 = 1;
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 24));
        goto L_b79;
    case 33:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 88));
        goto L_b79;
    case 34:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 152)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 216));
        goto L_b79;
    case 35:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 280)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 344));
        goto L_b79;
    case 36:
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 408));
        goto L_b79;
    case 37:
        this->sub_14287bd90(((struct s_140040120_33 *)(((char *)((void *)this)) + 472)));
        v7 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 536));
        goto L_b79;
    case 40:
        v29 = ((struct s_140123730_33 *)(((char *)((void *)this)) + 600));
        this->sub_14287c490(v29);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 41:
        v30 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 600));
        this->sub_14287c570(v30);
        v8 = 1;
        this->f0x2b8_32 = this->f0x2b8_32 + 1;
        return v8;
    case 42:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x18_64;
        v14 = this->f0x20_16;
        goto L_b83;
    case 43:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x58_64;
        v14 = this->f0x60_16;
        goto L_b83;
    case 44:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x98_64)), this->f0xa0_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0xd8_64;
        v14 = this->f0xe0_16;
        goto L_b83;
    case 45:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x118_64)), this->f0x120_16) == 0) {
            v8 = 2;
            this->f0x2b8_32 = this->f0x2b8_32 + 1;
            return v8;
        }
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x158_64;
        v14 = this->f0x160_16;
        goto L_b83;
    case 46:
        v11 = (struct s_14287c6c0_0 *)this->f0x2a8_64;
        v12 = this->f0x2b0_16;
        v13 = (void *)this->f0x198_64;
        v14 = this->f0x1a0_16;
        goto L_b83;
    case 47:
        if ((uint8_t)sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x1d8_64)), this->f0x1e0_16) != 0) {
            sub_14287c6c0(((struct s_140005030_32 *)(this->f0x2a8_64)), this->f0x2b0_16, ((void *)(this->f0x218_64)), this->f0x220_16);
        }
        v31 = this->f0x2a8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        this->f0x2a8_64 = 0;
        this->f0x2b0_32 = 0;
        this->f0x2a0_8 = 1;
        return 0;
    default:
        __unreachable();
    }
    v32 = this->f0x2a8_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    this->f0x2a0_8 = 1;
    this->f0x2b8_32 = this->f0x2b8_32 + 1;
    return v8;
L_b83:
    v8 = 2 - (uint32_t)(uint8_t)sub_14287c6c0(v11, v12, v13, v14);
    this->f0x2b8_32 = this->f0x2b8_32 + 1;
    return v8;
L_b79:
    this->sub_14287bd90(v7);
    v8 = 1;
    this->f0x2b8_32 = this->f0x2b8_32 + 1;
    return v8;
}

struct class_14659e650 *class_1462fb200__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938d50));
}

void class_1462fb1b0::sub_14287bd90(struct s_140040120_33 *a2)
{
    uint16_t v1;
    uint64_t v2, v24, v25, v31, v46, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v72, v76,
        v84;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v26, v27, v28,
        v29, v33, v34, v35, v36, v39, v41, v42, v43, v44, v45, v47, v48, v49, v50, v66, v67, v68, v69,
        v70, v75, v78, v79, v81, v82, v83;
    void *v4, *v14, *v17, *v37, *v40, *v61, *v62, *v64, *v65, *v71, *v73, *v77, *v80;
    uint128_t v11, v15, v38, v74;
    uint8_t v30;
    bool v32;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = this->f0x280_32;
        v4 = (void *)this->f0x288_64;
        v5 = *(uint32_u *)(a2->f0x0_64 + (v2 << 2));
        if (v3 == 0) {
            v6 = v3 << 4;
        } else {
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v7 = v3 - 1;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v7;
                v14 = ((char *)(v4)) + (uint64_t)v13 * 208;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 12) != v5) goto continue_14287be68;
                        v20 = v19 | (v13 << 4);
                        if (v20 == -1) {
                            v6 = v3 << 4;
                            goto L_b16;
                        }
                        v21 = v3 << 4;
                        if (__builtin_expect(!!(v20 == v21), 1)) {
                            v6 = v20;
                            goto L_b16;
                        }
                        v6 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) goto L_b16;
                            v22 = v6 + 1;
                            if (v21 == v22) {
                                v6 = v21;
                                goto L_b16;
                            }
                            v6 = v22;
                        }
                    continue_14287be68:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v6 = v3 << 4;
        }
    L_b16:
        v24 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
        if (v24 != (uint64_t)(v3 & 0xfffffff) * 208) {
            v25 = (uint64_t)v4 + (v24 + 16) + 8;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
        } else {
            v26 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = v28 >> 7;
            v30 = (uint8_t)v28 & 0x7f;
            v31 = v3;
            for (;;) {
                v32 = (uint32_t)v31 == 0;
                if (__builtin_expect(!!(v32), 0)) {
                    v33 = 0;
                } else {
                    v34 = v31 - 1;
                    v35 = v29;
                    for (;;) {
                        v36 = v35 & v34;
                        v37 = ((char *)(v4)) + (uint64_t)v36 * 208;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = ((char *)(v37)) + 16;
                            v41 = (uint16_t)v39;
                            do {
                                v42 = ctz32(v41);
                                if (*(uint32_u *)(((char *)(v40)) + (uint64_t)v42 * 12) != v5) goto continue_14287bf7c;
                                v43 = (uint32_t)v31 << 4;
                                v44 = v42 | (v36 << 4);
                                if (v44 == v43) goto continue_b50;
                                v45 = v43 - 1;
                                v46 = v44;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v46 >> 4) * 208 + ((uint32_t)v46 & 0xf)))) goto continue_b50;
                                    if (v45 == (uint32_t)v46) goto continue_b50;
                                    v46 = (uint32_t)(v46 + 1);
                                }
                            continue_14287bf7c:
                                v47 = (v41 - 1) & v41;
                                v41 = v47;
                            } while (v41 != 0);
                        }
                        v48 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        if (v48 != 0) break;
                        v35 = v36 + 1;
                    }
                    v49 = this->f0x284_32;
                    if (v49 != (uint32_t)v31 * 1392 / 100) break;
                    v33 = v49;
                }
                v50 = v33 << 1;
                v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                v52 = (v51 >> 1) | v51;
                v53 = (v52 >> 2) | v52;
                v54 = (v53 >> 4) | v53;
                v55 = (v54 >> 8) | v54;
                v56 = ((v55 >> 16) | v55) + 1;
                v57 = (v56 >> 4) * 208;
                v58 = sub_144d9c140(16, v57);
                this->f0x288_64 = v58;
                this->f0x280_32 = (uint32_t)(v56 >> 4);
                v59 = 0;
                do {
                    *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v58 + v59))) + 8) = 0x8080808080808080;
                    v59 = v59 + 208;
                } while (v57 != v59);
                if (!v32) {
                    v60 = (uint64_t)(uint32_t)v31 * 208 + (uint64_t)v4;
                    v61 = v4;
                    do {
                        v62 = ((char *)(v61)) + 16;
                        v63 = 0;
                        do {
                            v64 = ((char *)(v61)) + v63;
                            if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b39;
                            v65 = ((char *)(v62)) + v63 * 12;
                            v66 = *(uint32_u *)v65;
                            v67 = this->f0x280_32 - 1;
                            v68 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
                            v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                            v70 = (v69 >> 16) ^ v69;
                            v71 = (void *)this->f0x288_64;
                            v72 = (v70 >> 7) & v67;
                            for (;;) {
                                v73 = ((char *)(v71)) + v72 * 208;
                                v74 = *(uint128_t *)v73;
                                v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                if (v75 != 0) break;
                                v72 = ((uint32_t)v72 + 1) & v67;
                            }
                            v76 = ctz32(v75);
                            *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                            v77 = ((char *)(v73)) + v76 * 12;
                            *(uint32_u *)(((char *)(v77)) + 24) = *(uint32_u *)(((char *)(v65)) + 8);
                            *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)v65;
                            *(uint8_t *)v64 = 128;
                        continue_b39:
                            v63 = v63 + 1;
                        } while (v63 != 16);
                        v61 = ((char *)(v61)) + 208;
                    } while ((uint64_t)v61 != v60);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v31 = this->f0x280_32;
                v4 = (void *)this->f0x288_64;
            }
            v78 = ctz32(v48);
            v79 = (v36 << 4) | v78;
            *(uint8_t *)(((char *)(v37)) + v78) = v30;
            this->f0x284_32 = this->f0x284_32 + 1;
            v80 = (void *)this->f0x288_64;
            v81 = this->f0x280_32 << 4;
            if (v79 == v81) {
                v82 = v79;
            } else {
                v82 = v79;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v82 >> 4) * 208 + (v82 & 0xf)))) break;
                    v83 = v82 + 1;
                    if (v81 == v83) {
                        v82 = v81;
                        break;
                    }
                    v82 = v83;
                }
            }
            v84 = (uint64_t)v80 + (uint64_t)(v82 >> 4) * 208 + (uint64_t)(v82 & 0xf) * 12;
            *(uint32_u *)(v84 + 16) = v5;
            *(uint64_u *)(v84 + 20) = (uint64_t)v5 | 0x100000000;
        }
    continue_b50:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void class_1462fb1b0::sub_14287c250(uint64_t x1)
{
    uint64_t v1, v3, v9, v10, v11, v12, v15, v16;
    int32_t v2;
    uint32_t v4, v6, v7, v8, v18;
    void *v5, *v14, *v17;
    uint16_t v13;
    bool v19;

    v1 = this->f0x290_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    v2 = this->f0x284_32;
    if (v2 == 0) {
        return;
    }
    v3 = sub_144d9c140(4, (int64_t)v2 << 3);
    this->f0x29a_16 = v2;
    this->f0x290_64 = v3;
    v4 = this->f0x280_32;
    v5 = (void *)this->f0x288_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 208;
    v10 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
    if (v10 == v9) {
        sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 640))); return;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        v13 = this->f0x298_16;
        v14 = (void *)this->f0x290_64;
        if (v13 != this->f0x29a_16) {
            v15 = v13;
        } else {
            v16 = (uint64_t)v13 << 3;
            v17 = (void *)sub_144d9c140(4, v16 + 128);
            memcpy(v17, v14, v16);
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            this->f0x29a_16 = v13 + 16;
            this->f0x290_64 = (uint64_t)v17;
            v15 = this->f0x298_16;
            v14 = v17;
        }
        this->f0x298_16 = v15 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v15 << 3)) = *(uint64_u *)(((char *)(v5)) + v12 + 4);
        if (v7 == v6) {
            v18 = v6;
            goto continue_b24;
        }
        v18 = v7 + 1;
        for (;;) {
            v19 = v18 == v6;
            if (v18 >= v6) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) goto continue_b24;
            v18 = v18 + 1;
        }
        v18 = v6;
    continue_b24:
        v12 = (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf) * 12 + 16;
        v7 = v18;
    } while (v12 != v11);
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 640))); return;
}

void sub_14287c470(struct s_14287c740_0 *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    sub_14287c740(a1, ((struct s_14093c440_0 *)(((char *)((void *)a1)) + (v1 << 3))), v1); return;
}

void class_1462fb1b0::sub_14287c490(struct s_140123730_33 *a2)
{
    uint16_t v1, v5, v7;
    void *v2, *v3, *v4, *v6;
    uint64_t v8, v9;

    v1 = this->f0x298_16;
    if (v1 == 0) {
        v2 = (void *)this->f0x290_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    } else {
        v3 = (void *)a2->f0x0_64;
        if (a2->f0xa_16 >= v1) {
            v4 = v3;
        } else {
            v5 = a2->f0x8_16;
            v4 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            if (v5 != 0) {
                memcpy(v4, v3, (uint32_t)v5 << 2);
            }
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a2->f0xa_16 = v1;
            a2->f0x0_64 = (uint64_t)v4;
        }
        v6 = (void *)this->f0x290_64;
        v7 = a2->f0x8_16;
        v8 = 0;
        do {
            v9 = v8 + 1;
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)(v7 + v8) << 2)) = *(uint32_u *)(((char *)(v6)) + (v8 << 3));
            v8 = v9;
        } while (v1 != v8);
        a2->f0x8_16 = v7 + (uint32_t)v9;
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    return;
}

void class_1462fb1b0::sub_14287c570(struct s_140040120_33 *a2)
{
    uint64_t v1, v6, v8, v13;
    uint16_t v2, v5;
    struct s_141d4f830_0 *v3, *v9;
    uint32_t v4, v10, v11;
    void *v7, *v12;

    v1 = this->f0x2a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    this->f0x2a0_8 = 1;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141d4f830_0 *)sub_144d9c140(4, (uint64_t)v2 << 3);
    this->f0x2b2_16 = v2;
    this->f0x2a8_64 = (uint64_t)v3;
    v4 = this->f0x2b0_16;
    v5 = v2;
    v6 = 0;
    do {
        v7 = (void *)a2->f0x0_64;
        this->f0x2a0_8 = 0;
        if ((uint16_t)v4 != v5) goto continue_b8;
        v8 = (uint64_t)v5 << 3;
        v9 = (struct s_141d4f830_0 *)sub_144d9c140(4, v8 + 128);
        memcpy(v9, v3, v8);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v10 = (uint32_t)v5 + 16;
        this->f0x2b2_16 = v10;
        this->f0x2a8_64 = (uint64_t)v9;
        v4 = this->f0x2b0_16;
        v3 = v9;
        v5 = v10;
    continue_b8:
        v11 = v4 + 1;
        this->f0x2b0_16 = v11;
        v12 = ((char *)((void *)v3)) + ((uint64_t)(uint16_t)v4 << 3);
        *(uint32_u *)v12 = *(uint32_u *)(((char *)(v7)) + (v6 << 2));
        *(uint32_u *)(((char *)(v12)) + 4) = v6;
        v6 = v6 + 1;
        v4 = v11;
    } while (v2 != v6);
    if (this->f0x2a0_8 == 0) {
        if ((uint16_t)v11 != 0) {
            v13 = (uint16_t)v11;
            sub_141d4f830(v3, ((struct s_141402fa0_32 *)(((char *)((void *)v3)) + (v13 << 3))), v13);
        }
        this->f0x2a0_8 = 1;
    }
    return;
}

int8_t sub_14287c6c0(struct s_14287c6c0_0 *a1, uint16_t a2, void *a3, uint16_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v8, v10;
    void *v4, *v6, *v11;
    uint32_t v7, v12, v13;
    struct s_14287c6c0_0 *v9;

    if (a4 == 0) {
        v1 = 1;
    } else if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = a4;
        v4 = ((char *)((void *)a1)) + (v2 << 3);
        v5 = 0;
        v1 = 0;
        do {
            v6 = ((char *)(a3)) + (v5 << 2);
            v7 = *(uint32_u *)v6;
            v8 = v2;
            v9 = a1;
            do {
                v10 = v8 >> 1;
                v11 = ((char *)((void *)v9)) + (v10 << 3);
                v12 = *(uint32_u *)v11;
                v8 = v12 >= v7 ? v10 : ~v10 + v8;
                v9 = (struct s_14287c6c0_0 *)(v12 < v7 ? (uint64_t)v11 + 8 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if (v9 == v4 || v9->f0x0_32 != v7) {
                return v1 & 1;
            }
            v13 = v9->f0x4_32;
            *(uint32_u *)v6 = v13;
            v5 = v5 + 1;
            v1 = v5 >= v3;
        } while (v5 != v3);
    }
    return v1 & 1;
}

void sub_14287c740(struct s_14287c740_0 *a1, struct s_14287c740_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v28, v33, v35, v37, v41, v48, v54,
        v55, v56, v58, v59, v60, v61, v64, v65, v71, v73, v79, v84;
    struct s_14287c740_0 *v2, *v4, *v9, *v11, *v42, *v43, *v44, *v49, *v53, *v57, *v82, *v83, *v85, *v86;
    void *v3, *v20, *v26, *v27, *v29, *v30, *v31, *v36, *v38, *v68, *v70, *v78, *v81;
    int64_t v5, v62, v63, v66, v67, v69, v72, v74, v75, v76, v77, v80;
    uint32_t v6, v7, v14, v15, v22, v24, v32, v34, v39, v40, v45, v46, v50, v51;
    bool v47, v52;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (!(v5 < 41)) {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + v13));
                    v14 = v11->f0x4_32;
                    if (v14 <= a1->f0x4_32) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x4_32;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 1;
                    v19 = v17 << 4;
                    v20 = ((char *)((void *)a1)) + v19;
                    if (*(uint32_u *)(((char *)(v20)) + 4) > v15) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v11->f0x0_64;
                        v11->f0x0_64 = v21;
                        if (a1->f0x4_32 < (uint32_t)(v21 >> 32)) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x4_32;
                    v23 = -v17;
                    if (v22 <= *(uint32_u *)(((char *)((void *)v4)) - v13 + 4)) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = ((char *)((void *)v4)) + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v4->f0x4_32;
                    }
                    v27 = ((char *)((void *)v4)) + v13;
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v27)) + 4) > v24), 0)) {
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v28 = *(uint64_u *)v27;
                        v4->f0x0_64 = v28;
                        v29 = ((char *)((void *)v4)) + (v23 << 3);
                        if (*(uint32_u *)(((char *)(v29)) + 4) < (uint32_t)(v28 >> 32)) {
                            *(uint64_u *)v29 = v28;
                            v4->f0x0_64 = *(uint64_u *)v29;
                        }
                    }
                    v30 = ((char *)(v3)) + (v23 << 3);
                    v31 = ((char *)(v30)) + 4;
                    v32 = *(uint32_u *)v31;
                    v33 = -v18;
                    if (v32 <= *(uint32_u *)(((char *)(v3)) - v19 + 4)) {
                        v34 = v32;
                    } else {
                        v35 = *(uint64_u *)v30;
                        v36 = ((char *)(v3)) + (v33 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v35;
                        v34 = *(uint32_u *)v31;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) > v34) {
                        v37 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v37;
                        v38 = ((char *)(v3)) + (v33 << 3);
                        if (*(uint32_u *)(((char *)(v38)) + 4) < (uint32_t)(v37 >> 32)) {
                            *(uint64_u *)v38 = v37;
                            *(uint64_u *)v30 = *(uint64_u *)v38;
                        }
                    }
                    v39 = v4->f0x4_32;
                    if (v39 <= v11->f0x4_32) {
                        v40 = v39;
                    } else {
                        v41 = v4->f0x0_64;
                        v11->f0x0_64 = v41;
                        v4->f0x0_64 = v11->f0x0_64;
                        v40 = v4->f0x4_32;
                    }
                    if (*(uint32_u *)v31 <= v40) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if (v11->f0x4_32 >= (uint32_t)(v10 >> 32)) {
                        v9 = v4;
                        goto L_b38;
                    }
                } else {
                    v6 = v4->f0x4_32;
                    if (v6 <= a1->f0x4_32) {
                        v7 = v6;
                    } else {
                        v4->f0x0_64 = a1->f0x0_64;
                        v8 = v4->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x4_32;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) <= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v10 = *(uint64_u *)v3;
                    v4->f0x0_64 = v10;
                    if (a1->f0x4_32 >= (uint32_t)(v10 >> 32)) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                }
                v4->f0x0_64 = v11->f0x0_64;
                v11->f0x0_64 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x4_32 != *(uint32_u *)(((char *)((void *)v9)) - 4)) break;
                    v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                }
                v42 = ((struct s_14093c440_0 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (v9->f0x4_32 != v42->f0x4_32) break;
                    v42 = ((struct s_14093c440_0 *)(((char *)((void *)v42)) + 8));
                }
                v43 = v42;
                v44 = v9;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v9->f0x4_32;
                        v46 = v42->f0x4_32;
                        v47 = v45 < v46;
                        if (v45 <= v46) {
                            if (v47) goto L_14287ca07;
                            if (v42 != v43) {
                                v48 = v43->f0x0_64;
                                v43->f0x0_64 = v42->f0x0_64;
                                v42->f0x0_64 = v48;
                            }
                            v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                        }
                        v42 = ((struct s_14093c440_0 *)(((char *)((void *)v42)) + 8));
                        continue;
                    }
                L_14287ca07:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v49 = v44;
                    } else {
                        do {
                            v50 = v9->f0x4_32;
                            v49 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) - 8));
                            v51 = *(uint32_u *)(((char *)((void *)v44)) - 4);
                            v52 = v51 < v50;
                            if (v51 <= v50) {
                                if (v52) {
                                    v49 = v44;
                                    goto L_b61;
                                }
                                v53 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                                if (v44 == v9) {
                                    v9 = v53;
                                } else {
                                    v54 = v53->f0x0_64;
                                    v53->f0x0_64 = v49->f0x0_64;
                                    v49->f0x0_64 = v54;
                                    v9 = v53;
                                }
                            }
                            v44 = v49;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v49 == a1) break;
                    if (v49 == a1) {
                        if (v43 != v42) {
                            v55 = v9->f0x0_64;
                            v9->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v55;
                        }
                        v56 = v9->f0x0_64;
                        v9->f0x0_64 = v42->f0x0_64;
                        v42->f0x0_64 = v56;
                        v42 = ((struct s_14093c440_0 *)(((char *)((void *)v42)) + 8));
                        v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) + 8));
                        v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                        v44 = a1;
                    } else {
                        v44 = ((struct s_14093c440_0 *)(((char *)((void *)v49)) - 8));
                        if (v42 == a2) {
                            v57 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                            v58 = v57->f0x0_64;
                            if (v49 != v9) {
                                v59 = v44->f0x0_64;
                                v44->f0x0_64 = v58;
                                v57->f0x0_64 = v59;
                                v58 = v59;
                            }
                            v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) - 8));
                            v57->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v58;
                            v9 = v57;
                        } else {
                            v60 = v42->f0x0_64;
                            v42->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v60;
                            v42 = ((struct s_14093c440_0 *)(((char *)((void *)v42)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_14287c740(v43, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_14287c740(a1, v9, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v61 = (v1 >> 3) - 1;
        v62 = v61 >> 1;
        v63 = v1 >> 4;
        for (;;) {
            v64 = v63 - 1;
            v65 = *(uint64_u *)(((char *)((void *)a1)) + (v63 << 3) - 8);
            if (v63 > v62) {
                v66 = v64;
            } else {
                v67 = v64;
                do {
                    v68 = ((char *)((void *)a1)) + (v67 << 4);
                    if (*(uint32_u *)(((char *)(v68)) + 20) > *(uint32_u *)(((char *)(v68)) + 12)) {
                        v66 = (v67 << 1) + 1;
                    } else {
                        v66 = (v67 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v67 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3));
                    v67 = v66;
                } while (v67 < v62);
            }
            if (((uint8_t)v1 & 8) == 0 && v66 == v62) {
                *(uint64_u *)(((char *)((void *)a1)) + (v62 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v66 = v61;
            }
            if (v66 >= v63) {
                for (;;) {
                    v69 = (v66 - 1) >> 1;
                    v70 = ((char *)((void *)a1)) + (v69 << 3);
                    if (*(uint32_u *)(((char *)(v70)) + 4) <= (uint32_t)(v65 >> 32)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = *(uint64_u *)v70;
                    if (v69 < v63) {
                        v66 = v69;
                        break;
                    }
                    v66 = v69;
                }
            }
            *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = v65;
            if (v63 > 1) {
                v63 = v64;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((struct s_14093c440_0 *)(((char *)((void *)a2)) - 8));
            v71 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v72 = (uint64_t)a2 - (uint64_t)a1;
            v73 = v72 >> 3;
            v74 = v73 - 1;
            v75 = v74 >> 1;
            if (v75 < 1) {
                v76 = 0;
            } else {
                v77 = 0;
                do {
                    v78 = ((char *)((void *)a1)) + (v77 << 4);
                    if (*(uint32_u *)(((char *)(v78)) + 20) > *(uint32_u *)(((char *)(v78)) + 12)) {
                        v76 = (v77 << 1) + 1;
                    } else {
                        v76 = (v77 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v77 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3));
                    v77 = v76;
                } while (v77 < v75);
            }
            if (((uint8_t)v72 & 8) == 0 && v76 == v75) {
                *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v73 << 3) - 8);
                v76 = v74;
            }
            if (v76 < 1) goto continue_b110;
            for (;;) {
                v79 = v76 - 1;
                v80 = v79 >> 1;
                v81 = ((char *)((void *)a1)) + (v80 << 3);
                if (*(uint32_u *)(((char *)(v81)) + 4) <= (uint32_t)(v71 >> 32)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = *(uint64_u *)v81;
                if (v79 <= 1) {
                    v76 = 0;
                    break;
                }
                v76 = v80;
            }
        continue_b110:
            *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = v71;
            if (v72 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v82 = a1;
    v83 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v84 = v82->f0x8_64;
        if (__builtin_expect(!!(a1->f0x4_32 >= (uint32_t)(v84 >> 32)), 0)) {
            if (*(uint32_u *)(((char *)((void *)v83)) - 4) >= (uint32_t)(v84 >> 32)) {
                v85 = v83;
            } else {
                v86 = v83;
                for (;;) {
                    v85 = ((struct s_14093c440_0 *)(((char *)((void *)v86)) - 8));
                    v86->f0x0_64 = v85->f0x0_64;
                    if (*(uint32_u *)(((char *)((void *)v86)) - 12) < (uint32_t)(v84 >> 32)) {
                        v86 = v85;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v83, ((char *)((void *)v82)) + 16);
            v85 = a1;
        }
        v85->f0x0_64 = v84;
        if ((void *)&v83->f0x8_64 != a2) {
            v82 = v83;
            v83 = ((struct s_14093c440_0 *)(((char *)((void *)v83)) + 8));
        } else {
            break;
        }
    }
    return;
}

uint64_t class_1462fb1b0::sub_14287ccc0(uint32_t a2)
{
    struct s_14287ccc0_32 *v1;
    struct class_1463f1b30 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v11, v12, v15, v16, v17, v19, v20, v22, v23, v25, v26, v29, v31,
        v34, v35, v38, v39;
    struct s_14287ccc0_33 *v7;
    struct s_14287ccc0_34 *v10, *v13, *v18, *v24, *v27, *v32, *v36, *v40;
    uint16_t v14, v28, v30;
    struct class_1463f1b30 *v21;
    struct class_1463f1b30 *v33;
    struct class_1463f1b30 *v37;
    uint8_t local_54[20];

    v1 = (struct s_14287ccc0_32 *)sub_140203e00();
    if (v1->f0x14_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v3 = this->f0x27c_8;
    if (__builtin_expect(!!(*(uint8_t *)&g_1478b2850 == 0), 1)) {
        sub_14332ec80(v2, this->f0x27d_8);
    }
    *(uint64_u *)local_54 = 0;
    *(uint32_u *)&local_54[8] = 0;
    v4 = (v3 << 1) + 2;
    if (this->f0x40_16 != 0) {
        v5 = 0;
        do {
            v6 = v5 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x8_64 + v6), *(uint32_u *)(this->f0x18_64 + v6), *(uint32_u *)(this->f0x28_64 + v6));
            v7 = (struct s_14287ccc0_33 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v7 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 30))(v7, 1)   == 0) goto continue_b8;
            if (__builtin_expect(!!((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v7)), (uint8_t)a2) != 0), 0)) {
                sub_145d51940(v2, ((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x38_64 + v6), v4);
                VCALL(v7, 34)(v7);
            }
        continue_b8:
            v5 = v5 + 1;
        } while (v5 < this->f0x40_16);
    }
    if (this->f0x80_16 != 0) {
        v8 = 0;
        do {
            v9 = v8 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x48_64 + v9), *(uint32_u *)(this->f0x58_64 + v9), *(uint32_u *)(this->f0x68_64 + v9));
            v10 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v10 == NULL) goto continue_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 30))(v10, 2)   == 0) goto continue_b17;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v10)), (uint8_t)a2) != 0) {
                sub_1406fe3d0(v2, ((struct s_1401807d0_0 *)(local_54)), ((void *)(a2)), v4);
                VCALL(v10, 34)(v10);
            }
        continue_b17:
            v8 = v8 + 1;
        } while (v8 < this->f0x80_16);
    }
    if (this->f0xc0_16 != 0) {
        v11 = 0;
        do {
            v12 = v11 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x88_64 + v12), *(uint32_u *)(this->f0x98_64 + v12), *(uint32_u *)(this->f0xa8_64 + v12));
            v13 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v13 == NULL) goto continue_b23;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 30))(v13, 4)   == 0) goto continue_b23;
            if (__builtin_expect(!!((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v13)), (uint8_t)a2) != 0), 0)) {
                sub_1456eab00(v2, ((struct s_1401807d0_0 *)(local_54)), ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(this->f0xb8_64 + v11), v4);
                VCALL(v13, 34)(v13);
            }
        continue_b23:
            v11 = v11 + 1;
        } while (v11 < this->f0xc0_16);
    }
    v14 = this->f0x100_16;
    *(ptr_u *)&local_54[12] = v2;
    if (v14 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = v15 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0xc8_64 + v17), *(uint32_u *)(this->f0xd8_64 + v17), *(uint32_u *)(this->f0xe8_64 + v17));
            v18 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v18 == NULL) goto continue_b32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 30))(v18, 3)   == 0) goto continue_b32;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v18)), (uint8_t)a2) != 0) {
                v19 = this->f0xf8_64 + v16;
                v20 = *(uint64_u *)v19;
                sub_143324e70(((struct class_1463f1b30 *)(*(uint64_u *)&local_54[12])), ((struct s_1401807d0_0 *)(local_54)), ((void *)(*(int8_t *)(v19 + 15) < 0 ? v19 : (v20 == 0 ? (uint64_t)&g_14678d1bb : v20))), v4);
                VCALL(v18, 34)(v18);
            }
        continue_b32:
            v15 = v15 + 1;
            v16 = v16 + 16;
        } while (v15 < this->f0x100_16);
    }
    v21 = ((struct class_1463f1b30 *)(*(ptr_u *)&local_54[12]));
    if (this->f0x140_16 != 0) {
        v22 = 0;
        do {
            v23 = v22 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x108_64 + v23), *(uint32_u *)(this->f0x118_64 + v23), *(uint32_u *)(this->f0x128_64 + v23));
            v24 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v24 == NULL) goto continue_b39;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 30))(v24, 5)   == 0) goto continue_b39;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v24)), (uint8_t)a2) != 0) {
                sub_143324d50(v21, ((struct s_1401807d0_0 *)(local_54)), ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x138_64 + v22), v4);
                VCALL(v24, 34)(v24);
            }
        continue_b39:
            v22 = v22 + 1;
        } while (v22 < this->f0x140_16);
    }
    if (this->f0x180_16 != 0) {
        v25 = 0;
        do {
            v26 = v25 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x148_64 + v26), *(uint32_u *)(this->f0x158_64 + v26), *(uint32_u *)(this->f0x168_64 + v26));
            v27 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v27 == NULL) goto continue_b46;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 30))(v27, 6)   == 0) goto continue_b46;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v27)), (uint8_t)a2) != 0) {
                sub_143324c90(v21, ((struct s_1401807d0_0 *)(local_54)), *(uint16_u *)(this->f0x178_64 + (v25 << 1)), v4);
                VCALL(v27, 34)(v27);
            }
        continue_b46:
            v25 = v25 + 1;
        } while (v25 < this->f0x180_16);
    }
    v28 = this->f0x1c0_16;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = v29 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x188_64 + v31), *(uint32_u *)(this->f0x198_64 + v31), *(uint32_u *)(this->f0x1a8_64 + v31));
            v32 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v32 == NULL) goto continue_b52;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v32)), (uint8_t)a2) != 0) {
                sub_142013860(((struct class_1463f1b30 *)(*(uint64_u *)&local_54[12])), ((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x1b8_64 + v31), v4);
                VCALL(v32, 34)(v32);
                v30 = this->f0x1c0_16;
            }
        continue_b52:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    v33 = ((struct class_1463f1b30 *)(*(ptr_u *)&local_54[12]));
    if (this->f0x200_16 != 0) {
        v34 = 0;
        do {
            v35 = v34 << 2;
            this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x1c8_64 + v35), *(uint32_u *)(this->f0x1d8_64 + v35), *(uint32_u *)(this->f0x1e8_64 + v35));
            v36 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
            if (v36 == NULL) goto continue_b59;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 30))(v36, 8)   == 0) goto continue_b59;
            if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v36)), (uint8_t)a2) != 0) {
                sub_142013ae0(v33, ((struct s_1401807d0_0 *)(local_54)), *(uint64_u *)(this->f0x1f8_64 + (v34 << 3)), v4);
                VCALL(v36, 34)(v36);
            }
        continue_b59:
            v34 = v34 + 1;
        } while (v34 < this->f0x200_16);
    }
    if (this->f0x240_16 == 0) {
        v37 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
        v1 = (struct s_14287ccc0_32 *)v37->vt->vf9(v37, this->f0x27c_8);
        return (uint64_t)v1;
    }
    v38 = 0;
    do {
        v39 = v38 << 2;
        this->sub_14287d3e0(((struct s_1401807d0_0 *)(local_54)), *(uint32_u *)(this->f0x208_64 + v39), *(uint32_u *)(this->f0x218_64 + v39), *(uint32_u *)(this->f0x228_64 + v39));
        v40 = (struct s_14287ccc0_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_54)));
        if (v40 == NULL) goto continue_b66;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 30))(v40, 9)   == 0) goto continue_b66;
        if ((uint8_t)sub_14287d450(this->f0x27d_8, ((struct s_140050480_35 *)(v40)), (uint8_t)a2) != 0) {
            sub_143324de0(v33, ((struct s_1401807d0_0 *)(local_54)), *(uint64_u *)(this->f0x238_64 + (v38 << 3)), v4);
            VCALL(v40, 34)(v40);
        }
    continue_b66:
        v38 = v38 + 1;
    } while (v38 < this->f0x240_16);
    v37 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v1 = (struct s_14287ccc0_32 *)v37->vt->vf9(v37, this->f0x27c_8);
    return (uint64_t)v1;
}

uint64_t class_1462fb1b0::sub_14287d3e0(struct s_1401807d0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (this->f0x250_16 > a3) {
        if (this->f0x260_16 > a4 && this->f0x270_16 > v1) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141cebc00)(a2, *(uint32_u *)(this->f0x248_64 + ((uint64_t)a3 << 2)), *(uint32_u *)(this->f0x258_64 + ((uint64_t)a4 << 2)), *(uint32_u *)(this->f0x268_64 + ((uint64_t)v1 << 2)))));
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141cebc00)(a2, 0, 0, 0)));
}

int8_t sub_14287d450(uint8_t a1, struct s_14287d450_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint16_t v2;

    v1 = 1;
    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return v1;
    }
    v2 = a2->f0x14_32;
    if (a3 == 0) {
        if ((int8_t)v2 > -1) {
            return v1;
        }
    } else if ((v2 >> 8) & 1) {
        return v1;
    }
    return 0;
}

uint64_t sub_14287d470(struct class_1462fb200 *a1)
{
    struct s_14287d470_32 *v1;
    int32_t v2, v4, v5, v6, v12;
    void *v3, *v9, *v16, *v17;
    uint64_t v7, v8, v13, v19, v22, v23, v24, v25, v26, v27, v28, v30;
    struct s_14287d470_33 *v10;
    struct s_14287d470_34 *v11;
    uint128_t v14;
    struct s_14287e800_0 *v15;
    int64_t v18;
    struct s_14287e8c0_0 *v20;
    uint8_t v21;
    bool v29;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (struct s_14287d470_32 *)sub_140203e00();
    a1->f0x278_32 = 1;
    if (__builtin_expect(!!(v1->f0x14_32 == 0), 0)) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)&g_149df7370 != 0) {
        sub_14287da00(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 8)), *(uint32_u *)&g_149df7370);
    }
    if (*(uint32_u *)&g_149df7378 != 0) {
        sub_14287db80(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 72)), *(uint32_u *)&g_149df7378);
    }
    if (*(uint32_u *)&g_149df738c != 0) {
        sub_14287dd50(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 136)), *(uint32_u *)&g_149df738c);
    }
    if (*(uint32_u *)&g_14856847c != 0) {
        sub_14287ded0(((struct s_14287ded0_0 *)(((char *)((void *)a1)) + 200)), *(uint32_u *)&g_14856847c);
    }
    if (*(uint32_u *)&g_149df737c != 0) {
        sub_14287e020(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 264)), *(uint32_u *)&g_149df737c);
    }
    if (*(uint32_u *)&g_149df7380 != 0) {
        sub_14287e1c0(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 328)), *(uint32_u *)&g_149df7380);
    }
    if (*(uint32_u *)&g_149df7384 != 0) {
        sub_14287e370(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 392)), *(uint32_u *)&g_149df7384);
    }
    if (*(uint32_u *)&g_149df7388 != 0) {
        sub_14287e4e0(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 456)), *(uint32_u *)&g_149df7388);
    }
    if (*(uint32_u *)&g_149df7374 != 0) {
        sub_14287e650(((struct s_1412cfa50_32 *)(((char *)((void *)a1)) + 520)), *(uint32_u *)&g_149df7374);
    }
    v2 = v1->f0x10_32;
    v3 = (void *)v1->f0x18_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return v7;
    }
    local_108 = (uint64_t)a1 + 456;
    local_110 = (uint64_t)a1 + 392;
    local_100 = (uint64_t)a1 + 520;
    local_118 = (uint64_t)a1 + 328;
    local_120 = (uint64_t)a1 + 264;
    v9 = ((char *)((void *)a1)) + 136;
    local_128 = (uint64_t)a1 + 200;
    local_130 = (uint64_t)v9;
    local_140 = (uint64_t)a1 + 8;
    local_138 = (uint64_t)a1 + 72;
    v10 = ((struct s_14287d470_33 *)(((char *)(v3)) + (v8 + 16)));
    do {
        if ((v10->f0x4_32 | v10->f0x0_32) == 0) {
            prefetch_t0(64);
        } else {
            v11 = (struct s_14287d470_34 *)v10->f0x10_64;
            prefetch_t0((uint64_t)v11 + 64);
            if (v11 != NULL) {
                if ((v11->f0x15_8 & 2) == 0) {
                    v12 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v11, 27))(v11, v9, v8, local_68)   - 1;
                    if (v12 <= 8) {
                        switch ((uint64_t)v12) {
                        case 0:
                            v13 = VCALL(v11, 13)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_78 = v10->f0x0_64;
                            *(uint32_u *)&local_78[8] = v10->f0x8_32;
                            sub_14287e7a0(((struct s_14287e7a0_0 *)(local_140)), ((struct s_140005a50_0 *)(local_78)), (uint32_t)v13);
                            break;
                        case 1:
                            v14 = VCALL(v11, 15)(v11, __noarg, __noarg, local_68);
                            if (__builtin_expect(!!((int32_t)((uint32_t)v14 & 0x7fffffff) >= 2139095040), 0)) {
                                v14 = 0x7f7fffff;
                            }
                            v15 = (struct s_14287e800_0 *)local_138;
                            *(uint64_u *)local_88 = v10->f0x0_64;
                            *(uint32_u *)&local_88[8] = v10->f0x8_32;
                            sub_14287e800(v15, ((struct s_140005a50_0 *)(local_88)), v14);
                            break;
                        case 2:
                            v16 = (void *)VCALL(v11, 21)(v11, __noarg, __noarg, local_68);
                            if (__builtin_expect(!!(v16 == NULL), 1)) {
                                v17 = NULL;
                                v18 = 0;
                            } else {
                                local_148 = (uint64_t)v16;
                                v18 = (uint32_t)strlen(v16);
                                v17 = (void *)local_148;
                            }
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), v17, v18);
                            v19 = *(uint64_u *)local_68;
                            v20 = (struct s_14287e8c0_0 *)local_128;
                            v21 = *(uint8_t *)&local_68[15];
                            *(uint64_u *)local_a8 = v10->f0x0_64;
                            *(uint32_u *)&local_a8[8] = v10->f0x8_32;
                            sub_14287e8c0(v20, ((struct s_140005a50_0 *)(local_a8)), ((void *)(v21 < 0 ? (uint64_t)local_68 : (v19 == 0 ? (uint64_t)&g_14678d1bb : v19))));
                            sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
                            break;
                        case 3:
                            v22 = VCALL(v11, 16)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_98 = v10->f0x0_64;
                            *(uint32_u *)&local_98[8] = v10->f0x8_32;
                            sub_14287e860(((struct s_14287e7a0_0 *)(local_130)), ((struct s_140005a50_0 *)(local_98)), (uint8_t)v22);
                            break;
                        case 4:
                            v23 = VCALL(v11, 17)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_b8 = v10->f0x0_64;
                            *(uint32_u *)&local_b8[8] = v10->f0x8_32;
                            sub_14287e860(((struct s_14287e7a0_0 *)(local_120)), ((struct s_140005a50_0 *)(local_b8)), (uint8_t)v23);
                            break;
                        case 5:
                            v24 = VCALL(v11, 18)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_c8 = v10->f0x0_64;
                            *(uint32_u *)&local_c8[8] = v10->f0x8_32;
                            sub_14287e930(((struct s_14287e7a0_0 *)(local_118)), ((struct s_140005a50_0 *)(local_c8)), (uint16_t)v24);
                            break;
                        case 6:
                            v25 = VCALL(v11, 19)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_d8 = v10->f0x0_64;
                            *(uint32_u *)&local_d8[8] = v10->f0x8_32;
                            sub_14287e7a0(((struct s_14287e7a0_0 *)(local_110)), ((struct s_140005a50_0 *)(local_d8)), (uint32_t)v25);
                            break;
                        case 7:
                            v26 = VCALL(v11, 20)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_e8 = v10->f0x0_64;
                            *(uint32_u *)&local_e8[8] = v10->f0x8_32;
                            sub_14287e990(((struct s_14287e7a0_0 *)(local_108)), ((struct s_140005a50_0 *)(local_e8)), v26);
                            break;
                        case 8:
                            v27 = VCALL(v11, 14)(v11, __noarg, __noarg, local_68);
                            *(uint64_u *)local_f8 = v10->f0x0_64;
                            *(uint32_u *)&local_f8[8] = v10->f0x8_32;
                            sub_14287e990(((struct s_14287e7a0_0 *)(local_100)), ((struct s_140005a50_0 *)(local_f8)), v27);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        }
        if (v5 == v4) {
            v28 = v4;
            goto continue_b56;
        }
        v28 = v5 + 1;
        for (;;) {
            v29 = (uint32_t)v28 == v4;
            if ((uint32_t)v28 >= v4) {
                if (v29) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v28 >> 4) * 400 + ((uint32_t)v28 & 0xf)))) goto continue_b56;
            v28 = (uint32_t)v28 + 1;
        }
        v28 = v4;
    continue_b56:
        v30 = (uint32_t)v28 & 0xf;
        v9 = ((char *)(v3)) + (uint64_t)((uint32_t)v28 >> 4) * 400 + v30 * 24;
        v10 = ((struct s_14287d470_33 *)(((char *)(v9)) + 16));
        v8 = v30 * 3;
        v5 = v28;
    } while ((uint64_t)v9 != (uint64_t)(v1->f0x10_32 & 0xfffffff) * 400 + v1->f0x18_64);
    return v28;
}

void sub_14287da00(struct s_14287da00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(4, v1 << 2);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        memcpy(v13, v12, (uint32_t)v11 << 2);
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287db80(struct s_14287db80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;
    v256_t v14, v15, v16, v21, v22;
    uint128_t v17, v18, v19, v20;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(4, v1 << 2);
    if (v11 != 0) {
        if (__builtin_expect(!!(v11 != 16), 0)) {
            if (v11 != 32) {
                memcpy(v13, v12, (uint32_t)v11 << 2);
                goto L_b20;
            }
            v14 = *(v256_u *)(((char *)(v12)) + 64);
            v15 = *(v256_u *)v12;
            v16 = *(v256_u *)(((char *)(v12)) + 32);
            *(v256_u *)(((char *)(v13)) + 96) = *(v256_u *)(((char *)(v12)) + 96);
            *(v256_u *)(((char *)(v13)) + 64) = v14;
            v17 = trunc128_256(v16);
            v18 = extract128_256(v16, 128);
            v19 = trunc128_256(v15);
            v20 = extract128_256(v15, 128);
        } else {
            v21 = *(v256_u *)v12;
            v22 = *(v256_u *)(((char *)(v12)) + 32);
            v17 = trunc128_256(v22);
            v18 = extract128_256(v22, 128);
            v19 = trunc128_256(v21);
            v20 = extract128_256(v21, 128);
        }
        *(v256_u *)(((char *)(v13)) + 32) = concat256_128(v18, v17);
        *(v256_u *)v13 = concat256_128(v20, v19);
        goto L_b27;
    }
L_b20:
    if (v12 != NULL) {
    L_b27:
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287dd50(struct s_14287dd50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(1, v1);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        memcpy(v13, v12, v11);
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287ded0(struct s_14287ded0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8;
    void *v3, *v4, *v6, *v7, *v9, *v10;

    sub_14287ea70(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 >= a2) {
        if (a1->f0x3a_16 >= a2) {
            return;
        }
        sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 48)), a2, a1->f0x38_16); return;
    }
    v8 = a1->f0x28_16;
    v9 = (void *)a1->f0x20_64;
    v10 = (void *)sub_144d9c140(4, v1 << 2);
    if (v8 != 0) {
        memcpy(v10, v9, (uint32_t)v8 << 2);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x2a_16 = a2;
    a1->f0x20_64 = (uint64_t)v10;
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 48)), a2, a1->f0x38_16); return;
}

void sub_14287e020(struct s_14287e020_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(1, v1);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (v11 == 16) {
            *(uint128_u *)v13 = *(uint128_u *)v12;
            goto L_b27;
        }
        if (v11 == 32) {
            *(v256_u *)v13 = *(v256_u *)v12;
            goto L_b27;
        }
        memcpy(v13, v12, v11);
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
    L_b27:
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287e1c0(struct s_14287e1c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;
    v256_t v14, v17;
    uint128_t v15, v16;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(2, v1 << 1);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (v11 != 16) {
            if (v11 != 32) {
                memcpy(v13, v12, (uint32_t)v11 << 1);
                goto L_b20;
            }
            v14 = *(v256_u *)v12;
            *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v12)) + 32);
            v15 = trunc128_256(v14);
            v16 = extract128_256(v14, 128);
        } else {
            v17 = *(v256_u *)v12;
            v15 = trunc128_256(v17);
            v16 = extract128_256(v17, 128);
        }
        *(v256_u *)v13 = concat256_128(v16, v15);
        goto L_b27;
    }
L_b20:
    if (v12 != NULL) {
    L_b27:
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287e370(struct s_14287e370_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 >= a2) {
        return;
    }
    v11 = a1->f0x38_16;
    v12 = (void *)a1->f0x30_64;
    v13 = (void *)sub_144d9c140(4, v1 << 2);
    if (v11 != 0) {
        memcpy(v13, v12, (uint32_t)v11 << 2);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x3a_16 = a2;
    a1->f0x30_64 = (uint64_t)v13;
    return;
}

void sub_14287e4e0(struct s_14287e4e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 < a2) {
        v8 = a1->f0x28_16;
        v9 = (void *)a1->f0x20_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = a2;
        a1->f0x20_64 = (uint64_t)v10;
    }
    if (a1->f0x3a_16 < a2) {
        v11 = a1->f0x38_16;
        v12 = (void *)a1->f0x30_64;
        v13 = (void *)sub_144d9c140(8, v1 << 3);
        memcpy(v13, v12, (uint32_t)v11 << 3);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x3a_16 = a2;
        a1->f0x30_64 = (uint64_t)v13;
    }
    return;
}

void sub_14287e650(struct s_14287e650_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8;
    void *v3, *v4, *v6, *v7, *v9, *v10;

    sub_14287e9f0(a1);
    v1 = (int32_t)a2;
    if (a1->f0xa_16 < a2) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v4;
    }
    if (a1->f0x1a_16 < a2) {
        v5 = a1->f0x18_16;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v7;
    }
    if (a1->f0x2a_16 >= a2) {
        if (__builtin_expect(!!(a1->f0x3a_16 < a2), 0)) {
            sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 48)), a2, a1->f0x38_16); return;
        }
        return;
    }
    v8 = a1->f0x28_16;
    v9 = (void *)a1->f0x20_64;
    v10 = (void *)sub_144d9c140(4, v1 << 2);
    if (v8 != 0) {
        memcpy(v10, v9, (uint32_t)v8 << 2);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x2a_16 = a2;
    a1->f0x20_64 = (uint64_t)v10;
    if (a1->f0x3a_16 < a2) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 48)), a2, a1->f0x38_16); return;
    }
    return;
}

void sub_14287e7a0(struct s_14287e7a0_0 *a1, struct s_14287e7a0_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v11;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = (void *)a1->f0x30_64;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = a3;
    return;
}

void sub_14287e800(struct s_14287e800_0 *a1, struct s_14287e800_1 *a2, float a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v11;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = (void *)a1->f0x30_64;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    *(float_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = a3;
    return;
}

void sub_14287e860(struct s_14287e860_0 *a1, struct s_14287e860_1 *a2, uint8_t a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v11;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = (void *)a1->f0x30_64;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    *(uint8_t *)(((char *)(v11)) + v10) = a3;
    return;
}

void sub_14287e8c0(struct s_14287e8c0_0 *a1, struct s_14287e8c0_1 *a2, void *a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    sub_14079e350(((struct s_140008d40_0 *)(((uint32_t)v10 << 4) + a1->f0x30_64)), a3); return;
}

void sub_14287e930(struct s_14287e930_0 *a1, struct s_14287e930_1 *a2, uint16_t a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v11;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = (void *)a1->f0x30_64;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    *(uint16_u *)(((char *)(v11)) + ((uint64_t)v10 << 1)) = a3;
    return;
}

void sub_14287e990(struct s_14287e990_0 *a1, struct s_14287e990_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9, *v11;

    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    v4 = a1->f0x18_16;
    a1->f0x18_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x8_32;
    v9 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_16;
    a1->f0x28_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = (void *)a1->f0x30_64;
    v10 = a1->f0x38_16;
    a1->f0x38_16 = v10 + 1;
    *(uint64_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = a3;
    return;
}

void sub_14287e9f0(struct s_14287e9f0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return;
}

void sub_14287ea70(struct s_14287ea70_0 *a1)
{
    uint64_t v1, v2, v3, v7;
    uint16_t v4;
    struct s_1403c9020_0 *v5, *v6;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v4 = a1->f0x3a_16;
    v5 = (struct s_1403c9020_0 *)a1->f0x30_64;
    if (v4 != 0) {
        v6 = v5;
        v7 = (uint32_t)v4 << 4;
        do {
            sub_1403c9020(v6);
            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return;
}

void class_1462fb1b0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint16_t v27;

    this->vt = ((struct class_1462fb1b0_vtbl *)((void *)&g_1462fb1b0));
    this->sub_14287efc0();
    if (this->f0x2b2_16 != 0) {
        v1 = this->f0x2a8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x29a_16 != 0) {
        v2 = this->f0x290_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 640)));
    v3 = this->f0x288_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x288_64 = 0;
    if (this->f0x272_16 != 0) {
        v4 = this->f0x268_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x262_16 != 0) {
        v5 = this->f0x258_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x252_16 != 0) {
        v6 = this->f0x248_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x242_16 != 0) {
        v7 = this->f0x238_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x232_16 != 0) {
        v8 = this->f0x228_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x222_16 != 0) {
        v9 = this->f0x218_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x212_16 != 0) {
        v10 = this->f0x208_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x202_16 != 0) {
        v11 = this->f0x1f8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x1f2_16 != 0) {
        v12 = this->f0x1e8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x1e2_16 != 0) {
        v13 = this->f0x1d8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x1d2_16 != 0) {
        v14 = this->f0x1c8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x1c2_16 != 0) {
        v15 = this->f0x1b8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v16 = this->f0x1a8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0x1a2_16 != 0) {
        v17 = this->f0x198_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x192_16 != 0) {
        v18 = this->f0x188_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0x182_16 != 0) {
        v19 = this->f0x178_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (this->f0x172_16 != 0) {
        v20 = this->f0x168_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (this->f0x162_16 != 0) {
        v21 = this->f0x158_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (this->f0x152_16 != 0) {
        v22 = this->f0x148_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (this->f0x142_16 != 0) {
        v23 = this->f0x138_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (this->f0x132_16 != 0) {
        v24 = this->f0x128_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (this->f0x122_16 != 0) {
        v25 = this->f0x118_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (this->f0x112_16 != 0) {
        v26 = this->f0x108_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v27 = this->f0x102_16;
    if (v27 != 0) {
        v28 = this->f0xf8_64;
        v29 = (uint32_t)v27 << 4;
        v30 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v28 + v30)));
            v30 = v30 + 16;
        } while (v29 != v30);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (this->f0xf2_16 != 0) {
        v31 = this->f0xe8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (this->f0xe2_16 != 0) {
        v32 = this->f0xd8_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (this->f0xd2_16 != 0) {
        v33 = this->f0xc8_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (this->f0xc2_16 != 0) {
        v34 = this->f0xb8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (this->f0xb2_16 != 0) {
        v35 = this->f0xa8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (this->f0xa2_16 != 0) {
        v36 = this->f0x98_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (this->f0x92_16 != 0) {
        v37 = this->f0x88_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (this->f0x82_16 != 0) {
        v38 = this->f0x78_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (this->f0x72_16 != 0) {
        v39 = this->f0x68_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (this->f0x62_16 != 0) {
        v40 = this->f0x58_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (this->f0x52_16 != 0) {
        v41 = this->f0x48_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (this->f0x42_16 != 0) {
        v42 = this->f0x38_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (this->f0x32_16 != 0) {
        v43 = this->f0x28_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (this->f0x22_16 != 0) {
        v44 = this->f0x18_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (this->f0x12_16 != 0) {
        v45 = this->f0x8_64;
        if (v45 != 0) {
            sub_144d9c130(v45); return;
        }
    }
    return;
}

void class_1462fb1b0::sub_14287efc0()
{
    uint64_t v1, v2, v3;

    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 8)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 72)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 136)));
    sub_14287ea70(((struct s_14287ded0_0 *)(((char *)((void *)this)) + 200)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 264)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 328)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 392)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 456)));
    sub_14287e9f0(((struct s_1412cfa50_32 *)(((char *)((void *)this)) + 520)));
    v1 = this->f0x248_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    v2 = this->f0x258_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    v3 = this->f0x268_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    this->f0x278_32 = 0;
    this->f0x27c_16 = 0;
    return;
}

struct class_14659e650 *class_1462fb1b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938d00));
}

struct class_1462fb1b0 *sub_14287f0d0(void)
{
    struct class_1462fb1b0 *v1;

    v1 = (struct class_1462fb1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(704, 8);
    if (v1 != NULL) {
        ((struct class_1462fb1b0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14287f100(uint64_t a1, struct class_1462fb1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb1b0 *)(a2))->ctor_2(); return;
}

struct class_1462fb1b0 *class_1462fb1b0::ctor_2()
{
    this->vt = ((struct class_1462fb1b0_vtbl *)((void *)&g_1462fb1b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 652) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x2a0_8 = 1;
    this->sub_14287efc0();
    return this;
}

struct class_14659e650 *sub_14287f330(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938808));
}

struct class_14659e650 *sub_14287f340(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938620));
}

struct class_14659e650 *sub_14287f350(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938438));
}

struct class_14659e650 *sub_14287f360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938250));
}

struct class_14659e650 *sub_14287f370(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146938068));
}

struct class_14659e650 *sub_14287f380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146937e80));
}

void sub_14287f390(uint64_t a1, struct s_14287f390_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = a2->f0x30_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v5 = a2->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v6 = a2->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0xa_16 != 0) {
        v7 = a2->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14287f420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146937c98));
}

struct class_14659e650 *sub_14287f430(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146937ab0));
}

struct class_14659e650 *sub_14287f440(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469378c8));
}

struct class_1462fb160 *sub_14287f450(void)
{
    struct class_1462fb160 *v1;

    v1 = (struct class_1462fb160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1462fb160 *)(v1))->ctor();
    }
    return v1;
}

void sub_14287f480(uint64_t a1, struct class_1462fb160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb160 *)(a2))->ctor(); return;
}

struct class_1462fb160 *class_1462fb160::ctor()
{
    ((struct class_1462fb110 *)((struct class_1462fb110 *)this))->ctor(0);
    this->vt = ((struct class_1462fb160_vtbl *)((void *)&g_1462fb160));
    return this;
}

struct class_1462fb110 *class_1462fb110::ctor(uint8_t a2)
{
    this->vt = ((struct class_1462fb110_vtbl *)((void *)&g_1462fb110));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->sub_142880940();
    this->f0xac_8 = 0;
    this->f0xad_8 = a2;
    return this;
}

struct class_1462fb110 *class_1462fb110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_1462fb160::vf1()
{
    return sub_14287fc80(this);
}

uint64_t class_1462fb160::vf2()
{
    struct class_1463f1b30 *v1;

    ((struct class_1462fb110 *)(this))->sub_14287f600(0);
    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    return v1->vt->vf14(v1);
}

uint64_t class_1462fb110::vf3()
{
    return this->sub_14287f600(1);
}

int8_t class_1462fb110::vf4()
{
    uint64_t v1;

    v1 = sub_1400c71b0();
    return ((uint8_t)v1 ^ 1) | (this->f0xa8_32 == 2);
}

struct class_14659e650 *class_1462fb160__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469376f0));
}

uint64_t class_1462fb110::sub_14287f600(uint8_t a2)
{
    struct s_14287f600_32 *v1;
    uint8_t v2, v5, v37;
    uint64_t v3, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27, v28,
        v29, v32, v33, v35, v38, v39, v40, v43, v44, v45;
    uint16_t v4, v31, v34;
    struct s_14287f600_33 *v9;
    struct s_14287f600_34 *v13, *v18, *v22, *v26, *v30, *v36, *v41, *v46;
    struct class_1463f1b30 *v42;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (struct s_14287f600_32 *)sub_140203e00();
    if (v1->f0x14_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)&g_1478b2850;
    local_61 = a2;
    v3 = this->f0xac_8;
    local_60 = *(uint64_u *)&g_14a922f98;
    if (v2 == 0) {
        sub_14332ec80(((struct class_1463f1b30 *)(local_60)), this->f0xad_8);
    }
    v4 = this->f0x20_16;
    v5 = local_61;
    local_58 = (v3 << 1) + 2;
    if (v4 != 0) {
        v6 = 12;
        v7 = 0;
        do {
            v8 = this->f0x18_64 + v6;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v8 - 12), *(uint32_u *)(v8 - 8), *(uint32_u *)(v8 - 4));
            v9 = (struct s_14287f600_33 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v9 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 30))(v9, 1)   == 0) goto continue_b8;
            if (__builtin_expect(!!((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v9)), v5) != 0), 0)) {
                sub_145d51940(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)v8, local_58);
                VCALL(v9, 34)(v9);
            }
        continue_b8:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < this->f0x20_16);
    }
    if (this->f0x50_16 != 0) {
        v10 = 16;
        v11 = 0;
        do {
            v12 = this->f0x48_64 + v10;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v12 - 16), *(uint32_u *)(v12 - 12), *(uint32_u *)(v12 - 8));
            v13 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v13 == NULL) goto continue_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 30))(v13, 3)   == 0) goto continue_b17;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v13)), v5) != 0) {
                v14 = *(uint64_u *)v12;
                sub_143324e70(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), ((void *)(*(int8_t *)(v12 + 15) < 0 ? v12 : (v14 == 0 ? (uint64_t)&g_14678d1bb : v14))), local_58);
                VCALL(v13, 34)(v13);
            }
        continue_b17:
            v11 = v11 + 1;
            v10 = v10 + 32;
        } while (v11 < this->f0x50_16);
    }
    if (this->f0x30_16 != 0) {
        v15 = 12;
        v16 = 0;
        do {
            v17 = this->f0x28_64 + v15;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v17 - 12), *(uint32_u *)(v17 - 8), *(uint32_u *)(v17 - 4));
            v18 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v18 == NULL) goto continue_b24;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 30))(v18, 2)   == 0) goto continue_b24;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v18)), v5) != 0) {
                sub_1406fe3d0(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), ((void *)(v5)), local_58);
                VCALL(v18, 34)(v18);
            }
        continue_b24:
            v16 = v16 + 1;
            v15 = v15 + 16;
        } while (v16 < this->f0x30_16);
    }
    if (this->f0x40_16 != 0) {
        v19 = 12;
        v20 = 0;
        do {
            v21 = this->f0x38_64 + v19;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v21 - 12), *(uint32_u *)(v21 - 8), *(uint32_u *)(v21 - 4));
            v22 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v22 == NULL) goto continue_b30;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 30))(v22, 4)   == 0) goto continue_b30;
            if (__builtin_expect(!!((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v22)), v5) != 0), 0)) {
                sub_1456eab00(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint8_t *)v21, local_58);
                VCALL(v22, 34)(v22);
            }
        continue_b30:
            v20 = v20 + 1;
            v19 = v19 + 16;
        } while (v20 < this->f0x40_16);
    }
    if (this->f0x60_16 != 0) {
        v23 = 12;
        v24 = 0;
        do {
            v25 = this->f0x58_64 + v23;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v25 - 12), *(uint32_u *)(v25 - 8), *(uint32_u *)(v25 - 4));
            v26 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v26 == NULL) goto continue_b39;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 30))(v26, 5)   == 0) goto continue_b39;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v26)), v5) != 0) {
                sub_143324d50(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint8_t *)v25, local_58);
                VCALL(v26, 34)(v26);
            }
        continue_b39:
            v24 = v24 + 1;
            v23 = v23 + 16;
        } while (v24 < this->f0x60_16);
    }
    if (this->f0x70_16 != 0) {
        v27 = 12;
        v28 = 0;
        do {
            v29 = this->f0x68_64 + v27;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v29 - 12), *(uint32_u *)(v29 - 8), *(uint32_u *)(v29 - 4));
            v30 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v30 == NULL) goto continue_b46;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 30))(v30, 6)   == 0) goto continue_b46;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v30)), v5) != 0) {
                sub_143324c90(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint16_u *)v29, local_58);
                VCALL(v30, 34)(v30);
            }
        continue_b46:
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < this->f0x70_16);
    }
    v31 = this->f0x80_16;
    if (__builtin_expect(!!(v31 != 0), 1)) {
        v32 = 12;
        v33 = 0;
        v34 = v31;
        do {
            v35 = this->f0x78_64 + v32;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v35 - 12), *(uint32_u *)(v35 - 8), *(uint32_u *)(v35 - 4));
            v36 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v36 == NULL) goto continue_b52;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v36)), local_61) != 0) {
                sub_142013860(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)v35, local_58);
                VCALL(v36, 34)(v36);
                v34 = this->f0x80_16;
            }
        continue_b52:
            v33 = v33 + 1;
            v32 = v32 + 16;
        } while (v33 < v34);
    }
    v37 = local_61;
    if (this->f0x90_16 != 0) {
        v38 = 16;
        v39 = 0;
        do {
            v40 = this->f0x88_64 + v38;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v40 - 16), *(uint32_u *)(v40 - 12), *(uint32_u *)(v40 - 8));
            v41 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
            if (v41 == NULL) goto continue_b59;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 30))(v41, 8)   == 0) goto continue_b59;
            if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v41)), v37) != 0) {
                sub_142013ae0(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint64_u *)v40, local_58);
                VCALL(v41, 34)(v41);
            }
        continue_b59:
            v39 = v39 + 1;
            v38 = v38 + 24;
        } while (v39 < this->f0x90_16);
    }
    if (this->f0xa0_16 == 0) {
        v42 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
        v1 = (struct s_14287f600_32 *)v42->vt->vf9(v42, this->f0xac_8);
        return (uint64_t)v1;
    }
    v43 = 16;
    v44 = 0;
    do {
        v45 = this->f0x98_64 + v43;
        sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), *(uint32_u *)(v45 - 16), *(uint32_u *)(v45 - 12), *(uint32_u *)(v45 - 8));
        v46 = (struct s_14287f600_34 *)sub_145059fe0(v1, ((struct s_1401807d0_0 *)(local_4c)));
        if (v46 == NULL) goto continue_b66;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 30))(v46, 9)   == 0) goto continue_b66;
        if ((uint8_t)sub_14287d450(this->f0xad_8, ((struct s_140050480_35 *)(v46)), v37) != 0) {
            sub_143324de0(((struct class_1463f1b30 *)(local_60)), ((struct s_1401807d0_0 *)(local_4c)), *(uint64_u *)v45, local_58);
            VCALL(v46, 34)(v46);
        }
    continue_b66:
        v44 = v44 + 1;
        v43 = v43 + 24;
    } while (v44 < this->f0xa0_16);
    v42 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v1 = (struct s_14287f600_32 *)v42->vt->vf9(v42, this->f0xac_8);
    return (uint64_t)v1;
}

uint64_t sub_14287fc80(struct class_1462fb160 *a1)
{
    struct s_14287fc80_32 *v1;
    uint8_t v2, v119;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v28,
        v29, v30, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v60, v61, v62, v63, v64, v71, v72, v73, v76, v78, v88, v95, v99, v103, v107,
        v111, v114, v115;
    int32_t v6, v66, v68, v69, v70, v77, v81, v83, v86, v94, v98, v102, v106, v110;
    void *v12, *v18, *v24, *v41, *v47, *v53, *v59, *v65, *v67, *v80, *v85, *v87, *v92, *v93, *v97, *v101,
        *v105, *v109, *v113, *v118;
    uint16_t v25, v33, v79, v84, v90, v96, v100, v104, v108, v112, v116;
    struct s_14287fc80_33 *v26, *v31, *v32, *v91;
    struct s_1403c9020_0 *v27;
    struct s_1403c9020_0 *v34;
    struct s_14287fc80_34 *v74;
    struct s_14287fc80_35 *v75;
    uint128_t v82;
    int64_t v89;
    bool v117;
    uint8_t local_131;
    uint8_t local_130[4];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_e4[12];
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];

    v1 = (struct s_14287fc80_32 *)sub_140203e00();
    a1->f0xa8_32 = 2;
    if (v1->f0x14_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xac_8;
    local_131 = *(uint8_t *)&g_1478b2850;
    ((void (*)(FD_ANYARGS))sub_14332ee00)(*(uint64_u *)&g_14a922f98, v2,   &v3);
    local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    local_118 = 0;
    local_11c = 0;
    local_120 = 0;
    local_124 = 0;
    local_128 = 0;
    local_12c = 0;
    *(uint32_u *)local_130 = (v3 & 0xffffffffffffff00) | 1;
    v4 = 0;
    do {
        if (((uint8_t)v4 & 1) != 0) {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v6 = local_10c;
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            if (v6 != 0) {
                v7 = a1->f0x18_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v8 = (int32_t)local_10c;
                a1->f0x18_64 = 0;
                a1->f0x20_32 = 0;
                v9 = v8 << 4;
                v10 = sub_144d9c140(4, v9);
                v11 = 0;
                do {
                    v12 = (void *)(v10 + v11);
                    if (v12 != NULL) {
                        *(uint64_u *)v12 = 0;
                        *(uint32_u *)(((char *)(v12)) + 8) = 0;
                    }
                    v11 = v11 + 16;
                } while (v9 != v11);
                a1->f0x22_16 = local_10c;
                a1->f0x18_64 = v10;
            }
            if (local_110 != 0) {
                v13 = a1->f0x28_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v14 = (int32_t)local_110;
                a1->f0x28_64 = 0;
                a1->f0x30_32 = 0;
                v15 = v14 << 4;
                v16 = sub_144d9c140(4, v15);
                v17 = 0;
                do {
                    v18 = (void *)(v16 + v17);
                    if (v18 != NULL) {
                        *(uint64_u *)v18 = 0;
                        *(uint32_u *)(((char *)(v18)) + 8) = 0;
                    }
                    v17 = v17 + 16;
                } while (v15 != v17);
                a1->f0x32_16 = local_110;
                a1->f0x28_64 = v16;
            }
            if (local_114 != 0) {
                v19 = a1->f0x38_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                v20 = (int32_t)local_114;
                a1->f0x38_64 = 0;
                a1->f0x40_32 = 0;
                v21 = v20 << 4;
                v22 = sub_144d9c140(4, v21);
                v23 = 0;
                do {
                    v24 = (void *)(v22 + v23);
                    if (v24 != NULL) {
                        *(uint64_u *)v24 = 0;
                        *(uint32_u *)(((char *)(v24)) + 8) = 0;
                    }
                    v23 = v23 + 16;
                } while (v21 != v23);
                a1->f0x42_16 = local_114;
                a1->f0x38_64 = v22;
            }
            if (local_118 != 0) {
                v25 = a1->f0x52_16;
                v26 = (struct s_14287fc80_33 *)a1->f0x48_64;
                if (v25 != 0) {
                    v27 = ((struct s_140008d40_0 *)(((char *)((void *)v26)) + 16));
                    v28 = (uint32_t)v25 << 5;
                    do {
                        sub_1403c9020(v27);
                        v27 = ((struct s_140008d40_0 *)(((char *)((void *)v27)) + 32));
                        v28 = v28 - 32;
                    } while (v28 != 0);
                }
                if (v26 != NULL) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                v29 = (int32_t)local_118;
                a1->f0x48_64 = 0;
                a1->f0x50_32 = 0;
                v30 = v29 << 5;
                v31 = (struct s_14287fc80_33 *)sub_144d9c140(8, v30);
                v32 = v31;
                do {
                    if (v32 != NULL) {
                        v32->f0x0_64 = 0;
                        v32->f0x8_32 = 0;
                        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v32)) + 16)), 0, 0);
                    }
                    v32 = ((struct s_14001b020_1 *)(((char *)((void *)v32)) + 32));
                    v30 = v30 - 32;
                } while (v30 != 0);
                v33 = a1->f0x52_16;
                if (v33 != 0) {
                    v34 = (struct s_1403c9020_0 *)16;
                    v35 = (uint32_t)v33 << 5;
                    do {
                        sub_1403c9020(v34);
                        v34 = ((struct s_140008d40_0 *)(((char *)((void *)v34)) + 32));
                        v35 = v35 - 32;
                    } while (v35 != 0);
                }
                a1->f0x52_16 = local_118;
                a1->f0x48_64 = (uint64_t)v31;
            }
            if (local_11c != 0) {
                v36 = a1->f0x58_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v37 = (int32_t)local_11c;
                a1->f0x58_64 = 0;
                a1->f0x60_32 = 0;
                v38 = v37 << 4;
                v39 = sub_144d9c140(4, v38);
                v40 = 0;
                do {
                    v41 = (void *)(v39 + v40);
                    if (v41 != NULL) {
                        *(uint64_u *)v41 = 0;
                        *(uint32_u *)(((char *)(v41)) + 8) = 0;
                    }
                    v40 = v40 + 16;
                } while (v38 != v40);
                a1->f0x62_16 = local_11c;
                a1->f0x58_64 = v39;
            }
            if (local_120 != 0) {
                v42 = a1->f0x68_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                v43 = (int32_t)local_120;
                a1->f0x68_64 = 0;
                a1->f0x70_32 = 0;
                v44 = v43 << 4;
                v45 = sub_144d9c140(4, v44);
                v46 = 0;
                do {
                    v47 = (void *)(v45 + v46);
                    if (v47 != NULL) {
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)(((char *)(v47)) + 8) = 0;
                    }
                    v46 = v46 + 16;
                } while (v44 != v46);
                a1->f0x72_16 = local_120;
                a1->f0x68_64 = v45;
            }
            if (local_124 != 0) {
                v48 = a1->f0x78_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                v49 = (int32_t)local_124;
                a1->f0x78_64 = 0;
                a1->f0x80_32 = 0;
                v50 = v49 << 4;
                v51 = sub_144d9c140(4, v50);
                v52 = 0;
                do {
                    v53 = (void *)(v51 + v52);
                    if (v53 != NULL) {
                        *(uint64_u *)v53 = 0;
                        *(uint32_u *)(((char *)(v53)) + 8) = 0;
                    }
                    v52 = v52 + 16;
                } while (v50 != v52);
                a1->f0x82_16 = local_124;
                a1->f0x78_64 = v51;
            }
            if (local_128 != 0) {
                v54 = a1->f0x88_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                a1->f0x88_64 = 0;
                v55 = (int32_t)local_128;
                a1->f0x90_32 = 0;
                v56 = (v55 << 3) + (v55 << 4);
                v57 = sub_144d9c140(8, v56);
                v58 = 0;
                do {
                    v59 = (void *)(v57 + v58);
                    if (v59 != NULL) {
                        *(uint64_u *)v59 = 0;
                        *(uint32_u *)(((char *)(v59)) + 8) = 0;
                    }
                    v58 = v58 + 24;
                } while (v56 != v58);
                a1->f0x92_16 = local_128;
                a1->f0x88_64 = v57;
            }
            if (local_12c != 0) {
                v60 = a1->f0x98_64;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                a1->f0x98_64 = 0;
                v61 = (int32_t)local_12c;
                a1->f0xa0_32 = 0;
                v62 = (v61 << 3) + (v61 << 4);
                v63 = sub_144d9c140(8, v62);
                v64 = 0;
                do {
                    v65 = (void *)(v63 + v64);
                    if (v65 != NULL) {
                        *(uint64_u *)v65 = 0;
                        *(uint32_u *)(((char *)(v65)) + 8) = 0;
                    }
                    v64 = v64 + 24;
                } while (v62 != v64);
                a1->f0xa2_16 = local_12c;
                a1->f0x98_64 = v63;
            }
        }
        v66 = v1->f0x10_32;
        v68 = v66 << 4;
        v67 = (void *)v1->f0x18_64;
        if (v68 == 0) {
            v69 = 0;
        } else {
            v69 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) break;
                v70 = v69 + 1;
                if (v68 == v70) {
                    v69 = v68;
                    break;
                }
                v69 = v70;
            }
        }
        v71 = (uint64_t)(v66 & 0xfffffff) * 400;
        v72 = (v69 & 0xf) * 24;
        v73 = (uint64_t)(v69 >> 4) * 400 + v72;
        if (v73 == v71) goto continue_b148;
        v74 = ((struct s_14287fc80_34 *)(((char *)(v67)) + (v73 + 16)));
        do {
            if ((v74->f0x4_32 | v74->f0x0_32) != 0) {
                v75 = (struct s_14287fc80_35 *)v74->f0x10_64;
                if (v75 != NULL && (v75->f0x15_8 & 2) == 0) {
                    v76 = VCALL(v75, 35)(v75, v72, v73);
                    v77 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v75, 27))(v75)   - 1;
                    if (v77 <= 8) {
                        switch ((uint64_t)v77) {
                        case 0:
                            v78 = VCALL(v75, 13)(v75);
                            if (__builtin_expect(!!(((~(uint8_t)v76 | local_131) & 1) != 0), 1)) {
                                if (__builtin_expect(!!((*(uint8_t *)local_130 & 1) == 0), 1)) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_84)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_84)));
                                    *(uint32_u *)&local_108[12] = v78;
                                    v80 = (void *)a1->f0x18_64;
                                    v79 = a1->f0x20_16;
                                    a1->f0x20_16 = v79 + 1;
                                    v81 = v79;
                                    *(uint128_u *)(((char *)(v80)) + (v81 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_10c = local_10c + 1;
                                }
                            }
                            break;
                        case 1:
                            v82 = VCALL(v75, 15)(v75);
                            if (__builtin_expect(!!(((~(uint8_t)v76 | local_131) & 1) != 0), 1)) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    if ((int32_t)((uint32_t)v82 & 0x7fffffff) < 2139095040) {
                                        v83 = v82;
                                    } else {
                                        v83 = 0x7f7fffff;
                                    }
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_9c)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_9c)));
                                    *(uint32_u *)&local_108[12] = v83;
                                    v85 = (void *)a1->f0x28_64;
                                    v84 = a1->f0x30_16;
                                    a1->f0x30_16 = v84 + 1;
                                    v86 = v84;
                                    *(uint128_u *)(((char *)(v85)) + (v86 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_110 = local_110 + 1;
                                }
                            }
                            break;
                        case 2:
                            v87 = (void *)VCALL(v75, 21)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_90)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_90)));
                                    if (v87 == NULL) {
                                        v88 = (uint64_t)&local_f8;
                                        v87 = NULL;
                                        v89 = 0;
                                    } else {
                                        v89 = (uint32_t)strlen(v87);
                                        v88 = (uint64_t)&local_f8;
                                    }
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v88)), v87, v89);
                                    v91 = (struct s_14287fc80_33 *)a1->f0x48_64;
                                    v90 = a1->f0x50_16;
                                    a1->f0x50_16 = v90 + 1;
                                    v92 = ((char *)((void *)v91)) + ((uint32_t)v90 << 5);
                                    v93 = ((char *)(v92)) + 16;
                                    v94 = *(uint32_u *)&local_108[8];
                                    *(uint32_u *)(((char *)(v92)) + 8) = v94;
                                    *(uint64_u *)v92 = *(uint64_u *)local_108;
                                    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v93, (uint8_t)v94);
                                    *(uint128_u *)v88 = 0;
                                    *(uint128_u *)v93 = *(uint128_u *)v88;
                                    sub_1403c9020(((struct s_140008d40_0 *)(v88)));
                                } else {
                                    local_118 = local_118 + 1;
                                }
                            }
                            break;
                        case 3:
                            v95 = VCALL(v75, 16)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_a8)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_a8)));
                                    *(uint8_t *)&local_108[12] = v95;
                                    v97 = (void *)a1->f0x38_64;
                                    v96 = a1->f0x40_16;
                                    a1->f0x40_16 = v96 + 1;
                                    v98 = v96;
                                    *(uint128_u *)(((char *)(v97)) + (v98 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_114 = local_114 + 1;
                                }
                            }
                            break;
                        case 4:
                            v99 = VCALL(v75, 17)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_b4)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_b4)));
                                    *(uint8_t *)&local_108[12] = v99;
                                    v101 = (void *)a1->f0x58_64;
                                    v100 = a1->f0x60_16;
                                    a1->f0x60_16 = v100 + 1;
                                    v102 = v100;
                                    *(uint128_u *)(((char *)(v101)) + (v102 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_11c = local_11c + 1;
                                }
                            }
                            break;
                        case 5:
                            v103 = VCALL(v75, 18)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_c0)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_c0)));
                                    *(uint16_u *)&local_108[12] = v103;
                                    v104 = a1->f0x70_16;
                                    v105 = (void *)a1->f0x68_64;
                                    a1->f0x70_16 = v104 + 1;
                                    v106 = v104;
                                    *(uint128_u *)(((char *)(v105)) + (v106 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_120 = local_120 + 1;
                                }
                            }
                            break;
                        case 6:
                            v107 = VCALL(v75, 19)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_cc)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_cc)));
                                    *(uint32_u *)&local_108[12] = v107;
                                    v109 = (void *)a1->f0x78_64;
                                    v108 = a1->f0x80_16;
                                    a1->f0x80_16 = v108 + 1;
                                    v110 = v108;
                                    *(uint128_u *)(((char *)(v109)) + (v110 << 4)) = *(uint128_u *)local_108;
                                } else {
                                    local_124 = local_124 + 1;
                                }
                            }
                            break;
                        case 7:
                            v111 = VCALL(v75, 20)(v75);
                            if (__builtin_expect(!!(((~(uint8_t)v76 | local_131) & 1) != 0), 1)) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_d8)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_d8)));
                                    local_f8 = v111;
                                    v113 = (void *)a1->f0x88_64;
                                    v112 = a1->f0x90_16;
                                    a1->f0x90_16 = v112 + 1;
                                    v114 = v112;
                                    goto L_b136;
                                }
                                local_128 = local_128 + 1;
                            }
                            break;
                        case 8:
                            v115 = VCALL(v75, 14)(v75);
                            if (((~(uint8_t)v76 | local_131) & 1) != 0) {
                                if ((*(uint8_t *)local_130 & 1) == 0) {
                                    sub_1455bdf60(((struct s_14001b020_1 *)(local_e4)), v67, v69);
                                    sub_1428807d0(((struct s_14005d3e0_1 *)(local_108)), ((struct s_140005a50_0 *)(local_e4)));
                                    local_f8 = v115;
                                    v116 = a1->f0xa0_16;
                                    v113 = (void *)a1->f0x98_64;
                                    a1->f0xa0_16 = v116 + 1;
                                    v114 = v116;
                                    goto L_b136;
                                }
                                local_12c = local_12c + 1;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        L_b139:
            if (v69 == v68) {
                v71 = v68;
                goto continue_b147;
            }
            v71 = v69 + 1;
            for (;;) {
                v117 = (uint32_t)v71 == v68;
                if ((uint32_t)v71 >= v68) {
                    if (v117) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)((uint32_t)v71 >> 4) * 400 + ((uint32_t)v71 & 0xf)))) goto continue_b147;
                v71 = (uint32_t)v71 + 1;
            }
            v71 = v68;
            goto continue_b147;
        L_b136:
            v118 = ((char *)(v113)) + v114 * 24;
            *(uint128_u *)v118 = *(uint128_u *)local_108;
            *(uint64_u *)(((char *)(v118)) + 16) = local_f8;
            goto L_b139;
        continue_b147:
            v72 = (uint64_t)(v1->f0x10_32 & 0xfffffff) * 400 + v1->f0x18_64;
            v73 = (uint64_t)((uint32_t)v71 >> 4) * 400 + (uint64_t)v67 + (uint64_t)((uint32_t)v71 & 0xf) * 24;
            v74 = (struct s_14287fc80_34 *)(v73 + 16);
            v69 = v71;
        } while (v73 != v72);
    continue_b148:
        v119 = *(uint8_t *)local_130 & 1;
        v4 = (v71 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_130 = 0;
    } while (v119 != 0);
    return v4;
}

struct s_1428807d0_0 *sub_1428807d0(struct s_1428807d0_0 *a1, struct s_1428807d0_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

void class_1462fb110::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13;
    uint16_t v6;

    this->vt = ((struct class_1462fb110_vtbl *)((void *)&g_1462fb110));
    this->sub_142880940();
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x92_16 != 0) {
        v2 = this->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x82_16 != 0) {
        v3 = this->f0x78_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x72_16 != 0) {
        v4 = this->f0x68_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x62_16 != 0) {
        v5 = this->f0x58_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = this->f0x52_16;
    if (v6 != 0) {
        v7 = this->f0x48_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 16;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v7 + v9)));
            if (v9 - v8 != -16) {
                v9 = v9 + 32;
            } else {
                break;
            }
        }
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x42_16 != 0) {
        v10 = this->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x32_16 != 0) {
        v11 = this->f0x28_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x22_16 != 0) {
        v12 = this->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x12_16 != 0) {
        v13 = this->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void class_1462fb110::sub_142880940()
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13;
    uint16_t v5;
    void *v6;
    struct s_1403c9020_0 *v7;

    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v4 = this->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    v5 = this->f0x52_16;
    v6 = (void *)this->f0x48_64;
    if (v5 != 0) {
        v7 = ((struct s_140008d40_0 *)(((char *)(v6)) + 16));
        v8 = (uint32_t)v5 << 5;
        do {
            sub_1403c9020(v7);
            v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 32));
            v8 = v8 - 32;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    v9 = this->f0x58_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    v10 = this->f0x68_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    v11 = this->f0x78_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    v12 = this->f0x88_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    v13 = this->f0x98_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xac_16 = 0;
    return;
}

struct class_14659e650 *class_1462fb110__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469376a8));
}

struct class_1462fb110 *sub_142880ae0(void)
{
    struct class_1462fb110 *v1;

    v1 = (struct class_1462fb110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1462fb110 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_142880b10(uint64_t a1, struct class_1462fb110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb110 *)(a2))->ctor_2(); return;
}

struct class_1462fb110 *class_1462fb110::ctor_2()
{
    this->vt = ((struct class_1462fb110_vtbl *)((void *)&g_1462fb110));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->sub_142880940();
    return this;
}
