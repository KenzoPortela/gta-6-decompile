#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fdca10.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

int8_t sub_141fdca10(uint64_t a1)
{
    struct s_141fdca10_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fdca10_32 *)sub_140c81e80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x37_8 & 4) >> 2;
    }
    return v2;
}
