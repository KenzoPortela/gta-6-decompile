#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b440.h"

int8_t sub_14154b440(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == a3) {
            v4 = *(uint32_u *)VCALL(v3, 4)(v3);
            return (v4 >> (a4 & 0x1f)) & 1;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
