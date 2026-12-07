#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4550.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f491d0.h"

void sub_1412e4550(struct s_1412e4550_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = *(uint64_u *)(a1->f0x8_64 + 760);
    sub_1412e4590(a1, &local_20);
    sub_140245f40((void *)a1 + 820, local_20, v1, __noarg); return;
}

void sub_1412e4590(struct s_1412e4590_0 *a1, void *a2)
{
    struct s_1412e4590_32 *v1;
    uint32_t v2;
    struct s_1412e4590_33 *v3;
    uint64_t v4;
    struct s_1412e4590_35 *v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1412e4590_32 *)a1->f0x8_64;
    v2 = v1->f0x330_32;
    *(uint64_u *)a2 = v1->f0x2f0_64;
    v3 = (struct s_1412e4590_33 *)sub_140f49720(a1);
    if (v3 != NULL && (*(uint64_u *)(a1->f0x8_64 + 688) & 0x80000000000000) != 0) {
        v4 = v3->f0x58_64;
        if (v4 != 0) {
            *(uint64_u *)a2 = v4;
            return;
        }
    }
    sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_28);
    sub_140240750(local_28, &local_20, v2, 1, 0);
    v5 = (struct s_1412e4590_35 *)local_20;
    if (v5 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 16) {
        return;
    }
    v4 = v5->f0x108_64;
    *(uint64_u *)a2 = v4;
    return;
}
