#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14502b2e0.h"

uint64_t sub_140176120(uint32_t a1)
{
    void *v1;

    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 694, 0xe9c0d73e, 2, a1);
    } else if (sub_14502b2e0() != 0) {
        v1 = (void *)sub_14502b2e0();
        return VCALL(v1, 16)(v1, a1);
    }
    return 0;
}
