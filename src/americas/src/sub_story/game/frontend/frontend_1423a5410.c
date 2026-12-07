#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5410.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"

void sub_1423a5410(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_1423a5430(a1, a2, v1); return;
    }
    return;
}

int8_t sub_1423a5430(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != a2) {
        sub_1422c6630(a1, a2, a3);
    }
    return v1 != a2;
}
