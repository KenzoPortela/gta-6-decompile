#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int32_t sub_144f011a0(uint32_t a1, void *a2)
{
    uint64_t rdi;
    struct s_144f011a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f011a0_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        for (;;) {
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v1 == a2);
            v2 = v1 != a2;
            v1 = (struct s_144f011a0_32 *)sub_144de6230(v1->f0x9c_32);
            if (((v1 != NULL) & v2) == 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}
