#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_146560770::dtor()
{
    struct class_146560770 *self = this;
    uint32_t v1, v3, v11, v16, v18;
    int32_t v2, v7, v8;
    void *v4, *v9;
    uint64_t v5, v12, v15, v17, v21;
    struct s_1406c0420_32 *v6;
    int64_t v10;
    struct s_1406c0420_33 *v13, *v14;
    struct s_1406c0420_34 *v19, *v20;

    self->vt = ((struct class_146560770_vtbl *)((void *)&g_146560770));
    if ((self->f0x6c_8 & 4) == 0) {
        v1 = atomic_add32((uint64_t)&self->f0x10_32, 1);
        v2 = self->f0x50_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v4 = (void *)self->f0x48_64;
            v5 = 0;
            for (;;) {
                v6 = ((struct s_1406c0420_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v6 != NULL) break;
                v5 = v5 + 1;
                if ((uint64_t)v2 == v5) {
                    v3 = v2;
                    goto L_b13;
                }
            }
            do {
                sub_1423c7d70(((struct s_1423c7d70_0 *)(v6->f0x8_64)));
                v7 = self->f0x50_32;
                v6 = (struct s_1406c0420_32 *)v6->f0x10_64;
                if (v6 != NULL) continue;
                v8 = v5 + 1;
                if (v8 >= v7) continue;
                v9 = (void *)self->f0x48_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v6 = ((struct s_1406c0420_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                    if (v6 != NULL) break;
                    if (v10 < v7) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v10 - 1;
            } while (v6 != NULL);
            v3 = v7;
        }
    L_b13:
        v11 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v3 != 0) {
            v12 = 0;
            do {
                v13 = ((struct s_1406c0420_33 *)(*(ptr_u *)(self->f0x48_64 + (v12 << 3))));
                if (v13 == NULL) goto continue_b18;
                do {
                    v14 = (struct s_1406c0420_33 *)v13->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                    v13 = v14;
                } while (v13 != NULL);
                v3 = self->f0x50_32;
            continue_b18:
                v12 = v12 + 1;
            } while (v12 < v3);
        }
        v15 = self->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        self->f0x48_64 = 0;
        self->f0x58_32 = 0;
        self->f0x50_32 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)));
    }
    v16 = self->f0x50_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_1406c0420_34 *)(*(ptr_u *)(self->f0x48_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b27;
            do {
                v20 = (struct s_1406c0420_34 *)v19->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                v19 = v20;
            } while (v19 != NULL);
            v18 = self->f0x50_32;
        continue_b27:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = self->f0x48_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    self->f0x48_64 = 0;
    self->f0x58_32 = 0;
    self->f0x50_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)));
    self->vt = ((struct class_146560770_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(self))); return;
}
