#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159022.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"

int32_t sub_142159022(void *a1, struct s_142159022_1 *a2)
{
    uint8_t v1;
    uint16_t v2, v3;

    v1 = (a2 == NULL) | (a1 == NULL);
    if (((a1 == a2) | v1) != 0) {
        return a1 != a2 ? 0xffffff9e : (v1 != 0 ? (uint32_t)0xffffff9e : 0);
    }
    v2 = *(uint16_u *)a1;
    if (v2 > a2->f0x2_16) {
        return 0xffffff9e;
    }
    if (v2 == 0) {
        a2->f0x8_64 = 0;
        v3 = 0;
    } else {
        memcpy((void *)a2 + 8, a1 + 8, (uint32_t)v2 << 3);
        v3 = *(uint16_u *)a1;
    }
    a2->f0x0_16 = v3;
    return 0;
}
