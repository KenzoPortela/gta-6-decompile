#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530ee30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_141911cb0.h"

void class_146316cb0::sub_14530ee30(struct class_146318d70 *a2, void *a3)
{
    struct class_146316cb0 *self = this;
    uint32_t v1, v17, v21;
    void *v2, *v4, *v10, *v15;
    int32_t v3, v9, v18, v22;
    uint64_t v5, v6, v7, v11, v12, v13, v14, v16, v19, v20, v23;
    struct s_14530ee30_32 *v8;

    v1 = self->f0x10_32;
    v2 = ((char *)((void *)self)) + 8;
    if (v1 != 0) {
        if (v1 != 1 || v2 == a2) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        v3 = self->f0xe8_32;
        v4 = ((char *)((void *)a2)) + 32;
        a2->f0xe0_32 = v3;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = (int64_t)v3 << 2;
            v7 = 0;
            do {
                *(uint32_u *)(((char *)(v4)) + v7) = *(uint32_u *)(((char *)((void *)self)) + v7 + 40);
                v7 = v7 + 4;
            } while (v6 != v7);
            v5 = (int32_t)a2->f0xe0_32;
        }
        a2->f0x10_64 = (uint64_t)v4;
        a2->f0x18_64 = v5;
        a2->f0x8_32 = self->f0x10_32;
    } else {
        v8 = (struct s_14530ee30_32 *)sub_140592bf0(a3);
        if (v8 == NULL) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        if ((uint64_t)v8 + 8 != (uint64_t)a2) {
            v9 = v8->f0xe8_32;
            v10 = ((char *)((void *)a2)) + 32;
            a2->f0xe0_32 = v9;
            if (v9 == 0) {
                v11 = 0;
            } else {
                v12 = (int64_t)v9 << 2;
                v13 = 0;
                do {
                    *(uint32_u *)(((char *)(v10)) + v13) = *(uint32_u *)(((char *)((void *)v8)) + v13 + 40);
                    v13 = v13 + 4;
                } while (v12 != v13);
                v11 = (int32_t)a2->f0xe0_32;
            }
            a2->f0x10_64 = (uint64_t)v10;
            a2->f0x18_64 = v11;
            a2->f0x8_32 = v8->f0x10_32;
        }
        if (v2 == a2 || self->f0x10_32 != 0) {
            if (self->f0x108_8 == 1) {
                sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
            }
            return;
        }
        if ((void *)&self->f0x18_64 == &a2->f0x10_64) {
            v14 = self->f0x20_64;
            v15 = (void *)self->f0x18_64;
            v16 = 0;
            while (v14 != v16) {
                v17 = *(uint32_u *)(((char *)(v15)) + (v16 << 2));
                if (v17 != 0) {
                    v18 = a2->f0xe0_32;
                    a2->f0xe0_32 = v18 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v18 << 2) + 32) = v17;
                }
                v16 = v16 + 1;
            }
        } else {
            v19 = self->f0x20_64;
            v20 = 0;
            while (v19 != v20) {
                v21 = *(uint32_u *)(self->f0x18_64 + (v20 << 2));
                if (v21 != 0) {
                    v22 = a2->f0xe0_32;
                    a2->f0xe0_32 = v22 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v22 << 2) + 32) = v21;
                }
                v20 = v20 + 1;
            }
        }
        v23 = (int32_t)a2->f0xe0_32;
        a2->f0x10_64 = (uint64_t)a2 + 32;
        a2->f0x18_64 = v23;
    }
    if (self->f0x108_8 == 1) {
        sub_141911cb0(((struct s_141911cb0_0 *)(((char *)((void *)a2)) + 16))); return;
    }
    return;
}
