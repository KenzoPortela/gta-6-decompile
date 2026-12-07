#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140471840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"

int8_t sub_140471840(void *a1)
{
    uint8_t v1, v2, v3;
    void *v4;

    v1 = *(uint8_t *)(a1 + 45);
    v2 = *(uint8_t *)(a1 + 27);
    v3 = v1 | v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return v3 != 0;
    }
    v4 = a1 + 1600;
    if (v2 != 0) {
        sub_140471890(v4, 0);
    }
    if (v1 != 0) {
        sub_140471890(v4, 3);
    }
    return v3 != 0;
}

void sub_140471890(void *a1, uint32_t a2)
{
    sub_1404718a0(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16)); return;
}

void sub_1404718a0(struct s_1404718a0_0 *a1)
{
    int32_t v1;
    struct s_1404718d0_0 *v2;

    v1 = a1->f0x10_32;
    a1->f0x14_32 = v1;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    sub_1404718d0(v2);
    a1->f0x14_32 = 0xffffffff;
    return;
}

void sub_1404718d0(struct s_1404718d0_0 *a1)
{
    int64_t v1;

    if (a1 != NULL) {
        VCALL(a1, 16)(a1);
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            do {
                sub_1404718d0(*(uint64_u *)((void *)a1 + (v1 << 3) + 32));
                v1 = v1 + 1;
            } while (v1 < (int32_t)a1->f0x68_32);
        }
    }
    return;
}
