#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037b990.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint64_t sub_14037b990(struct s_14037b9f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14037b9b0(a1, a2);
    return sub_14037b9f0(a1, (uint32_t)v1);
}

uint64_t sub_14037b9b0(void *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return sub_14037b9d0(a1 + 12, a2);
}

uint64_t sub_14037b9d0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = 0;
    while (*(uint32_u *)(a1 + v1) != a2) {
        if (__builtin_expect(!!(v1 == 8184), 1)) {
            return 0xffffffff;
        }
        v1 = v1 + 8;
    }
    return v1 >> 3;
}

void *sub_14037b9f0(struct s_14037b9f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((((int32_t)a2 < 0) | (a1 == NULL)) == 0 && a1->f0x8_32 > a2), 0)) {
        return (void *)a1 + ((uint64_t)a2 << 3) + 12;
    }
    return NULL;
}
