#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537b410.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"

void class_146187b70::dtor_6()
{
    uint32_t v1, v9;
    void *v2, *v5, *v6, *v8, *v12, *v13, *v15, *v17;
    uint64_t v3, v4, v7, v10, v11, v14, v16, v18, v19;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_144ec6720();
    v1 = this->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x48_64;
        v3 = (uint64_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
    }
    sub_144ec6670();
    v8 = (void *)this->f0x48_64;
    v9 = this->f0x44_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 6;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 36) = 0;
            v13 = ((char *)(v12)) + 40;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 32) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v12)) + 20) = 0;
            v15 = ((char *)(v12)) + 24;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v12)) + 16) = 0;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(((char *)(v12)) + 4) = 0;
            v17 = ((char *)(v12)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v17 = 0;
            v11 = v11 + 64;
        } while (v10 != v11);
        v8 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (this->f0x30_8 == 1) {
        v19 = this->f0x38_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_14527df60(((struct s_140123d80_1 *)(((char *)((void *)this)) + 8))); return;
}
