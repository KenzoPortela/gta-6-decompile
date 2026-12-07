#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa030.h"
#include "americas/src/sub_story/game/renderer/renderer_1457910d0.h"

void sub_1441fa030(uint8_t a1, uint32_t a2)
{
    struct s_1441fa060_0 *v1;

    v1 = (struct s_1441fa060_0 *)sub_1457910d0();
    sub_1441fa060(v1, a1, a2); return;
}

void sub_1441fa060(struct s_1441fa060_0 *a1, uint8_t a2, int32_t a3)
{
    if ((int32_t)a1->f0x324_32 < a3) {
        a1->f0x33c_8 = (a1->f0x33c_8 & 0xdf) | (a2 << 5);
        a1->f0x324_32 = a3;
    }
    return;
}
