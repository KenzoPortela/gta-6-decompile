#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_1409d8e40(struct s_1409d8e40_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ead4e0(a1->f0x8_64, a1->f0x28_64);
    return ~(uint8_t)v1 & ((a1->f0x4ac_32 & 0xf) != 3);
}
