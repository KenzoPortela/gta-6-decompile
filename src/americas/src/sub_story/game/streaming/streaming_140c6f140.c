#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f140.h"

void sub_140c6f140(struct s_140c6f140_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x1c_8 = a3;
    a1->f0x1d_8 = v1;
    a1->f0x1e_8 = v2;
    a1->f0xc_64 = 0;
    a1->f0x14_64 = 0x4cbebc2000000000;
    if (a4 == 2) {
        v3 = 0xccbebc20;
    } else {
        v3 = 0;
    }
    if (a4 == 1) {
        v3 = 0x4cbebc20;
    }
    a1->f0x8_32 = v3;
    a1->f0x1f_8 = 0;
    return;
}
