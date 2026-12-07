#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc9450.h"

void sub_142bc9450(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142bc9450_32 *v2;
    void *v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1 + ((uint64_t)(a4 % a2) << 3));
        for (;;) {
            if (v2 == NULL) {
                v1 = 0;
                break;
            }
            if (v2->f0x0_32 != a4) goto continue_142bc946f;
            v3 = (void *)v2->f0x8_64;
            if (v3 == NULL) {
                v1 = 0;
                break;
            }
            v1 = *(uint32_u *)(v3 - 4);
            break;
        continue_142bc946f:
            v2 = (struct s_142bc9450_32 *)v2->f0x18_64;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}
