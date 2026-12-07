#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cc2e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1461d0380 *class_1461d0380::deleting_dtor(uint32_t a2)
{
    struct s_1423cc2e0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    struct s_1423cc2e0_33 *v4;

    this->vt = ((struct class_1461d0380_vtbl *)((void *)&g_1461d0380));
    v1 = (struct s_1423cc2e0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    if (this->f0x38_16 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x30_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b9;
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < this->f0x38_16);
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x2a_16 != 0) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->vt = ((struct class_1461d0380_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
