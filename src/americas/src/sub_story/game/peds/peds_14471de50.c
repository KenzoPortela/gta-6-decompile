#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"

void sub_14471de50(struct class_14666dee0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_1458f2e80(a1, 0); return;
    }
    return;
}
