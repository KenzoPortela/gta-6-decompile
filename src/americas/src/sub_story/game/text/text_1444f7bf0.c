#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f7bf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"

int32_t sub_1444f7bf0(uint32_t a1)
{
    struct s_142a57b80_0 *v1;

    if (a1 != 0) {
        v1 = (struct s_142a57b80_0 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            return sub_142a57b80(v1);
        }
    }
    return 0;
}
