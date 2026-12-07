#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b9cb0.h"
#include "americas/src/sub_story/game/system/system_141b551f0.h"
#include "americas/src/sub_story/game/audio/audio_142041350.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1464a39f0__vf50(uint64_t a1, struct s_1436b9cb0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 109) & 0x10) != 0 || (*(uint8_t *)(v1 + 249) & 0x10) != 0) {
            return 180;
        }
    }
    return class_1464a2a90__vf50((struct class_1464a2a90 *)__noarg, a2);
}
