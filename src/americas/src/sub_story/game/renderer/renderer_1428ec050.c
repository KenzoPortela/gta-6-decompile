#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_1428ec050(struct s_1428ec050_0 *a1)
{
    a1->f0x120_16 = 0xffff;
    a1->f0x122_32 = 0;
    sub_1428ec070(a1); return;
}

void sub_1428ec070(struct s_1428ec070_0 *a1)
{
    sub_1428ec090((void *)a1 + 296);
    a1->f0x4_8 = 0;
    return;
}

void sub_1428ec090(void *a1)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

int32_t sub_1428ec0c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    v256_t v3;
    void *v4;

    v1 = a2;
    v2 = (uint64_t)a1 + v1 + 272;
    if (__builtin_expect(!!(*(uint8_t *)v2 == 0), 1)) {
        v3 = *(v256_u *)a3;
        v4 = a1 + (v1 << 6);
        *(v256_u *)(v4 + 48) = *(v256_u *)(a3 + 32);
        *(v256_u *)(v4 + 16) = v3;
        *(uint8_t *)v2 = 1;
    }
    return a2;
}

int32_t sub_1428ec100(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != 4) {
        *(uint32_u *)a1 = 0;
    }
    return v1;
}

void sub_1428ec110(struct s_1428ec070_0 *a1)
{
    sub_1428ec070(a1);
    sub_145a99fa0(a1); return;
}

void sub_1428ec130(void)
{
    struct s_1428ec050_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab6cc68;
    if (v1 != NULL) {
        sub_1428ec050(v1);
        v2 = *(uint64_u *)&g_14ab6cc68;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        *(uint64_u *)&g_14ab6cc68 = 0;
    }
    return;
}
