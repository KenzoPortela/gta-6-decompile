#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421336b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"

void sub_1421336b0(struct s_1421336b0_0 *a1)
{
    struct s_141284f30_0 *v1, *v3, *v5, *v7;
    uint32_t v2, v4, v6;
    uint32_t local_2c;

    v1 = (struct s_141284f30_0 *)a1->f0x260_64;
    if (v1 != NULL) {
        if ((a1->f0x259_8 & 1) != 0) {
            sub_141284f10(v1, 0xea0151dc00000000, &local_2c);
            v2 = local_2c & 0xfffffebf;
            local_2c = v2;
            sub_141284f30(v1, 0xea0151dc00000000, v2);
            v3 = (struct s_141284f30_0 *)a1->f0x260_64;
            sub_141284f10(v3, 0xe83633c00000000, &local_2c);
            v4 = local_2c & 0xfffffebf;
            local_2c = v4;
            sub_141284f30(v3, 0xe83633c00000000, v4);
            v5 = (struct s_141284f30_0 *)a1->f0x260_64;
            sub_141284f10(v5, 0x281e61a500000000, &local_2c);
            v6 = local_2c & 0xfffffebf;
            local_2c = v6;
            sub_141284f30(v5, 0x281e61a500000000, v6);
            v7 = (struct s_141284f30_0 *)a1->f0x260_64;
            sub_141284f10(v7, 0x74d5e09100000000, &local_2c);
            sub_141284f30(v7, 0x74d5e09100000000, local_2c & 0xfffffebf);
            a1->f0x259_8 = a1->f0x259_8 & 0xfe;
        }
    }
    return;
}
