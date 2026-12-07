#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a9a54.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"

int32_t sub_1421a9a54(struct s_1421a9a54_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        a1->f0xc30_64 = a2;
        a1->f0xc38_32 = 0;
        local_18 = 0;
        if ((uint32_t)sub_142158e66(a1, (void *)a1 + 1040, (void *)a1 + 2080, 0, __unset(stack_28), __unset(stack_30)) != 0) {
            v1 = 0xffffff83;
        } else {
            a1->f0xc38_32 = 0;
            v1 = 0;
        }
    }
    return v1;
}
