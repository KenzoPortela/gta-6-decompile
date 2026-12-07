#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ebdc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"

int8_t sub_145ebdc30(struct s_145ebdc30_0 *a1)
{
    struct s_145ebdc30_32 *v1;
    void *v2;

    v1 = (struct s_145ebdc30_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (*(uint8_t *)(v2 + a1->f0x18_32) == 123) {
            return (int32_t)a1->f0x1c_32 > 0;
        }
    }
    return 0;
}
