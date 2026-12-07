#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf430.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"

void sub_1455bf430(struct s_1455bf430_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = *(ptr_u *)&g_14ab7f990;
    v2 = *(uint8_t *)(v1 + 313);
    if (*(uint8_t *)(v1 + 312) == 1) {
        v3 = a1->f0x7c_32;
        if (((uint8_t)v3 & 1) != 0) {
            a1->f0x7c_32 = (v3 & 0xffffbffe) | 0x4000;
        }
    }
    if (v2 != 0) {
        v4 = a1->f0x7c_32;
        if (((uint8_t)v4 & 2) != 0) {
            a1->f0x7c_32 = (v4 & 0xffffbffd) | 0x4000;
        }
    }
    if (*(uint8_t *)(v1 + 309) == 1) {
        v5 = a1->f0x7c_32;
        if ((v5 & 0x4001) != 0) {
            a1->f0x7c_32 = v5 & 0xfffbffff;
        }
    }
    if (*(uint8_t *)(v1 + 310) == 1) {
        v6 = a1->f0x7c_32;
        if ((v6 & 0x4002) != 0) {
            a1->f0x7c_32 = v6 & 0xfffbffff;
        }
    }
    return;
}
