#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c03a0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_1443c03a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4;
    uint8_t local_78[32];
    uint8_t local_58[60];

    v1 = sub_14518cf10(a1);
    if (((a2 == -1) | (v1 == 0)) != 0) {
        return 0;
    }
    *(uint32_u *)&local_58[56] = 0;
    sub_140b26b50(v1 + 24, a2, local_58);
    v2 = *(uint32_u *)&local_58[56];
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_78 + (v3 << 3) + 32);
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   == 9) {
                return (uint64_t)v4;
            }
        }
        v3 = v3 + 1;
    } while (v3 < (uint64_t)v2);
    return 0;
}
