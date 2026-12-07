#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b7dae0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"

void sub_141b7dae0(struct s_1441f7890_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1441f7890(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 13)(v1, a2); return;
}
