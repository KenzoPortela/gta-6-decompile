#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423aea90.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/control/control_1423ae9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423aea90(struct s_1423aea90_0 *a1, void *a2, void *a3)
{
    struct s_141517f60_0 *v1;
    void *v2, *v3;
    uint8_t local_28[4];
    uint8_t local_24[4];

    sub_144ec8b40();
    v1 = (struct s_141517f60_0 *)sub_140787a40();
    v2 = (void *)a1->f0x0_64;
    if (v2 != a2) {
        if (((a2 == NULL) | (v2 == NULL)) == 0) {
            if ((uint32_t)strcmp(v2, a2) == 0) goto L_b4;
        }
        sub_140c1b970(a1, a2);
        sub_1414f55e0(local_24);
        sub_141517f60(v1, a1, local_24, 2);
    }
L_b4:
    v3 = (void *)a1->f0x8_64;
    if (v3 != a3) {
        if (((a3 == NULL) | (v3 == NULL)) == 0) {
            if ((uint32_t)strcmp(v3, a3) == 0) {
                return;
            }
        }
        sub_140c1b970((void *)a1 + 8, a3);
        sub_1414f55e0(local_28);
        sub_141517f60(v1, (void *)a1 + 8, local_28, 2);
    }
    return;
}
