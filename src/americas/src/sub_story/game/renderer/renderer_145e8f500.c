#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8f500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/peds/peds_143ccc700.h"

void sub_145e8f500(struct s_145e8f500_0 *a1)
{
    struct s_145e8f500_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145e8f500_32 *)sub_140dcade0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143ccc700(v1->f0x10_8, 0x7fff, 1); return;
        }
    }
    return;
}
