#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void class_146699ce0::vf13()
{
    struct s_140c40b50_0 *v1;

    v1 = (struct s_140c40b50_0 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c40bc0(((struct s_140c40bc0_0 *)(((char *)((void *)v1)) + 560)));
    sub_140c40b50(((struct s_140c40b50_0 *)(this->f0x90_64))); return;
}

int32_t sub_140c40b50(struct s_140c40b50_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    int64_t v3;
    void *v4;

    v1 = a1->f0x7d0_32;
    if (v1 <= 0) {
        v2 = v1;
        a1->f0x7d0_32 = 0;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    for (;;) {
        v4 = ((char *)((void *)a1)) + (v3 << 3);
        if (*(uint16_u *)(((char *)(v4)) + 1794) != 0) {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)(v4)) + 1792));
            v2 = a1->f0x7d0_32;
        }
        v3 = v3 + 1;
        if (v3 >= (int32_t)v2) break;
    }
    a1->f0x7d0_32 = 0;
    return v2;
}

void sub_140c40bc0(struct s_140c40bc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    a1->f0xcc_32 = 0;
    a1->f0xb4_32 = 0x3f800000;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
        if (v4 != NULL) {
            sub_1404c30c0(v4, 224);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}
