#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410940f0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"

struct s_140094bc0_1 *class_14639afb0::vf13(struct s_140094bc0_1 *a2)
{
    void *v1, *v2;
    uint64_t local_10;

    if (this->f0x1f_8 == 1) {
        this->vt->vf14__purecall(this, a2);
    } else if (this->f0x23_8 == 1) {
        a2->f0x0_64 = 0x100000000;
        if (this->f0x1e_8 != 3) {
            v1 = (void *)this->f0x8_64;
            if (v1 == NULL) {
                return a2;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   == 0) {
                return a2;
            }
        }
        local_10 = 0x100000001;
        sub_1409e4820(((struct s_1400947e0_0 *)(a2)), ((struct s_1400947e0_0 *)(&local_10)));
    } else {
        v2 = (void *)this->f0x8_64;
        if (v2 == NULL) {
            a2->f0x0_64 = 0x100000000;
        } else {
            VCALL(v2, 13)(v2);
        }
    }
    return a2;
}
