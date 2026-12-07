#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d87ef0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d87ef0(struct s_144d87f00_1 *a1, void *a2, void *a3)
{
    sub_144d87f00(a2, a1, a3); return;
}

void sub_144d87f00(void *a1, struct s_144d87f00_1 *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_88;
    uint8_t local_68[17];
    uint8_t local_48[17];

    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_88, a3);
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = 0;
    *(uint32_u *)local_48 = 1;
    *(uint64_u *)&local_48[8] = 0;
    *(uint8_t *)&local_48[16] = 0;
    sub_140d04910(a2, a1, a2->f0x390_64, 3, &local_88);
    v1 = *(uint32_u *)local_48;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v2 = *(uint32_u *)local_68;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v3 = local_88;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_88);
        } else {
            sub_145282af0(&local_88);
        }
    }
    return;
}
