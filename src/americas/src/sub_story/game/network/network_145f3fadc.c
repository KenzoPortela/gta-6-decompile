#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3fadc.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f3fadc(void)
{
    struct s_145f3fadc_32 *v1;
    void *v2, *v3;

    for (;;) {
        v1 = *(ptr_u *)&g_146e08b38;
        if (v1 == NULL) break;
        v2 = (void *)v1->f0x8_64;
        *(uint64_u *)&g_146e08b38 = v1->f0x0_64;
        v3 = (void *)VCALL(v2, 2)(v2);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return;
}
