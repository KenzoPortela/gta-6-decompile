#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18500.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9b5b0.h"

struct class_1463ddfb0 *class_1463ddfb0::ctor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v9;
    uint64_t v6, v8;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 43);
    v1 = ((char *)((void *)this)) + 1968;
    this->vt = ((struct class_1463ddfb0_vtbl *)((void *)&g_1463ddfb0));
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    v2 = ((char *)((void *)this)) + 3808;
    sub_1451d17a0(((struct s_140031a00_35 *)(v2)));
    v3 = ((char *)((void *)this)) + 5648;
    sub_1451d17a0(((struct s_140031a00_35 *)(v3)));
    v4 = ((char *)((void *)this)) + 7488;
    sub_1451d17a0(((struct s_140031a00_35 *)(v4)));
    v5 = ((char *)((void *)this)) + 9328;
    sub_1451d17a0(((struct s_140031a00_35 *)(v5)));
    v6 = 0x2bf0;
    do {
        v7 = ((char *)((void *)this)) + v6;
        *(uint128_t *)(((char *)(v7)) - 64) = 0;
        *(v256_u *)(((char *)(v7)) - 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v7)) - 32) = v256(0, 0, 0, 0);
        *(uint8_t *)v7 = 0;
        v6 = v6 + 80;
    } while (v6 != 0x9950);
    this->f0x9910_32 = 0;
    this->f0x9920_8 = 0;
    *(ptr_u *)&g_148527e38 = this;
    *(uint64_u *)&g_148527e40 = 0;
    this->f0x7a4_32 = 104;
    this->f0x10_32 = 0x541d6;
    v8 = sub_141aa4870(1, ((struct class_1463dd810 *)(this)));
    v9 = ((char *)((void *)this)) + 32;
    this->f0xc_32 = v8;
    memcpy(v1, v9, 1840);
    memcpy(v2, v9, 1840);
    memcpy(v3, v9, 1840);
    memcpy(v4, v9, 1840);
    memset(((char *)((void *)this)) + 0x2ba0, 0, 0x6db0);
    memcpy(v5, v9, 1840);
    sub_1456ff7c0();
    sub_145a9b5b0();
    return this;
}
