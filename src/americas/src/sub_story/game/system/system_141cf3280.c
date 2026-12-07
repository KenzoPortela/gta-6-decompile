#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf3280.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/system/system_141c744f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_145c8f990.h"
#include "americas/src/sub_story/game/system/system_145eb2730.h"
#include "americas/src/sub_story/game/system/system_145eb2760.h"

void sub_141cf3280(struct s_141cf3280_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v7, *v10, *v12;
    uint64_t v3, v4, v5, v8, v11, v13;
    bool v6;
    uint8_t v9;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a5;
    v2 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)local_58 = a2;
    *(uint32_u *)&local_58[4] = a4;
    *(uint32_u *)&local_58[8] = v1;
    *(uint32_u *)&local_58[12] = 1;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2);
    v4 = sub_144de8620();
    v5 = a4 * v3;
    *(uint64_u *)local_48 = a3;
    *(uint64_u *)&local_48[8] = v5;
    v6 = a3 != 0;
    if (v6) {
        sub_145c8f990(v4, sub_145eb2730, local_48);
    }
    v7 = *(ptr_u *)&g_148759d00;
    v8 = VCALL(v7, 14)(v7, local_58, &g_1461e0628, &local_60);
    if (v6) {
        sub_145c8fa70(v4, sub_145eb2730);
        v9 = 1;
    } else {
        v9 = 0;
    }
    a1->f0x40_8 = v9;
    sub_144e9b660((uint32_t)v8);
    if ((int32_t)v8 <= -1) {
        return;
    }
    v10 = (void *)local_60;
    a1->f0x18_64 = (uint64_t)v10;
    v11 = VCALL(v10, 9)(v10);
    a1->f0x20_64 = v11;
    if (a3 != 0 && v11 != a3) {
        __trap("bp");
    }
    a1->f0x28_64 = v5 + v11;
    a1->f0x30_64 = v3;
    if (((uint8_t)v1 & 1) != 0) {
        v12 = (void *)local_60;
        v13 = VCALL(v12, 10)(v12)   - v11;
    } else {
        v13 = 0xbadadd0000000000;
    }
    a1->f0x38_64 = v13;
    sub_145eb2760(a1, a1);
    return;
}
