#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5040.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/physics/physics_142699c00.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t sub_140aa5040(void)
{
    sub_140aa5060(*(uint32_u *)&g_14abbef4c);
    return 1;
}

void sub_140aa5060(uint128_t a1)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140aa5080(a1); return;
}

void class_146209258::sub_140aa5080(uint128_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v8, *v9, *v10, *v13, *v15, *v19, *v20;
    uint64_t v3, v18, v21;
    uint32_t v4, v11, v16, v17, v22, v23, v24, v25;
    struct s_145791040_0 *v5, *v7, *v14;
    struct s_140aa5080_32 *v12;
    int32_t v26, v27;

    this->sub_142699c00(a2);
    this->f0x8_32 = this->f0x8_32 + 1;
    this->f0x14_32 = 0;
    v1 = this->f0x58_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
        if (v4 != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 96));
    v6 = ((char *)((void *)this)) + 100;
    v7 = ((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 176));
    v8 = ((char *)((void *)this)) + 180;
    v9 = ((char *)((void *)this)) + 184;
    v10 = ((char *)((void *)this)) + 104;
    v11 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
    do {
        if ((int32_t)v11 >= (int32_t)this->f0x44_32) {
            return;
        }
        v12 = ((struct s_1406c26a0_32 *)(*(ptr_u *)(this->f0x48_64 + ((uint64_t)v11 << 3))));
        if ((v12->f0x518_8 & 1) == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1450225d0)(v12, a2, 0, 0xffffffffffffffff)   != 0) goto L_b11;
            v13 = v6;
            v14 = v5;
            v15 = v10;
        } else {
            v13 = v8;
            v14 = v7;
            v15 = v9;
        }
        v16 = *(uint32_u *)v13;
        if (__builtin_expect(!!(v16 == *(uint32_u *)v14), 0)) {
            v17 = v16;
            sub_145791040(v14, (v17 < 2 ? 1 : v17 >> 1) + v17);
            v18 = *(uint32_u *)v13;
        } else {
            v18 = v16;
        }
        *(uint32_u *)v13 = v18 + 1;
        v19 = *(ptr_u *)v15;
        *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v12;
    L_b11:
        v20 = (void *)this->f0x50_64;
        v21 = v11 >> 5;
        v22 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v11 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v20)) + (v21 << 2));
        if (v22 != 0) {
            v23 = v22;
        } else {
            v24 = (uint32_t)this->f0x58_16 - 1;
            do {
                if (v24 == (uint32_t)v21) {
                    return;
                }
                v21 = (uint32_t)v21 + 1;
                v25 = *(uint32_u *)(((char *)(v20)) + (v21 << 2));
            } while (v25 == 0);
            v23 = v25;
        }
        v26 = (uint32_t)v21 << 5;
        v27 = ctz32(v23) | v26;
        if (v27 >= this->f0x5a_16) {
            return;
        }
        v11 = v27;
    } while (v26 > -1);
    return;
}
