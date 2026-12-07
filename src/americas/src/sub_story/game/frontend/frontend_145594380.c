#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145594380.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int8_t sub_145594380(void *a1, uint32_t a2, struct s_145594380_2 *a3)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 7 && a3->f0x28_32 != 0), 0)) {
        if ((uint8_t)sub_144d9db40(a3->f0x20_64) == 0) {
            v1 = *(ptr_u *)a1;
            *(uint8_t *)v1 = 0;
            return 1;
        }
    }
    return 0;
}
