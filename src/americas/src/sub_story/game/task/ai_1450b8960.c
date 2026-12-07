#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b8960.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"

uint64_t sub_1450b8960(void *a1, void *a2, void *a3)
{
    return sub_1450b8970(a1 + 0x12300, a2, a3);
}

struct s_1450b8970_16 *sub_1450b8970(struct s_1450b8970_0 *a1, void *a2, void *a3)
{
    struct class_146393b60 *v1;
    struct s_1450b8970_16 *v2;
    struct s_1450b8970_32 *v3, *v6;
    void *v4;
    uint64_t v5, v7;

    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = (struct s_1450b8970_16 *)sub_14005c280((uint64_t)a1 + 0xfffffffffffedd00);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (struct s_1450b8970_32 *)v2->f0x48_64;
    while (v3 != NULL) {
        sub_144e9b530(v3->f0x8_64, v3->f0x10_32);
        v3 = (struct s_1450b8970_32 *)v3->f0x0_64;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = *(uint32_u *)&g_1475df1cc;
    *(ptr_u *)a2 = v4;
    if (v1 == NULL) {
        v6 = NULL;
    } else {
        v7 = v5 + (uint64_t)v4;
        v6 = (struct s_1450b8970_32 *)(v7 - 24);
        v6->f0x0_64 = 0;
        *(ptr_u *)(v7 - 16) = v1;
        *(uint32_u *)(v7 - 8) = (uint32_t)class_146393b60__vf1(v1);
        v5 = v5 - 24;
    }
    v2->f0x48_64 = (uint64_t)v6;
    *(uint64_u *)a3 = v5;
    return v2;
}
