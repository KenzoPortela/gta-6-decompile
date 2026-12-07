#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3720.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/peds/peds_14296fec0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/task/ai_14415a280.h"

void sub_142db3720(uint32_t a1)
{
    if (a1 == 1) {
        sub_142d75070(); return;
    }
    if (a1 != 8) {
        return;
    }
    sub_14415a280();
    sub_14296fec0();
    sub_1427cda50();
    sub_143c61310(); return;
}
