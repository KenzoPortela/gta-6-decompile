#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"

void *sub_140fed470(struct s_140fed470_0 *a1)
{
    uint32_t v1, v2;
    struct s_140fed470_32 *v3;
    void *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a951b38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x48_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a951b30 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) {
            v4 = NULL;
            break;
        }
        if (v2 == v3->f0x0_32) {
            v4 = (void *)v3 + 8;
            break;
        }
        v3 = (struct s_140fed470_32 *)v3->f0x140_64;
    }
    return v4;
}
