#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_143d3da30(struct s_143d3da30_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    a1->f0x40_64 = 0;
    a1->f0x38_64 = 0x3f8000003f800000;
    a1->f0x48_32 = 0xffff0000;
    a1->f0x4c_16 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0xffffffff;
    a1->f0x88_32 = 0;
    a1->f0x8e_8 = 1;
    a1->f0x8c_16 = 0;
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 112)));
    if (a1->f0x78_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x78_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 120);
        }
        a1->f0x78_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        a1->f0x14_32 = 0;
        ((struct class_146544a30 *)((struct class_146544a30 *)a1))->vf1(); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    a1->f0x14_32 = 0;
    ((struct class_146544a30 *)((struct class_146544a30 *)a1))->vf1(); return;
}
