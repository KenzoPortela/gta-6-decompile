#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e1010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1429e1010(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1429e1010_32 *v2;
    void *v3, *v4, *v5;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144f61e80(&local_2c);
    v1 = local_2c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1429e1010_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    sub_144f61e80(&local_30);
    v3 = *(ptr_u *)(sub_144f61f30(local_30) + 888);
    if (v3 != NULL) {
        v4 = a1 + 2848;
        for (;;) {
            v5 = *(ptr_u *)v4;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 0) {
                v4 = v5 + 8;
            } else {
                break;
            }
        }
        VCALL(v3, 16)(v3, v5 + 16, (uint8_t)a2 & (uint8_t)a3, a3, 0);
    }
    return;
}
