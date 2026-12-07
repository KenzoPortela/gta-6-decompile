#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"

void sub_142158f70(struct s_142158f70_0 *a1)
{
    uint16_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x0_16;
        if (v1 != 0) {
            memset((void *)a1 + 8, 0, (uint32_t)v1 << 3);
        }
        a1->f0x0_16 = 0;
        a1->f0x8_64 = 0;
    }
    return;
}
