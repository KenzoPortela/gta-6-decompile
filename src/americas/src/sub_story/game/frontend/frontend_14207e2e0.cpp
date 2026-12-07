#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e2e0.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e2a0.h"

uint64_t class_146530bd0::vf5(uint64_t a2, struct s_1406d6e90_2 *a3)
{
    uint16_t v1;
    void *v2, *v3;
    struct s_1406d6e90_0 *v4;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x28_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    for (;;) {
        v4 = (struct s_1406d6e90_0 *)sub_1406d6e40(*(uint32_u *)v2);
        if (v4 == NULL) {
            v2 = ((char *)(v2)) + 4;
            if (v2 == v3) break;
        } else {
            v4 = (struct s_1406d6e90_0 *)sub_1406d6e90(v4, ((void *)(a2)), a3);
            v2 = ((char *)(v2)) + 4;
            if (((v2 == v3) | (uint8_t)(uint64_t)v4) != 0) break;
        }
    }
    return (uint64_t)v4;
}
