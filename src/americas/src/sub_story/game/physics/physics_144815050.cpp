#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144815050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/animation/animation_1406c05a0.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#include "americas/src/sub_story/game/animation/animation_14088aba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667fa28 *class_14667fa28::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v13;
    void *v2, *v5, *v14, *v17;
    uint64_t v3, v4, v8, v12, v15, v16;
    struct s_144815050_32 *v6;
    uint32_t v7, v9;
    struct s_144815050_33 *v10, *v11;
    struct s_144815050_34 *v18;

    this->vt = ((struct class_14667fa28_vtbl *)((void *)&g_14667fa28));
    this->vf1();
    v1 = this->f0x7a_16;
    v2 = (void *)this->f0x70_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_14023db00_34 *)(*(ptr_u *)v5));
            if (v6 != NULL && (v6->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v5)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v6, 0)(v6, 1);
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    v7 = this->f0x88_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_144815050_33 *)(*(ptr_u *)(this->f0x80_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b16;
            do {
                v11 = (struct s_144815050_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x88_32;
        continue_b16:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x80_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    v13 = this->f0x7a_16;
    if (v13 != 0) {
        v14 = (void *)this->f0x70_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_14023db00_34 *)(*(ptr_u *)v17));
            if (v18 != NULL && (v18->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v17)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v18, 0)(v18, 1);
                *(uint64_u *)v17 = 0;
            }
            v16 = v16 + 16;
            if (v15 == v16) break;
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
