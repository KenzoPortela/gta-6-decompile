#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e14.h"

int32_t sub_142158e14(struct s_142158e14_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if ((((uint32_t)(a2 - 1) > 128) | (a1 == NULL)) != 0) {
        v1 = 0xffffff9e;
    } else {
        a1->f0x0_16 = 0;
        a1->f0x8_64 = 0;
        a1->f0x2_16 = a2;
        v1 = 0;
    }
    return v1;
}
