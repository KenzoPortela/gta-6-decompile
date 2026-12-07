#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbae30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140bbae30(void *a1)
{
    sub_140bbae50(*(uint64_u *)a1);
    return 1;
}

void sub_140bbae50(void *a1)
{
    void *v1;

    sub_140004b40(&g_14999a908);
    v1 = (void *)VCALL(a1, 2)(a1);
    VCALL(v1, 1)(v1);
    VCALL(a1, 32)(a1);
    VCALL(v1, 2)(v1);
    VCALL(a1, 3)(a1);
    sub_144d9dab0(&g_14999a908); return;
}
