#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0800.h"

void sub_140ef9a50(void)
{
    void *v1;
    uint64_t v2, v3;

    if (*(uint16_u *)&g_148fe66c0 != 0) {
        v1 = *(ptr_u *)&g_148fe66b8;
        v2 = 0;
        do {
            v3 = v2 << 3;
            sub_140ef9aa0(*(uint64_u *)(v1 + v3));
            v1 = *(ptr_u *)&g_148fe66b8;
            *(uint32_u *)(*(uint64_u *)(v1 + v3) + 64) = v2;
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&g_148fe66c0);
    }
    return;
}

void sub_140ef9aa0(struct s_1454d08c0_0 *a1)
{
    struct s_140ef9aa0_32 *v1, *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;

    sub_1454d08c0(a1);
    v1 = *(ptr_u *)&g_1492e3150;
    v2 = v1;
    while (v2 != NULL) {
        if (v2->f0x0_64 != 0) {
            v2->f0x10_32 = 1;
        }
        v2 = (struct s_140ef9aa0_32 *)v2->f0x18_64;
    }
    v3 = 0;
    for (;;) {
        if (v1 == NULL) {
            if ((v3 & 1) == 0) {
                return;
            }
            v4 = (void *)&g_1492e3150;
            v3 = 0;
        } else {
            v5 = v1->f0x0_64;
            if (v5 != 0) {
                if (v1->f0x10_32 == 1) {
                    v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(a1);
                    v1->f0x10_32 = v6;
                    v3 = v3 | (v6 == 1);
                }
            }
            v4 = (void *)v1 + 24;
        }
        v1 = *(ptr_u *)v4;
    }
}
