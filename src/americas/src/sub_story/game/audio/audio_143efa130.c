#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143efa130.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"

void sub_143efa130(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_143efa130_32 *v4;

    v1 = *(uint32_u *)&g_1498fadcc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498fadd0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)*(uint64_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_b5;
        v5 = (void *)v4->f0x388_64;
        if (v5 != NULL) {
            memset(v5 + 160, 0, 0x2c00);
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
