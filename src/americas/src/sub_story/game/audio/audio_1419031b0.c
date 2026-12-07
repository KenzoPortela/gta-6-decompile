#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419031b0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419031b0(struct s_1419031b0_0 *a1)
{
    uint64_t v1, v2;

    sub_1419031f0(a1);
    v1 = a1->f0xa4_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)&g_149dc6310)(&g_149dc62f8, v1);
        a1->f0xa4_64 = 0;
    }
    v2 = a1->f0x74_64;
    if (*(uint64_u *)&g_149dc6328 == v2) {
        *(uint64_u *)&g_149dc6328 = 0;
    }
    if (*(uint64_u *)&g_149dc6340 == v2) {
        *(uint64_u *)&g_149dc6340 = 0;
    }
    if (*(uint64_u *)&g_149dc6358 == v2) {
        *(uint64_u *)&g_149dc6358 = 0;
    }
    if (*(uint64_u *)&g_149dc6370 == v2) {
        *(uint64_u *)&g_149dc6370 = 0;
    }
    if (*(uint64_u *)&g_149dc6388 == v2) {
        *(uint64_u *)&g_149dc6388 = 0;
    }
    if (*(uint64_u *)&g_149dc63a0 == v2) {
        *(uint64_u *)&g_149dc63a0 = 0;
    }
    if (*(uint64_u *)&g_149dc63b8 == v2) {
        *(uint64_u *)&g_149dc63b8 = 0;
    }
    if (*(uint64_u *)&g_149dc63d0 == v2) {
        *(uint64_u *)&g_149dc63d0 = 0;
    }
    return;
}

void sub_1419031f0(struct s_1419031f0_0 *a1)
{
    struct s_1419031f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_1419031f0_32 *)a1->f0x6c_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x58_32, 0xffffffff);
    if (v2 != 1) {
        a1->f0x6c_64 = 0;
        return;
    }
    v3 = v1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_141903260(v1);
    v1->f0x34_32 = 0;
    v4 = (void *)v1->f0x38_64;
    if (__builtin_expect(!!((uint64_t)v1 + 64 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    a1->f0x6c_64 = 0;
    return;
}
