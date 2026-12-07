#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f1bf40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_145f1bf40(void *a1, uint64_t a2)
{
    void *v1;
    struct s_145f1bf40_32 *v2;
    uint32_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 6) - 64;
    do {
        sub_1409d08c0(v1 + 16);
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b5;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    continue_b5:
        v1 = v1 - 64;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
