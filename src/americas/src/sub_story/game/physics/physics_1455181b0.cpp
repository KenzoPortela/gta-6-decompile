#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455181b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/script/script_14044a6a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_141408930.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/audio/audio_143a944a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

uint64_t class_146527878::sub_1455181b0(struct s_140014c20_0 *a2, uint8_t a3)
{
    void *v1, *v5, *v7, *v14, *v17, *v19;
    struct s_1455181b0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v16, v21;
    uint64_t v12, v15, v20;
    uint16_t v13, v18;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = ((char *)((void *)this)) + 1352;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1455181b0_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        this->f0x540_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v3 % *(uint32_u *)&g_14924f8e8) << 2));
    if (v4 == -1) {
        this->f0x540_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v5 = *(ptr_u *)&g_14924f8d0;
    v6 = v4;
    for (;;) {
        v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
        if (*(uint32_u *)v7 == v3) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v8 == -1) {
            this->f0x540_8 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 4);
    if (v9 == -1) {
        this->f0x540_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v10 = v9 & 0x3fffff;
    if (v10 == 0x3fffff) {
        this->f0x540_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_40, ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v10);
    v11 = local_40 & 0xfffffff;
    sub_144da2320(((uint64_t)(v11 != 0xfffffff ? v11 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_3c);
    v12 = sub_14503f550(local_3c);
    v13 = v2->f0x10_16;
    if (v13 != 0) {
        v14 = (void *)this->f0x30_64;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v14)) + (v15 << 2)) & 0x3fffff;
            if (v16 == 0x3fffff || v10 != v16) goto continue_1455182d0;
            v17 = (void *)this->f0xf8_64;
            if (((a3 ^ 1) | (((uint8_t)v12 & 1) == 0)) != 0) {
                *(uint64_u *)(((char *)(v17)) + (v15 << 3)) = 0;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            *(uint64_u *)(((char *)(v17)) + (v15 << 3)) = 1;
            sub_141408930(((struct s_1409fccc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), ((struct class_146636ac0 *)(a2)));
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        continue_1455182d0:
            v15 = v15 + 1;
        } while (v13 != v15);
    }
    v18 = this->f0x60_16;
    if (v18 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v19 = (void *)this->f0x30_64;
    v20 = 0;
    for (;;) {
        v21 = *(uint32_u *)(((char *)(v19)) + (v20 << 2)) & 0x3fffff;
        if (v21 != 0x3fffff && v10 == v21) break;
        v20 = v20 + 1;
        if (v18 == v20) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    *(uint64_u *)(this->f0x108_64 + (v20 << 3)) = a3;
    if ((*(uint8_t *)(this->f0x58_64 + (v20 << 6) + 56) & 4) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    ((void (*)(FD_ANYARGS))sub_143a945c0)(a2, a3, 255);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
