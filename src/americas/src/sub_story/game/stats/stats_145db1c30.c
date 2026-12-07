#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

void sub_145db1c30(struct s_145db1c30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    uint64_t local_20;

    if (a2 == 0) {
        return;
    }
    if (a1->f0x0_32 != a2) {
        if (a1->f0x10_32 == a2) {
            a1 = (void *)a1 + 16;
        } else {
            v1 = a1->f0x8_64;
            v2 = a1->f0x18_64;
            if (v1 > v2) {
                v1 = v2;
                v3 = 1;
            } else {
                v3 = 0;
            }
            if (a1->f0x20_32 == a2) {
                a1 = (void *)a1 + 32;
            } else {
                v4 = a1->f0x28_64;
                if (v1 > v4) {
                    v1 = v4;
                    v3 = 2;
                }
                if (a1->f0x30_32 != a2) {
                    if (v1 > a1->f0x38_64) {
                        v3 = 3;
                    }
                    v5 = (void *)a1 + (v3 << 4);
                    *(uint32_u *)v5 = a2;
                    sub_145206a00(&local_20, 0);
                    *(uint64_u *)(v5 + 8) = local_20;
                    return;
                }
                a1 = (void *)a1 + 48;
            }
        }
    }
    sub_145206a00(&local_20, 0);
    a1->f0x8_64 = local_20;
    return;
}
