#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a72e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_1415a72e0(struct s_1415a72e0_0 *a1, struct s_1415a72e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465447b0 *)((struct class_1465447b0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465447b0::vf2()
{
    sub_1415a7340(this); return;
}

void sub_1415a7340(struct s_1415a7340_0 *a1)
{
    int64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x21c_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 532));
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x21c_32) break;
        }
    }
    a1->f0x21c_32 = 0;
    return;
}
