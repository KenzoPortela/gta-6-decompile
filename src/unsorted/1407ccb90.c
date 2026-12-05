#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/140005970.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14501bc70.h"

int32_t sub_1407ccb90(struct s_1407ccb90_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x158_8;
    if ((v1 & 2) != 0) {
        v2 = sub_14501bc70(a1);
        if (*(uint8_t *)(v2 + 69) == 1 && (*(uint8_t *)(v2 + 70) & 1) == 0) {
            return sub_140005970((uint32_t)((rbx & 0xffffffffffffff00) | v1));
        }
    }
    return 0;
}
