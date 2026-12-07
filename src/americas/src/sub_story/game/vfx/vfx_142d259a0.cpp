#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d259a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b57a10.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286eb20.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb950.h"
#include "americas/src/sub_story/game/scene/scene_142dfbaa0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void *class_14636cda0::vf55(void *a2, struct s_1414f31a0_36 *a3)
{
    struct s_142dfbaa0_1 *v1;
    struct s_142d259a0_33 *v2;
    uint64_t v3, v4, v8;
    void *v5, *v9;
    struct s_142d259a0_34 *v6;
    uint32_t v7;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_142d25f00(((void *)(this->f0x8_64))))) + 40);
    v1 = (struct s_142dfbaa0_1 *)sub_143c99890(((struct s_1415059c0_0 *)(a3->f0x30_64)));
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_142d259a0_33 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 32)));
    if (v2 == NULL) {
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 2)   == 0) {
        return a2;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    v3 = ((uint64_t)(sub_142dfb950(v2, &local_58, 3.4028235e38f)));
    v4 = ((uint64_t)(sub_142dfbaa0(v2, v1)));
    if (v3 == 0) {
        if (v4 != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2)   != 0) {
                if ((uint32_t)sub_141fddbe0(v2) == 0) goto L_b15;
            }
            v5 = (void *)sub_1415059c0(((struct s_1415059c0_0 *)(a3->f0x30_64)), a3->f0x504_32, 0xf5438c7b);
            if (v5 != NULL) {
                VCALL(v5, 25)(v5, a2);
                return a2;
            }
            v6 = (struct s_142d259a0_34 *)v2->f0x10_64;
            if (v6 == NULL) {
                v7 = 0x8167d810;
                *(uint32_u *)a2 = v7;
                return a2;
            }
            ((void (*)(FD_ANYARGS))sub_142dfd310)(v6->f0x294_32, local_5c, 123);
            v8 = (uint64_t)local_5c;
            v7 = *(uint32_u *)v8;
            *(uint32_u *)a2 = v7;
            return a2;
        }
    L_b15:
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2)   != 1) {
            return a2;
        }
        if ((uint32_t)sub_141fddbe0(v2) == 0) {
            return a2;
        }
    }
    v9 = (void *)sub_1415059c0(((struct s_1415059c0_0 *)(a3->f0x30_64)), a3->f0x504_32, 0x8cb00096);
    if (v9 == NULL) {
        v7 = 0x2b97ae1d;
        *(uint32_u *)a2 = v7;
        return a2;
    }
    VCALL(v9, 25)(v9, local_5c);
    v8 = (uint64_t)local_5c;
    v7 = *(uint32_u *)v8;
    *(uint32_u *)a2 = v7;
    return a2;
}

struct s_14025cfe0_0 *class_14636cda0::vf63(struct s_14025cfe0_0 *a2, uint64_t a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v9, *v12, *v15;
    struct s_142d25b40_32 *v3;
    uint8_t v4, v6, v8, v10;
    bool v5;
    uint64_t v7, v13, v14;
    uint32_t v11;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (void *)a9;
    local_90 = a3;
    v2 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 32)));
    v3 = (struct s_142d25b40_32 *)sub_142d25f00(((void *)(this->f0x8_64)));
    v4 = v3->f0x10_8;
    v5 = v2 != NULL;
    v6 = *(uint8_t *)v1 & v5;
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if ((uint8_t)(v4 == 0 ? (uint32_t)v6 : (uint32_t)v5) == 1) {
        v7 = ((uint64_t)(sub_143c99890(((struct s_1415059c0_0 *)(a4->f0x30_64)))));
        this->vt->vf8(this, local_88, v7);
    }
    if (v2 == NULL) {
        a2->f0x0_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    } else {
        v8 = v5 & v4;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   != 0) {
            VCALL(v2, 56)(v2);
        }
        a2->f0x0_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        if (v8 != 0) {
            v9 = (void *)local_90;
            v10 = a5;
            VCALL(v9, 3)(v9, a2, local_88, v3->f0x54_32, ((char *)((void *)v3)) + 20, a8);
            sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, v10);
            v11 = v3->f0x1c_32;
            if (v11 != 0) {
                v12 = (void *)v3->f0x20_64;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                do {
                    sub_142b1daa0(a2, *(uint32_u *)(((char *)(v12)) + v14));
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
            sub_142cef4b0(((struct s_1401013c0_1 *)(local_88)));
            this->vt->vf66(this);
        }
        if (v6 != 0) {
            v15 = (void *)a11;
            *(uint32_u *)v15 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
        }
    }
    sub_141505930(a2->f0x4_32, v3->f0x82_8, v3->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v3->f0x54_32, v3->f0x8c_32);
    return a2;
}

uint64_t class_14636cda0::vf64()
{
    void *v1;
    uint64_t v2;

    sub_141b57a10(((void *)(this->f0x8_64)));
    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 32)));
    if (v1 != NULL) {
        v2 = this->vt->vf67(this);
        if ((uint8_t)v2 != 0) {
            return VCALL(v1, 57)(v1);
        }
        v1 = (void *)v2;
    }
    return (uint64_t)v1;
}

struct s_14286eb20_0 *class_14636cda0::vf65(struct s_14286eb20_0 *a2)
{
    struct s_140ae40b0_0 *v1;
    void *v2;
    uint128_t v3, v4, v7;
    uint64_t v5, v6, v8;
    v256_t v9, v10, v12;
    uint8_t v11;
    uint8_t local_228[128];
    uint8_t local_1a8[64];
    uint32_t local_168;
    uint8_t local_160[77];
    uint8_t local_110[61];
    uint8_t local_d0[168];

    v1 = (struct s_140ae40b0_0 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 32)));
    sub_14286eb20(a2);
    if (v1 != NULL) {
        sub_140ae4a50(((struct s_140ae4a50_0 *)(local_228)));
        sub_145071840(((struct s_1400ff690_0 *)(local_1a8)));
        sub_140ae40b0(v1, ((struct s_140ae40b0_1 *)(local_228)));
        sub_1416fc720(((struct s_1416fc720_0 *)(&local_168)), 0, ((struct s_1404e9720_34 *)(local_1a8)));
        v2 = ((char *)((void *)a2)) + 8;
        a2->f0x0_32 = local_168;
        sub_1403c9020(((struct s_140008d40_0 *)(v2)));
        *(uint128_u *)v2 = *(uint128_u *)local_160;
        *(uint128_u *)local_160 = 0;
        v3 = *(uint128_u *)&local_160[16];
        v4 = *(uint128_t *)&local_160[56];
        a2->f0x28_32 = *(uint32_u *)&local_160[32];
        v5 = *(uint64_u *)&local_160[36];
        *(uint128_u *)(((char *)((void *)a2)) + 24) = v3;
        a2->f0x2c_64 = v5;
        v6 = *(uint64_u *)&local_160[69];
        *(uint128_t *)(((char *)((void *)a2)) + 64) = v4;
        a2->f0x4d_64 = v6;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 88)), ((struct s_1400028d0_0 *)(local_110)));
        v7 = *(uint128_t *)&local_110[40];
        v8 = *(uint64_u *)&local_110[53];
        a2->f0x70_64 = *(uint64_u *)&local_110[24];
        a2->f0x8d_64 = v8;
        *(uint128_t *)(((char *)((void *)a2)) + 128) = v7;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 152)), ((struct s_1400028d0_0 *)(local_d0)));
        v9 = *(v256_u *)&local_d0[73];
        v10 = *(v256_u *)&local_d0[56];
        a2->f0xb0_64 = *(uint64_u *)&local_d0[24];
        v11 = *(uint8_t *)&local_d0[120];
        *(v256_u *)(((char *)((void *)a2)) + 225) = v9;
        v12 = *(v256_u *)&local_d0[136];
        *(v256_u *)(((char *)((void *)a2)) + 208) = v10;
        a2->f0x110_8 = v11;
        *(v256_u *)&a2->f0x120_32 = v12;
        sub_1403c9020(((struct s_140008d40_0 *)(local_160)));
        a2->f0x120_32 = 1;
    }
    return a2;
}

void *sub_142d25f00(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xbce1d674)   != 0 ? a1 : NULL;
}
