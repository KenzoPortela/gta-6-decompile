#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d4bb0.h"
#include "americas/src/sub_story/game/stats/stats_14405d320.h"
#include "americas/src/sub_story/game/control/control_145283330.h"

uint64_t sub_1409d4bb0(void *a1)
{
    return sub_1409d4bc0(a1, "value");
}

uint64_t sub_1409d4bc0(void *a1, void *a2)
{
    return sub_1409d4bd0(a1 + 8, a2);
}

uint64_t sub_1409d4bd0(struct s_145283330_0 *a1, void *a2)
{
    struct s_14405d320_0 *v1;

    v1 = (struct s_14405d320_0 *)sub_145283330(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14405d320(v1);
}
