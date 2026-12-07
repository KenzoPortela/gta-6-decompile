#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145016190.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/task/ai_14014c960.h"

int8_t sub_145016190(void *a1)
{
    uint8_t v1, v2, v3, v4;
    void *v5;

    v1 = *(uint8_t *)(a1 + 31);
    v2 = *(uint8_t *)(a1 + 25);
    v3 = *(uint8_t *)(a1 + 43);
    v4 = v1 | v2 | v3;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return v4 != 0;
    }
    v5 = a1 + 1600;
    if (v2 != 0) {
        sub_145016200(v5, 0);
    }
    if (v1 != 0) {
        sub_145016200(v5, 1);
    }
    if (v3 != 0) {
        sub_145016200(v5, 3);
    }
    return v4 != 0;
}

void sub_145016200(void *a1, uint32_t a2)
{
    sub_145016210(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16)); return;
}

void sub_145016210(struct s_145016210_0 *a1)
{
    int32_t v1;
    struct s_14014c960_0 *v2;

    v1 = a1->f0x10_32;
    a1->f0x14_32 = v1;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    sub_14014c960(v2);
    a1->f0x14_32 = 0xffffffff;
    return;
}
