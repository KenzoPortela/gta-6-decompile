#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471ddb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14471ddb0(struct class_14666dee0 *a1)
{
    struct s_14471ddb0_32 *v1;
    struct s_1452dfc40_1 *v2, *v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_14471ddb0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 123) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = (struct s_1452dfc40_1 *)a1->f0x108_64;
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_140004b40(&g_14abbf350);
    v3 = (struct s_1452dfc40_1 *)a1->f0x108_64;
    if (v3 != NULL) {
        sub_1452dfd90(v3, (void *)a1 + 264);
    }
    a1->f0x108_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    sub_14020d670(a1, v2, 0);
    sub_144ecf9b0(); return;
}
