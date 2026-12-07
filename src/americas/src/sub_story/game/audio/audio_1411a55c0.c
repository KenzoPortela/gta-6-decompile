#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

uint64_t sub_1411a55c0(struct s_1411a55c0_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = *(uint16_u *)((void *)a1 + ((int64_t)a2 << 1) + 180);
    if (v1 == 0xffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(ptr_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3 + v1 * *(uint32_u *)&g_14ab73a88;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
    } else {
        ((fn_t)v5)(v4, 1);
    }
    return sub_144ed3190(a1, (uint32_t)a2, 0);
}
