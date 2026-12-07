#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263af0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145748180(struct class_14640f810 *a1, struct s_1411e4d90_1 *a2)
{
    void *v1, *v3;
    struct s_145748180_32 *v2;
    v256_t v4, v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[12];
    uint8_t local_6c8[516];
    uint8_t local_4b8[238];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_388[864];

    v1 = ((char *)((void *)a1)) + 528;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = (struct s_145748180_32 *)a1->f0x10_64;
    v3 = (void *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    local_6f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_6f8, local_6d8);
    sub_141263af0(a1, *(uint32_u *)&local_6d8[8]);
    sub_14125bdf0(a1);
    local_6e8 = *(uint128_t *)v1;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6c8))->ctor(a2, &local_6e8);
    *(uint16_u *)&local_4b8[236] = 257;
    *(uint32_u *)&local_6c8[512] = a1->f0x2b0_32;
    sub_140792d60(((struct class_1464029b0 *)(local_4b8)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 704)));
    v4 = *(v256_u *)(((char *)((void *)a1)) + 836);
    *(v256_u *)&local_4b8[112] = *(v256_u *)(((char *)((void *)a1)) + 816);
    *(v256_u *)&local_4b8[132] = v4;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 896);
    *(v256_u *)&local_4b8[176] = *(v256_u *)(((char *)((void *)a1)) + 880);
    *(v256_u *)&local_4b8[192] = v5;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_9(((struct s_1411f3b50_1 *)(local_6c8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_6c8 = (void *)&g_1466e5460;
    v6 = (struct s_1450cb0e0_0 *)local_3b0;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_3b0);
    }
    local_3b0 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_3b8);
    }
    return;
}
