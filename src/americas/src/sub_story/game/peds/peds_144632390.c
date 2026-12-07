#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144632390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"

struct s_144632390_16 *sub_144632390(uint32_t a1)
{
    struct s_144632390_16 *v1;
    uint32_t v2;

    v1 = (struct s_144632390_16 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v1->f0x19c_32 < v2) {
            v1->f0x19c_32 = v2;
        }
    }
    return v1;
}
