#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca2e50.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int32_t sub_145ca2e50(void *a1, struct s_145ca2e50_1 *a2)
{
    if (a2->f0x155_8 == 1) {
        if ((a2->f0x148_8 & 1) == 0) {
            if ((uint8_t)sub_144d9db40(a2->f0xd0_64) == 0) {
                *(uint32_u *)*(uint64_u *)a1 = 1;
            }
        }
    }
    return *(uint32_u *)*(uint64_u *)a1;
}
