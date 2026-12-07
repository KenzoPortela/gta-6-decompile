#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143295b30.h"

int8_t sub_143295b30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_143295b30_32 *v2;
    uint8_t v3;

    v1 = (void *)a7;
    v2 = (struct s_143295b30_32 *)VCALL(v1, 38)(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if (v2->f0x384_32 != 0) {
        v3 = 1;
    } else {
        v3 = v2->f0x388_32 != 0;
    }
    return v3;
}
