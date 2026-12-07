#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea0a0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"

int8_t sub_143cea0a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143cea0a0_32 *v1;
    struct s_143cea0a0_33 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = (struct s_143cea0a0_32 *)sub_14154f340(a1, 1);
    if (v1 != NULL) {
        v2 = (struct s_143cea0a0_33 *)v1->f0x8_64;
        v3 = (void *)sub_141787c50(v2->f0x60_64, v2->f0x68_16, a2);
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            v5 = VTCALL(v4, 11)(v3, v4, a2);
            *(uint32_u *)a3 = v5;
            return 1;
        }
    }
    return 0;
}
