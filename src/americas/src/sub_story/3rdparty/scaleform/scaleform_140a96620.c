#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96620.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"

int8_t sub_140a96620(struct s_140a96670_0 *a1)
{
    uint32_t local_c;

    sub_140a96670(a1, &local_c);
    return sub_140a96640(local_c);
}

int8_t sub_140a96640(int32_t a1)
{
    if (a1 > 1799335139) {
        if (a1 == 1799335140 || a1 == 1972748688) {
            return 1;
        }
    } else if (a1 == -914080701 || a1 == 481203412) {
        return 1;
    }
    return 0;
}
