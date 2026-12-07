#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14165e030.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145795340.h"

struct class_1464711c8 *class_1464711c8::vf0(uint32_t a2)
{
    sub_14165e060(((struct s_1410946d0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_14165e060(struct s_14165e060_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v6, v7, v9, v13, v14;
    struct s_145795340_0 *v3;
    uint64_t v4, v11;
    struct s_14165e060_32 *v5;
    struct s_145795340_0 *v10;
    struct s_14165e060_33 *v12;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 16));
        v4 = (uint64_t)v2 << 5;
        do {
            sub_145795340(v3);
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v3)) - 8)));
            if (v5 == NULL) goto continue_b9;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b9;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b9:
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 32));
            v4 = v4 - 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v8 = (void *)a1->f0x8_64;
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = ((struct s_140003fc0_0 *)(((char *)(v8)) + 16));
        v11 = (uint64_t)v9 << 5;
        do {
            sub_145795340(v10);
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v10)) - 8)));
            if (v12 == NULL) goto continue_b13;
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 != 1) goto continue_b13;
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        continue_b13:
            v10 = ((struct s_140003fc0_0 *)(((char *)((void *)v10)) + 32));
            v11 = v11 - 32;
        } while (v11 != 0);
        v8 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
