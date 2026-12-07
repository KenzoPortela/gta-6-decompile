#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef70.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"

uint64_t sub_144e4ef70(uint64_t a1, struct class_14667a960 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = (uint64_t)a2->vt->vf8;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14667a960__vf8), 0)) {
        v2 = ((fn_t)v1)(a2, a3);
    } else {
        v2 = class_14667a960__vf8(a2, a3);
    }
    v3 = ((a1 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    return ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
}

uint64_t class_14667a960__vf8(struct class_14667a960 *self, void *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_144e4efe0_32 *v2;

    v1 = self->f0xc_32;
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        v3 = v2->f0x1b8_64;
        v4 = ((v1 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ (v3 ^ v4)) * 0x9ddfea08eb382d69;
        v1 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    }
    return v1;
}
