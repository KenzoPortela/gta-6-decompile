#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142652540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_146206ab0::dtor()
{
    uint16_t v1, v17;
    void *v2, *v5, *v6, *v18, *v21;
    uint64_t v3, v4, v8, v10, v12, v16, v19, v20;
    uint32_t v7, v11, v13;
    struct s_142652540_32 *v9;
    struct s_142652540_33 *v14, *v15;
    struct s_1450cb0e0_0 *v22;

    this->vt = ((struct class_146206ab0_vtbl *)((void *)&g_146206ab0));
    v1 = this->f0x52_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x48_64;
        v3 = (uint64_t)v1 * 368;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 368;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = (void *)this->f0x40_64;
    v7 = this->f0x3c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 208 + (uint64_t)v6;
        v9 = ((struct s_14056f5c0_33 *)(((char *)(v6)) + 8));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v9)) - 8) = 0x1ffff;
            if (v9->f0xa_16 == 0) goto continue_b10;
            v10 = v9->f0x0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b10:
            if ((uint64_t)v9 + 200 != v8) {
                v9 = ((struct s_14056f5c0_33 *)(((char *)((void *)v9)) + 208));
            } else {
                break;
            }
        }
        v6 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v11 = this->f0x28_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_142652540_33 *)(*(ptr_u *)(this->f0x20_64 + (v12 << 3))));
            if (v14 == NULL) goto continue_b19;
            do {
                v15 = (struct s_142652540_33 *)v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = v15;
            } while (v14 != NULL);
            v13 = this->f0x28_32;
        continue_b19:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = this->f0x20_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    v17 = this->f0x12_16;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)this->f0x8_64;
    v19 = (uint32_t)v17 << 5;
    v20 = 0;
    do {
        v21 = ((char *)(v18)) + v20;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
        if (v22 != NULL) {
            sub_1450cb0e0(v22, v21);
        }
        v20 = v20 + 32;
        *(uint64_u *)v21 = 0;
    } while (v19 != v20);
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18))); return;
    }
    return;
}

struct class_146206ab0 *class_146206ab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
