#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614b98.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t __GSHandlerCheck_EH4(struct s_145614b98_0 *a1, void *a2, uint64_t a3, struct s_145614b98_3 *a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a4->f0x38_64 + 4);
    __GSHandlerCheckCommon(a2, a4, v1);
    if ((*(uint32_u *)v1 & (1 - (int32_t)-(int32_t)(((uint8_t)a1->f0x4_32 & 0x66) != 0))) == 0) {
        v2 = 1;
    } else {
        v2 = __CxxFrameHandler4(a1, a2, a3, a4);
    }
    return v2;
}
