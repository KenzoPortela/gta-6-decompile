#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"

void sub_140e81c00(struct s_140e81c00_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140e81c00_32 *v2;
    struct s_140e81c00_33 *v3, *v4;

    if (__builtin_expect(!!((uint8_t)sub_1400b1e80(a1) == 0), 0)) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = (struct s_140e81c00_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        v1 = 0x3eac4ba8;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = (struct s_140e81c00_33 *)v2->f0x68_64;
    if (v3 == NULL) {
        v1 = 0x3eac4ba8;
        *(uint32_u *)a2 = v1;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x299c2d7b)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x299c2d7b)   != 0) {
            v4 = (struct s_140e81c00_33 *)v3->f0x68_64;
            v3 = v4 != NULL ? v4 : v3;
        }
    }
    v1 = v3->f0x48_32;
    *(uint32_u *)a2 = v1;
    return;
}
