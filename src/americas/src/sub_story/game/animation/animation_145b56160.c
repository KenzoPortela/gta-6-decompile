#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56160.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b56160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14aaf4194 = 0;
    v1 = *(uint64_u *)&g_14aaf4198;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14aaf4198 = 0;
    *(uint32_u *)&g_14aaf4190 = 0;
    sub_145b561c0();
    sub_145b561b0(); return;
}

void sub_145b561b0(void)
{
    sub_145b56250(); return;
}

void sub_145b561c0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145b561c0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_14aaf41a8;
    v2 = *(uint32_u *)&g_14aaf41b0;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 1)) {
        *(uint32_u *)&g_14aaf41b0 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_14aaf41a0;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145b561c0_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14aaf41a0;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14aaf41b0 = 0;
    return;
}

void sub_145b56250(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v6, v7, v8;
    struct s_145b56250_32 *v5;

    v1 = *(uint32_u *)&g_14aaf416c;
    v2 = *(ptr_u *)&g_14aaf4170;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                v5->f0x3c_32 = 0;
                v6 = v5->f0x40_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                v5->f0x38_32 = 0;
                v5->f0x40_64 = 0;
                v5->f0x2c_32 = 0;
                v7 = v5->f0x30_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v5->f0x28_32 = 0;
                v5->f0x30_64 = 0;
                v5->f0x14_32 = 0;
                v8 = v5->f0x18_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
                v4 = *(uint32_u *)&g_14aaf416c;
                v2 = *(ptr_u *)&g_14aaf4170;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    *(uint32_u *)&g_14aaf416c = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14aaf4170 = 0;
    *(uint32_u *)&g_14aaf4168 = 0;
    return;
}
