#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140239bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"

void sub_140239bc0(struct s_140239bc0_0 *a1)
{
    void *v1, *v2;

    if ((a1->f0x1c_8 & 8) != 0) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL && (*(uint8_t *)(v1 + 622) & 2) != 0) {
        v2 = v1 + 1376;
        if ((*(uint8_t *)v2 & 1) != 0) {
            sub_14023a890(a1, v1 + 1344, v1 + 1348, v1 + 1360);
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        }
    }
    return;
}
