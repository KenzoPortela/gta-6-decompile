#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_14225e170(struct s_14225e170_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v19;
    bool v9;
    void *v11, *v13, *v14;
    uint64_t v12, v16;
    struct s_14225e170_32 *v15;
    struct s_1457cdc30_0 *v17;
    struct s_14225e170_33 *v18;
    uint128_t local_38;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    for (; v1 != v2; v1 = a1->f0x4_32, v2 = a1->f0x8_32) {
        v3 = a1->f0x0_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0x4_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_14225e1b2;
            v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (!v9) goto continue_14225e1b2;
            v11 = (void *)a1->f0x10_64;
            v12 = v10 & v4;
            v13 = *(ptr_u *)(a1->f0x18_64 + (v12 << 3));
            v14 = v11 + (v12 << 2);
            (void)(atomic_xchg32((uint64_t)v14, v5 + v3));
            if (v13 == NULL) break;
            VCALL(v13, 4)(v13, 1, v3, v11);
            break;
        continue_14225e1b2:
            if (v6 > v7) break;
        }
    }
    v15 = (struct s_14225e170_32 *)a1->f0x288_64;
    sub_1414f55e0(&local_38);
    v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v15->f0x18_64, 2))((void *)v15 + 24, &local_38)   != 0 ? (uint64_t)v15 - 8 : 0;
    if (*(uint64_u *)(v16 + 1208) == 0 || *(uint64_u *)(v16 + 1216) == 0) {
        return;
    }
    v17 = *(ptr_u *)&g_149e24da8;
    if (v17 != NULL) {
        v18 = (struct s_14225e170_33 *)a1->f0x290_64;
        local_38 = *(uint128_u *)&a1->f0x288_64;
        if (v18 != NULL) {
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
        }
        sub_1422f3700(v17, &local_38);
    }
    return;
}
