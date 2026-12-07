#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"

int8_t sub_14065fac0(void)
{
    return sub_14065fad0(*(uint64_u *)&g_147bc7e88);
}

int8_t sub_14065fad0(struct s_14065fad0_0 *a1)
{
    uint64_t rax;
    void *v1;

    v1 = (void *)a1->f0x1d8_64;
    if (v1 != NULL) {
        rax = VCALL(v1, 12)(v1);
        if (__builtin_expect(!!((uint8_t)rax != 0 && (int8_t)a1->f0xc_8 > 0), 0)) {
            return 1;
        }
    }
    return a1->f0xb_8;
}
