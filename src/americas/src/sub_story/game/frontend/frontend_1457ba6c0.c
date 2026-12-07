#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba6c0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"

void sub_1457ba6c0(void *a1, void *a2)
{
    struct s_1457ba6c0_32 *v1;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 != NULL) {
        v1 = (struct s_1457ba6c0_32 *)sub_1457ba730(a1);
        if (v1 != NULL) {
            sub_1457ba700(v1->f0x8_32, v1->f0xc_8, a2); return;
        }
    }
    return;
}

void sub_1457ba700(uint32_t a1, int8_t a2, void *a3)
{
    sub_1416d5ff0(*(uint64_u *)&g_149e24db8, a3, a1, (uint8_t)f32_to_i32_trunc((float)(int32_t)a2 * 2.55f)); return;
}

void *sub_1457ba730(void *a1)
{
    uint8_t local_14[4];

    sub_1416d5f50(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
