#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454453c0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"

void sub_1454453c0(struct s_1454453c0_0 *a1)
{
    struct s_1454453c0_32 *v1;
    void *v2;

    v1 = (struct s_1454453c0_32 *)a1->f0x728_64;
    if (v1 != NULL) {
        if (v1->f0x1c_16 != 0xffff && v1->f0x1e_16 != 0xffff) {
            return;
        }
    }
    v2 = (void *)a1 + 328;
    if ((~a1->f0x29c_32 & 0x3fffff) != 0) {
        if (a1->f0x2a8_64 != 0) {
            sub_1410f65f0((void *)a1 + 680, (void *)a1 + 668);
        }
        a1->f0x29c_32 = 0x3fffff;
    }
    sub_145155b80(v2); return;
}
