#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423aed30.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/control/control_1423aece0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423aed30(struct s_1423aed30_0 *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (a1->f0x2_8 != a2) {
        a1->f0x2_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_141517f60_0 *)sub_140787a40();
        sub_1414f55e0(local_1c);
        sub_141517f60(v1, (void *)a1 + 2, local_1c, 2);
    }
    return;
}

void sub_1423aed80(struct s_1423aed80_0 *a1, void *a2)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    v1 = (void *)a1->f0x8_64;
    if (v1 != a2) {
        if (((a2 == NULL) | (v1 == NULL)) == 0) {
            if ((uint32_t)strcmp(v1, a2) == 0) {
                return;
            }
        }
        sub_140c1b970((void *)a1 + 8, a2);
        sub_144ec8b40();
        v2 = (struct s_141517f60_0 *)sub_140787a40();
        sub_1414f55e0(local_1c);
        sub_141517f60(v2, (void *)a1 + 8, local_1c, 2);
    }
    return;
}

void sub_1423aee00(struct s_1423aee00_0 *a1)
{
    sub_1423aece0(a1, 0);
    sub_1423aed30(a1, 1);
    a1->f0x0_8 = 0;
    return;
}
