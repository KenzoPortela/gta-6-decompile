#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1406438b0(struct s_1406438b0_0 *a1)
{
    struct s_1406438b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1406438b0_32 *)sub_14501d140(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8 != 0;
    }
    return ((a1->f0xe8_8 & 2) == 0) | v2;
}
