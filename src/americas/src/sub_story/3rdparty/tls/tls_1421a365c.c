#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a365c.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"

int32_t sub_1421a365c(struct s_1421a365c_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        a1->f0x1450_32 = 0xffffffff;
        a1->f0x1458_64 = 0;
        v1 = sub_142158e66(a1, (void *)a1 + 1040, (void *)a1 + 2080, (void *)a1 + 3120, (void *)a1 + 4160, 0);
        if ((uint32_t)v1 == 0) {
            a1->f0x1458_64 = a2;
            v1 = 0;
        }
    }
    return v1;
}
