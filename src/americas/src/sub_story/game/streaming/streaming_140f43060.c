#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43060.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_140f43060(void *a1)
{
    sub_140f43080(a1 + 16); return;
}

int32_t sub_140f43080(struct s_140f43080_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3, *v4;

    if (a1->f0x8_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = (void *)VCALL(a1, 2)(a1, v1);
            v4 = *(ptr_u *)v3;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VTCALL(v4, 6))(v3, v4));
            v5 = v1 + 1;
            if (v5 >= a1->f0x8_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = v5;
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
