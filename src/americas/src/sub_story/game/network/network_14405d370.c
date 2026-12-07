#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"

uint64_t sub_14405d370(struct s_14405d370_0 *a1)
{
    uint8_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x10_8;
    if ((uint32_t)((uint64_t)v1 - 2) < 2) {
        return 0;
    }
    if (v1 != 0) {
        if (v1 != 1) {
            __trap("bp");
        }
        return a1->f0x8_64;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint8_t *)v2;
    if (v3 != 48 || ((uint32_t)*(uint8_t *)(v2 + 1) | 0x20) != 120) {
        v4 = _strtoui64(v2 + (v3 == 45), 0, 10);
        return v3 != 45 ? v4 : -v4;
    }
    return _strtoui64(v2 + 2, 0, 16);
}
