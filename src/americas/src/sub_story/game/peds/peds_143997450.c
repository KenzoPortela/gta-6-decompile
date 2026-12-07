#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997450.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int8_t sub_143997450(uint64_t a1, uint32_t a2)
{
    void *v1, *v4, *v5;
    struct s_143997450_32 *v2;
    uint32_t v3;
    uint64_t v6;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 40);
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return 0;
    }
    v2 = (struct s_143997450_32 *)VCALL(v1, 36)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    v4 = (void *)v2->f0x20_64;
    if (v3 == 0) {
        return 0;
    }
    v5 = v4 + 16;
    v6 = 0;
    while (*(uint32_u *)v5 != a2) {
        v6 = v6 + 1;
        if (v3 == v6) {
            return 0;
        }
        v5 = v5 + 272;
    }
    return *(uint8_t *)(v4 + v6 * 272 + 39);
}
