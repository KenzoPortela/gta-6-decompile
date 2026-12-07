#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a2210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"

void class_146682880::vf7()
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2;
    uint32_t v4;
    struct s_1455a2210_32 *v7, *v8;

    sub_1408dd4d0(((struct class_14631d910 *)(((char *)((void *)this)) + 232)));
    v1 = ((char *)((void *)this)) + 528;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 464;
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b2;
        if ((*(uint8_t *)(((char *)(v3)) + 148) & 1) != 0) {
            v5 = ((char *)(v3)) + 144;
            *(uint32_u *)v5 = *(uint32_u *)v5 + (*(uint32_u *)&g_14abbef48 - *(uint32_u *)&g_14abbef40);
            sub_1448597f0(((struct s_1448597f0_0 *)(this)), v4);
        } else {
            v6 = ((char *)(v3)) + 8;
            v7 = ((struct s_144859a30_1 *)(*(ptr_u *)v6));
            if (v7 == NULL) goto continue_b2;
            for (;;) {
                v8 = (struct s_1455a2210_32 *)v7->f0x20_64;
                if (v7->f0x0_32 == -1) {
                    sub_144859a00(((struct s_140f18af0_0 *)(v6)), v7);
                    sub_144859a30(((struct s_144859a30_0 *)(v6)), v7);
                }
                if (v8 == NULL) break;
                v7 = v8;
            }
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 32);
    return;
}
