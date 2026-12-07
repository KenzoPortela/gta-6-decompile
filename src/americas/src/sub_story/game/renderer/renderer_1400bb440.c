#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb440.h"

void sub_1400bb440(struct s_1400bb440_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v4, *v6;
    uint32_t v3;
    uint8_t v5;

    if (a1->f0xfd_8 != 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            if (((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1 && *(uint64_u *)(v1 + 224) == 0) {
                v2 = v1 + 236;
                v3 = *(uint32_u *)v2;
                if (!((v3 >> 17) & 1)) {
                    v4 = v1 + 49;
                    v5 = ((a1->f0x103_8 & 0xfe) | ((*(uint8_t *)v4 >> 1) & 1)) ^ 1;
                    a1->f0x103_8 = v5;
                    a1->f0x103_8 = (v5 & 0xfd) | ((*(uint8_t *)v4 >> 1) & 2);
                    VCALL(v1, 41)(v1, 1, 1, 1);
                    v6 = v1 + 238;
                    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
                    a1->f0x102_8 = a1->f0x102_8 | 1;
                }
                if ((v3 >> 23) & 1) {
                    a1->f0x103_8 = a1->f0x103_8 & 0xfc;
                    *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xff7dffff) | 0x20000;
                }
            }
        }
    }
    a1->f0x140_8 = a1->f0x140_8 & 0xbf;
    a1->f0x141_8 = a1->f0x141_8 & 0xfc;
    return;
}
