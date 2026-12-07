#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141995ef0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"

int32_t sub_141995ef0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_48;
    uint8_t local_40[24];

    if (a2 == 0) {
        v1 = *(uint64_u *)a1 == 0;
        *(uint64_u *)a1 = 0;
        v2 = 2 - (uint32_t)v1;
    } else {
        sub_140592bd0(local_40);
        if ((uint32_t)sub_141995f70(a2, a3, a4, &local_48, local_40) == 0) {
            v2 = 1;
        } else {
            v3 = local_48;
            if (*(uint64_u *)a1 == v3) {
                v2 = 1;
            } else {
                *(uint64_u *)a1 = v3;
                v2 = 2;
            }
        }
    }
    return v2;
}
