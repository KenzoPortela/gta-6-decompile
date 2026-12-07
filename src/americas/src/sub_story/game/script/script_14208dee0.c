#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14208dee0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

int32_t sub_14208dee0(uint32_t a1)
{
    struct s_14208dee0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_14208dee0_32 *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140019da0(*(uint32_u *)(v1->f0x8_64 + 72), &local_c);
        v2 = local_c;
    }
    return v2;
}
