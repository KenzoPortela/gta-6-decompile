#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d77b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1403d77b0(struct s_1403d77b0_0 *a1)
{
    struct s_1403d77b0_32 *v1;
    void *v2;

    sub_140004b40(&g_14999b448);
    v1 = (struct s_1403d77b0_32 *)sub_14328a310(a1->f0x8_32);
    if (v1 != NULL) {
        v2 = (void *)v1 + 3416;
        sub_140004b40(v2);
        v1->f0xd50_32 = v1->f0xd50_32 - 1;
        sub_144d9dab0(v2);
        if (v1->f0xd50_32 == 0) {
            sub_14328a180(v1->f0xd38_32);
        }
    }
    sub_144d9dab0(&g_14999b448); return;
}
