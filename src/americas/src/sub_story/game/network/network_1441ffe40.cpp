#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ffe40.h"
#include "americas/src/sub_story/game/text/text_1403438c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"

void class_1465bd5b0::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_140343a50(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
