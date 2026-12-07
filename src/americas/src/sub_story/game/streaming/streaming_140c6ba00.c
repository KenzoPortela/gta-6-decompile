#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140c6ba00(struct s_140c6ba00_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_140c6ba00_32 *v2, *v3;
    struct s_140c6ba80_16 *v4;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = (struct s_140c6ba00_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        sub_140a88eb0(a1);
        sub_144d9dab0(v1); return;
    }
    if (v2->f0x0_64 == a2) {
        v2 = NULL;
    } else {
        for (;;) {
            v3 = (struct s_140c6ba00_32 *)v2->f0x8_64;
            if (v3 == NULL) {
                sub_140a88eb0(a1);
                sub_144d9dab0(v1); return;
            }
            if (v3->f0x0_64 != a2) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    v4 = (struct s_140c6ba80_16 *)sub_140c6ba80((void *)a1 + 80, v2);
    if (v4 == NULL) {
        sub_144d9dab0(v1); return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    sub_144d9dab0(v1); return;
}

struct s_140c6ba80_16 *sub_140c6ba80(struct s_140c6ba80_0 *a1, struct s_140c6ba80_1 *a2)
{
    struct s_140c6ba80_16 *v1;

    if (a2 == NULL) {
        return sub_140c6bac0(a1);
    }
    v1 = (struct s_140c6ba80_16 *)a2->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    a2->f0x8_64 = v1->f0x8_64;
    v1->f0x8_64 = 0;
    if (a2->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return v1;
}
