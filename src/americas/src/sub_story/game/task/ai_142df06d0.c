#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df06d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"

int32_t sub_142df06d0(struct s_142df06d0_0 *a1, uint8_t a2)
{
    uint16_t v1, v7;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_142df06d0_33 *v5;
    struct s_142df06d0_32 *v8;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a2 == 0) {
            v3 = (void *)a1->f0x40_64;
            v4 = 0;
            v2 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 != NULL) {
                    v2 = v2 + (v5->f0x228_32 != 2);
                }
                v4 = v4 + 1;
                if (v1 == v4) {
                    return v2;
                }
            }
        }
        v6 = 0;
        v2 = 0;
        v7 = v1;
        do {
            v8 = *(ptr_u *)(a1->f0x40_64 + (v6 << 3));
            if (v8 != NULL && v8->f0x228_32 != 2) {
                v2 = v2 + ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 10))(v8);
                v7 = a1->f0x48_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    return v2;
}
