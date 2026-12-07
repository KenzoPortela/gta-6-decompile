#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140314400.h"

void sub_140314400(void *a1, struct s_140314400_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_140314400_1 *v2;

    *(uint32_u *)a1 = a3;
    if (a3 != 0) {
        return;
    }
    if (a2 == NULL) {
        v1 = 0;
    } else {
        do {
            v2 = (struct s_140314400_1 *)a2->f0x8_64;
            v3 = *(uint32_u *)(a2->f0x10_64 + 16);
            if (v2 == NULL) {
                v1 = v3;
                *(uint32_u *)a1 = v1;
                return;
            }
            a2 = v2;
        } while (v3 == 0);
        v1 = v3;
    }
    *(uint32_u *)a1 = v1;
    return;
}
