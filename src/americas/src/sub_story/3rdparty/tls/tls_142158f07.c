#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f07.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"

int32_t sub_142158f07(struct s_142158f07_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;

    if ((((int32_t)a2 < 0) | (a1 == NULL)) != 0) {
        v1 = 0xffffff9e;
    } else if (a1->f0x2_16 < a2) {
        v1 = 0xffffff9f;
    } else {
        v2 = a1->f0x0_16;
        if (v2 >= a2) {
            v1 = 0;
        } else {
            memset((void *)a1 + ((uint64_t)v2 << 3) + 8, 0, ((uint64_t)(~(uint32_t)v2 + a2) << 3) + 8);
            v1 = 0;
        }
    }
    return v1;
}
