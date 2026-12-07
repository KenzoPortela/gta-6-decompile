#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"

int8_t sub_1419f9140(struct s_1419f9140_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x100_8 & 0xfe) | a2;
    a1->f0x100_8 = v1;
    return v1;
}
