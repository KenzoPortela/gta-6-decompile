#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fe210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141af1ce0_32 *v1;
    uint8_t v2, v5;
    struct s_141af1ce0_33 *v3, *v4;
    int32_t v6;
    uint64_t v7;
    struct s_141af1d60_0 *v8;
    uint32_t local_1c;

    v1 = (struct s_141af1ce0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_141af1ce0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v6 = this->f0x1c_32;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_140019da0(v3->f0xcc00_32, &local_1c);
                v7 = local_1c;
            }
            v8 = (struct s_141af1d60_0 *)sub_1410a9d40(v3, v7);
            v4 = (struct s_141af1ce0_33 *)sub_141af1d60(v8, this->f0x18_32, this->f0x14_8);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int8_t sub_141af1d60(struct s_141af1d60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v5;
    void *v4, *v7;

    if (a2 == 0) {
        return 0 & 1;
    }
    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0 & 1;
    }
    v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
    if (a3 == 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v3;
            if ((*(uint8_t *)(((char *)(v4)) + 242) & 4) != 0 && *(uint32_u *)(((char *)(v4)) + 208) == a2) break;
            v3 = v3 + 384;
            if (v2 == v3) {
                return 0 & 1;
            }
        }
        return 1 & 1;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((char *)((void *)a1)) + v5;
        if ((*(uint8_t *)(((char *)(v7)) + 242) & 4) != 0) {
            if (*(uint32_u *)(((char *)(v7)) + 208) != a2) {
                return 0 & 1;
            }
            v6 = 1;
        }
        v5 = v5 + 384;
    } while (v2 != v5);
    return v6 & 1;
}
