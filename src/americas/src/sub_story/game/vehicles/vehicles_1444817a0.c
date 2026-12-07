#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444817a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_1429e7ec0.h"

void sub_1444817a0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1429e7ec0_0 *v2;

    v1 = a5;
    v2 = (struct s_1429e7ec0_0 *)sub_140a54d90();
    if (v2 != NULL) {
        sub_1429e7ec0(v2, a1, a2, a3, a4, v1);
    }
    return;
}
