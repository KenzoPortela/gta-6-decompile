#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140769300.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140769300(struct s_140769300_0 *a1)
{
    struct s_140769300_32 *v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    v1 = (struct s_140769300_32 *)a1->f0x2c_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x34_64;
        if (v2 != 0) {
            sub_140769300(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
            a1->f0x34_64 = 0;
        }
        v3 = a1->f0x3c_64;
        if (v3 != 0) {
            sub_140769300(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
            a1->f0x3c_64 = 0;
        }
        v4 = a1->f0x44_64;
        if (v4 != 0) {
            sub_140769300(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
            a1->f0x44_64 = 0;
        }
        v1 = (struct s_140769300_32 *)a1->f0x4c_64;
        if (v1 == NULL) {
            return;
        }
        sub_140769300(v1);
        v5 = (void *)a1 + 76;
    } else {
        v6 = v1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
            v1 = (struct s_140769300_32 *)a1->f0x2c_64;
        }
        v5 = (void *)a1 + 44;
    }
    sub_144d9c130(v1);
    *(uint64_u *)v5 = 0;
    return;
}
