#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141544690.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"

void sub_141544690(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140c1ba00_0 *v1;

    if (a1 != 0) {
        v1 = (struct s_140c1ba00_0 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            sub_140c1ba00(v1, a2, a3); return;
        }
    }
    return;
}
