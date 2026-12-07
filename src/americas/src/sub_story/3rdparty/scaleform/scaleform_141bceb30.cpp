#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bceb30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_1419a3090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466867e0::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9, v12;
    struct s_141bceb30_32 *v10;

    this->vt = ((struct class_1466867e0_vtbl *)((void *)&g_1466867e0));
    v1 = this->f0x108_32;
    v2 = (void *)this->f0x110_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((struct s_140108a20_32 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, (v10->f0x10_8 & 2) == 0);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b16;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b16:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)));
    v12 = this->f0x110_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x110_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
