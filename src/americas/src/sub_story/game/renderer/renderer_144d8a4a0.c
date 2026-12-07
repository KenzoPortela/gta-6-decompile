#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a4a0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"

uint64_t sub_144d8a4a0(struct s_144d8a4a0_0 *a1)
{
    uint32_t v1;

    sub_1400fe170(a1, 238);
    sub_1400fe1a0(a1, 14);
    sub_1400fe120(a1, 65);
    sub_1400fe120(a1, 100);
    sub_1400fe120(a1, 111);
    sub_1400fe120(a1, 98);
    sub_1400fe120(a1, 101);
    sub_1400fe1a0(a1, 100);
    sub_1400fe1a0(a1, 0);
    sub_1400fe1a0(a1, 0);
    v1 = a1->f0x50_32;
    return sub_1400fe120(a1, (uint8_t)(v1 != 3 ? (uint32_t)(v1 == 5) << 1 : 1));
}
