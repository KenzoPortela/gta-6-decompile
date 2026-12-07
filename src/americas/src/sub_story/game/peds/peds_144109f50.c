#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144109f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142dbebc0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_144109f50(struct s_144109f50_0 *a1)
{
    struct s_142dbebc0_0 *v1;

    v1 = (struct s_142dbebc0_0 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142dbebc0(v1);
}
