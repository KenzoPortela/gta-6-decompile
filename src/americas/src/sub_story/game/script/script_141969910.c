#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969910.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/script/script_141969970.h"

int8_t sub_141969910(struct s_141969910_0 *a1)
{
    bool v1;

    v1 = (a1->f0x10_32 & 0xfffffffb) != 0;
    if (!v1) {
        VCALL(a1, 3)(a1);
        if (a1->f0x10_32 == 1) {
            sub_14031f700(a1);
            return ((a1->f0x10_32 != 3) & v1) | 1;
        }
        sub_1419699b0(a1, 3);
    }
    return ((a1->f0x10_32 != 3) & v1) | 0;
}
