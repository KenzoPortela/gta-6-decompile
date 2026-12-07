#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453762f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/camera/camera_1406c0590.h"
#include "americas/src/sub_story/game/animation/animation_1406c05a0.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#include "americas/src/sub_story/game/animation/animation_14088aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6de60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667fa28::dtor()
{
    uint16_t v1, v13;
    void *v2, *v5;
    uint64_t v3, v4, v8, v12;
    struct s_1453762f0_32 *v6;
    uint32_t v7, v9;
    struct s_1453762f0_33 *v10, *v11;

    ((struct class_14667ecf8 *)((struct class_14667ecf8 *)this))->vf1();
    sub_1401086f0(((void *)(this->f0xa0_64)));
    this->vt = ((struct class_14667fa28_vtbl *)((void *)&g_14667fa28));
    this->vf1();
    v1 = this->f0x7a_16;
    v2 = (void *)this->f0x70_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_14023db00_34 *)(*(ptr_u *)v5));
            if (v6 == NULL || (v6->f0x6c_8 & 4) != 0) goto continue_b3;
            if (*(uint8_t *)(((char *)(v5)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v6, 0)(v6, 1);
            *(uint64_u *)v5 = 0;
        continue_b3:
            v4 = v4 + 16;
        } while (v3 != v4);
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
            v10 = ((struct s_1453762f0_33 *)(*(ptr_u *)(this->f0x80_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b9;
            do {
                v11 = (struct s_1453762f0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x88_32;
        continue_b9:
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
        sub_141f6de60(((void *)(this->f0x70_64)), v13);
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)this))->dtor(); return;
}
