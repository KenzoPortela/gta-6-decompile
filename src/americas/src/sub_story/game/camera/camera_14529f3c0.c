#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *sub_14529f3c0(struct s_14529f3c0_0 *a1, uint8_t a2)
{
    struct s_14529f3c0_32 *v1;
    struct s_14529f3c0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14529f3c0_35 *v5;
    uint64_t v8;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return (void *)a1;
    }
    if ((uint8_t)sub_14529f480(a1) == 0) {
        return (void *)a1;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return (void *)a1;
    }
    v1 = (struct s_14529f3c0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (void *)a1;
    }
    v2 = (struct s_14529f3c0_33 *)v1->f0x8e8_64;
    if (((v2 == NULL) | ((v1->f0x11_8 & 8) == 0)) != 0) {
        return (void *)a1;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v3) == 0) {
        return (void *)a1;
    }
    v4 = *(uint32_u *)(sub_144f03110(v3) + 80);
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            if (v8 != (uint64_t)a1) {
                return (void *)a1;
            }
            a1 = (struct s_14529f3c0_0 *)v2;
            return (void *)a1;
        }
    }
    v8 = 0;
    if (v8 == (uint64_t)a1) {
        a1 = (struct s_14529f3c0_0 *)v2;
        return (void *)a1;
    }
    return (void *)a1;
}

int32_t sub_14529f480(struct s_14529f480_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14529f480_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (struct s_14529f480_32 *)sub_144dd7540(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0xb0c_32 == 3), 0)) {
            v1 = 0;
        }
    }
    return v1;
}
