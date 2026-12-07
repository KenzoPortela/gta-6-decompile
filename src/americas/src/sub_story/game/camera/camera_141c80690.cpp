#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/script/script_141b448b0.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"

struct class_1465addd0 *class_1465addd0::ctor(struct s_141c80690_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v7;
    struct s_141c80a00_1 *v4;
    struct s_140abe100_1 *v5;
    struct s_141c80690_1 *v6;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1465addd0_vtbl *)((void *)&g_1465addd0));
    this->f0x18_64 = 0;
    sub_140809010(((struct class_1465ad8c0 *)(v1)));
    v2 = ((char *)((void *)this)) + 208;
    sub_140809010(((struct class_1465ad8c0 *)(v2)));
    this->f0x190_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    ((struct class_1465b8d60 *)((struct class_1465b8d60 *)((uint64_t)this + 408)))->ctor();
    sub_140438820(((char *)((void *)this)) + 472);
    sub_141c808c0(((struct s_141c808c0_0 *)(((char *)((void *)this)) + 488)));
    this->f0x248_64 = (uint64_t)a2;
    this->f0x258_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 636) = v256(0, 0, 0, 0);
    this->f0x29c_8 = (this->f0x29c_8 & 0xf8) | 4;
    v3 = *(uint32_u *)&g_1499fd460;
    *(uint32_u *)&g_1499fd460 = v3 + 1;
    this->f0x2a0_32 = v3;
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 127;
    this->f0x2b8_64 = 127;
    v4 = (struct s_141c80a00_1 *)sub_1411c5ea0(*(uint32_u *)(this->f0x248_64 + 24), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e38)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_141c80a00(((struct s_1400016d0_33 *)(this)), v4, 1.0f, 1, 0);
    }
    v5 = (struct s_140abe100_1 *)sub_1411c5ea0(*(uint32_u *)(this->f0x248_64 + 28), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb200)));
    this->f0x270_64 = (uint64_t)v5;
    if (v5 == NULL) {
        v5 = (struct s_140abe100_1 *)sub_1411c5ea0(0x4aaf5eef, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb200)));
        this->f0x270_64 = (uint64_t)v5;
        if (v5 == NULL) goto L_b4;
    }
    sub_140abe100(((struct class_1465ad8c0 *)(v1)), v5);
    sub_140abe100(((struct class_1465ad8c0 *)(v2)), ((struct s_140abe100_1 *)(this->f0x270_64)));
L_b4:
    v6 = (struct s_141c80690_1 *)this->f0x248_64;
    v7 = v6->f0x20_32;
    if (v7 != 0) {
        this->f0x288_64 = ((uint64_t)(sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), v7)));
    } else {
        this->f0x278_64 = ((uint64_t)(sub_1411c5ea0(v6->f0x24_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)))));
    }
    sub_141c80890(((struct s_14031ef90_34 *)(this)));
    return this;
}

struct class_1465b8d60 *class_1465b8d60::ctor()
{
    this->vt = ((struct class_1465b8d60_vtbl *)((void *)&g_1465b8d60));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 3;
    return this;
}

void sub_141c80890(struct s_141c80890_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = *(uint32_u *)((*(uint8_t *)(a1->f0x248_64 + 44) != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380) + 4);
    return;
}

struct s_141c808c0_0 *sub_141c808c0(struct s_141c808c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 127;
    a1->f0x40_64 = 127;
    a1->f0x48_64 = 0xffffffffffffffff;
    a1->f0x50_8 = 0;
    a1->f0x58_8 = 0;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        a1->f0x24_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
        if (v3 == v4) break;
    }
    a1->f0x24_32 = 0;
    return a1;
}
