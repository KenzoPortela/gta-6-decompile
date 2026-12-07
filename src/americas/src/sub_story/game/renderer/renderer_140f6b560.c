#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b560.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b5b0.h"

uint64_t sub_140f6b560(struct s_140f6b560_0 *a1)
{
    struct s_140f6b5b0_0 *v1;
    struct s_140f6b560_32 *v2, *v3;

    v1 = (struct s_140f6b5b0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_140f6b5b0(v1);
    }
    v2 = (struct s_140f6b560_32 *)a1->f0x68_64;
    if (v2 != NULL) {
        for (;;) {
            v3 = (struct s_140f6b560_32 *)v2->f0x38_64;
            v2->f0x38_64 = 0;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                v2 = v3;
                break;
            }
        }
    }
    a1->f0x68_64 = 0;
    return (uint64_t)v2;
}
