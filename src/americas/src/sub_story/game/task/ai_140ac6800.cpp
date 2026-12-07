#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac6800.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct class_146675d38 *class_146675d38::ctor(struct s_140ac6850_1 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_146675d38_vtbl *)((void *)&g_146675d38));
    this->f0x20_64 = (uint64_t)this + 40;
    this->f0x18_64 = 2;
    sub_140ac6850(this, a2);
    return this;
}

void sub_140ac6850(struct s_140ac6850_0 *a1, struct s_140ac6850_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v9, *v10, *v11, *v15, *v17;
    uint64_t v6, v7, v8, v13, v16;
    v256_t v12, v19;
    struct s_144ea36f0_0 *v14;
    struct s_144ff22e0_0 *v18;

    v1 = a1->f0x1c_32;
    if (v1 == a1->f0x18_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 3) {
            v3 = v1;
            v4 = ((char *)((void *)a1)) + 40;
        } else {
            v4 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
            v3 = a1->f0x1c_32;
        }
        if (v3 != 0) {
            v5 = (void *)a1->f0x20_64;
            v6 = v3;
            v7 = (v6 << 4) + (v6 << 6);
            v8 = 0;
            do {
                v9 = ((char *)(v4)) + v8;
                if (v9 != NULL) {
                    *(uint32_u *)v9 = 0;
                    v10 = ((char *)(v5)) + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(((char *)(v9)) + 4) = *(uint32_u *)(((char *)(v10)) + 4);
                    *(uint64_u *)v10 = 0;
                    v11 = ((char *)(v10)) + 8;
                    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    v12 = *(v256_u *)(((char *)(v10)) + 16);
                    *(v256_u *)(((char *)(v9)) + 44) = *(v256_u *)(((char *)(v10)) + 44);
                    *(v256_u *)(((char *)(v9)) + 16) = v12;
                }
                v8 = v8 + 80;
            } while (v7 != v8);
            v13 = 0;
            do {
                v14 = ((struct s_14074e080_0 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                if (v14 != NULL) {
                    sub_144ea36f0(v14);
                }
                v13 = v13 + 80;
            } while (v7 != v13);
        }
        v15 = (void *)a1->f0x20_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 40 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v2;
        v16 = a1->f0x1c_32;
    } else {
        v16 = v1;
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v16 + 1;
    if (v4 != NULL) {
        v17 = ((char *)(v4)) + (uint64_t)(uint32_t)v16 * 80;
        *(uint32_u *)v17 = 0;
        *(uint32_u *)v17 = a2->f0x0_32;
        *(uint32_u *)(((char *)(v17)) + 4) = a2->f0x4_32;
        v18 = (struct s_144ff22e0_0 *)a2->f0x8_64;
        *(ptr_u *)(((char *)(v17)) + 8) = v18;
        if (v18 != NULL) {
            sub_144ff22e0(v18);
        }
        v19 = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)(v17)) + 44) = *(v256_u *)(((char *)((void *)a2)) + 44);
        *(v256_u *)(((char *)(v17)) + 16) = v19;
    }
    return;
}
