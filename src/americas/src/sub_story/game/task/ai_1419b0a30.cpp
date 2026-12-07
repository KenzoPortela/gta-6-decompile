#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419b0a30.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"

uint64_t class_146324a90::vf22()
{
    uint128_t v1;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    this->vt->vf9(this, &local_68, &local_78);
    v1 = v_fsub32x4(local_78, local_68);
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
    *(uint64_u *)&local_58[24] = 0;
    local_88 = v1;
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x3f800000;
    this->vt->vf4(this, local_98);
    return ((uint64_t)(sub_1416a2f10(local_98, local_58, &local_88)));
}
