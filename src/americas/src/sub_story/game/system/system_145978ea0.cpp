#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145978ea0.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/frontend/frontend_141c89b50.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"

struct s_141c89b50_16 *class_14619e180::vf13()
{
    uint32_t local_c;

    local_c = *(uint32_u *)(sub_145978ee0(((void *)(this->f0x10_64))) + 308);
    return (struct s_141c89b50_16 *)sub_141c89b50(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), &local_c);
}

uint64_t sub_145978ee0(void *a1)
{
    return sub_145978ef0(a1);
}

uint64_t sub_145978ef0(void *a1)
{
    return sub_145978f00(a1);
}

uint64_t sub_145978f00(void *a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_141998570(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
    }
    return v1;
}
