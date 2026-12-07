#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6ca30.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

int8_t sub_141f6ca30(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    struct s_141f6ca30_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141f6ca30_32 *)sub_140f4bce0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if (v1->f0xb0_8 == 1) {
        if (a4 != 0) {
            v3 = (void *)v1 + 164;
            v4 = 172;
        } else {
            v3 = (void *)v1 + 160;
            v4 = 168;
        }
        *(uint32_u *)a2 = *(uint32_u *)v3;
        *(uint32_u *)a3 = *(uint32_u *)((void *)v1 + v4);
        v2 = 1;
    } else {
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}
