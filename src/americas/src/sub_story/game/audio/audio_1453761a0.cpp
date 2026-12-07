#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453761a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023c3f0.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/camera/camera_1406c0230.h"
#include "americas/src/sub_story/game/animation/animation_1406c0240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145590b00.h"

void class_14655f370::dtor()
{
    uint16_t v1, v13;
    void *v2, *v5;
    uint64_t v3, v4, v8, v12;
    struct s_1453761a0_33 *v6;
    uint32_t v7, v9;
    struct s_1453761a0_32 *v10, *v11;

    this->vt = ((struct class_14655f370_vtbl *)((void *)&g_14655f370));
    sub_1406c0230(this);
    sub_1401086f0(((void *)(this->f0xa0_64)));
    this->vt = ((struct class_14655f370_vtbl *)((void *)&g_146560760));
    ((struct class_146560760 *)((struct class_146560760 *)this))->vf1();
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
            v10 = ((struct s_1453761a0_32 *)(*(ptr_u *)(this->f0x80_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b6;
            do {
                v11 = (struct s_1453761a0_32 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x88_32;
        continue_b6:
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
        sub_145590b00(((void *)(this->f0x70_64)), v13);
    }
    ((struct class_146560770 *)((struct class_146560770 *)this))->dtor(); return;
}
