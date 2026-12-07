#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343840.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"

struct s_140343840_16 *sub_140343780(struct s_140343780_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10;
    void *v3, *v4, *v6, *v12;
    struct s_140343840_16 *v11;
    uint32_t v13;
    struct class_14663bde0 *v14;

    v1 = a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (void *)(v1 + 12);
    v4 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v5 = *(uint64_u *)v4;
    v6 = v4 + 12;
    v7 = v2 & 0x7fffffffffffffff;
    v8 = v2 & 0x8000000000000000 & v5;
    v9 = v5 & 0x7fffffffffffffff;
    v10 = v7 + v9;
    v11 = (struct s_140343840_16 *)sub_140343840(sub_1451fa680(a1), v10, v8, v6, v9, v3, v7);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | (uint64_t)v11;
    v12 = v4 + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14abcc310;
        return v14->vt->vf12__purecall(v14, v4);
    }
    return v11;
}
