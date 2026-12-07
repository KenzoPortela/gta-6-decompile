#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc05e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_144fc05e0(struct s_143018f50_2 *a1, struct s_1401331f0_1 *a2)
{
    struct s_143018f50_0 *v1;

    v1 = (struct s_143018f50_0 *)sub_144fc0620(a1, a2, 0);
    if (v1 != NULL) {
        return sub_143018f50(v1, a2, a1);
    }
    return 0;
}
