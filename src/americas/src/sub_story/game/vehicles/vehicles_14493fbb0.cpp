#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fbb0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac69a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1466975b0 *class_1466975b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1466975b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd870));
}

void class_1466975b0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v8, v12, v13, v14, v15;
    void *v4, *v6;
    uint32_t v7, v9;
    struct s_14493fbf0_32 *v10, *v11;

    this->vt = ((struct class_1466975b0_vtbl *)((void *)&g_1466975b0));
    v1 = this->f0x70_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)this->f0x68_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)this->f0x68_64;
                v3 = this->f0x70_16;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = this->f0x90_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_14493fbf0_32 *)(*(ptr_u *)(this->f0x88_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b10;
            do {
                v11 = (struct s_14493fbf0_32 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x90_32;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x88_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x88_64 = 0;
    this->f0x98_32 = 0;
    this->f0x90_32 = 0;
    if (this->f0x72_16 != 0) {
        v13 = this->f0x68_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x62_16 != 0) {
        v14 = this->f0x58_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x4a_16 != 0) {
        v15 = this->f0x40_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->vt = ((struct class_1466975b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
