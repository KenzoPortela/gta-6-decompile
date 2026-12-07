#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d6de0.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"

void class_146530b90::vf5(uint64_t a2, struct s_1406d6e90_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1406d6e90_0 *v5;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    do {
        v5 = (struct s_1406d6e90_0 *)sub_1406d6e40(*(uint32_u *)(((char *)(v2)) + v4));
        if (v5 != NULL) {
            sub_1406d6e90(v5, ((void *)(a2)), a3);
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}
