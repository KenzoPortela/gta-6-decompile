#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a550e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/network/network_145a55150.h"

void class_146317ad0::vf107()
{
    void *v1;
    uint32_t v2, v3, v4;

    this->f0x1ec_32 = 0;
    v1 = (void *)sub_145827520(((void *)(this->f0x70_64)));
    if (v1 != NULL) {
        VCALL(v1, 119)(v1);
        this->f0x1fb_8 = sub_145a55150(v1) != 0;
    }
    v2 = this->f0x1f4_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            sub_142a37a00(((struct s_14050c330_0 *)(this)), v3, 0xffffffff);
            v4 = v3 + 1;
            if (v2 == v4) break;
            v3 = v4;
        }
    }
    return;
}
