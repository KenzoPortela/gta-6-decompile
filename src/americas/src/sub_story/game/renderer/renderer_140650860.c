#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140650860.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

int32_t sub_140650860(void *a1, uint16_t a2, void *a3)
{
    struct s_1406508a0_0 *v1, *v2;

    v1 = (struct s_1406508a0_0 *)sub_144f46f20(a1, a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_1406508a0_0 *)((int8_t (*)(FD_ANYARGS))sub_1406508a0)(v1, a3, 0);
        a1 = (void *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_1406508a0(struct s_1406508a0_0 *a1, void *a2)
{
    struct s_1406508a0_32 *v1;
    struct s_1406508a0_33 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x8_64 == 0 || a1->f0x38_16 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1406508a0_32 *)a1->f0x30_64;
    v2 = (struct s_1406508a0_33 *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x30_8 == 3;
    } else {
        v3 = 0;
    }
    *(uint8_t *)a2 = v3;
    return (v1->f0x70_8 & 4) >> 2;
}
