#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb7230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

uint64_t sub_143eb7230(void *a1)
{
    uint32_t v1;
    struct s_143eb7230_32 *v2;
    void *v3;
    uint32_t local_c;

    sub_1454bfed0(&local_c, *(uint32_u *)a1);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143eb7230_32 *)sub_144f61f30(v1);
    if (v2 != NULL && v2->f0x344_8 != 7) {
        if (*(uint64_u *)(sub_144f61f30(v1) + 888) != 0) {
            v3 = *(ptr_u *)(sub_144f61f30(v1) + 888);
            return VCALL(v3, 29)(v3);
        }
    }
    return 0;
}
