#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

int32_t sub_143e99f40(uint32_t a1, uint32_t a2)
{
    struct s_142f42870_0 *v1;

    v1 = (struct s_142f42870_0 *)sub_141397390(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142f42870(v1, a2);
}
