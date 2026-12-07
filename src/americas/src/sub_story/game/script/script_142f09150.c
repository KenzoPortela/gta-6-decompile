#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f09150.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"

int32_t class_1463ac860__vf4(uint64_t a1, struct s_142f09150_1 *a2)
{
    uint64_t rsi;
    void *v1, *v4, *v13;
    uint32_t v2, v7, v9, v11, v12, v14;
    struct s_142f09150_32 *v3;
    struct s_142f09150_33 *v5;
    struct s_142f09150_34 *v6;
    uint64_t v8, v10;

    v1 = (void *)a2->f0xd8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (void *)v3->f0x128_64;
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_142f09150_34 *)v5->f0x20_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6->f0x10_32;
    if (v7 == 0) {
        return v2;
    }
    v8 = v6->f0x18_64;
    v9 = v7 - 1;
    v10 = v9 & 0x2e68fbbb;
    v11 = *(uint32_u *)(v8 + (v10 << 3));
    if (v11 == 0 || v11 == 0x2e68fbbb) {
        v12 = v11;
    } else {
        v13 = (void *)(v8 + 8);
        do {
            v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v8) >> 3) & v9;
            v14 = *(uint32_u *)(v8 + (v10 << 3));
        } while (v14 != 0x2e68fbbb && v14 != 0);
        v12 = v14;
    }
    if (v12 != 0 && *(int32_u *)(v8 + (v10 << 3) + 4) >= 1) {
        if ((uint32_t)sub_142b30050(v5->f0x0_32) == 9) {
            v2 = 0;
        }
    }
    return v2;
}
