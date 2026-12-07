#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94610.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1410fbc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b460 *class_14674b460::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v7, v8, v10;
    void *v6, *v9;

    this->vt = ((struct class_14674b460_vtbl *)((void *)&g_14674b460));
    v1 = this->f0x6a_16;
    if (v1 != 0) {
        v2 = this->f0x60_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = this->f0x5a_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x50_64;
        v7 = (uint64_t)v5 * 112;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            VCALL(v9, 0)(v9, 0);
            v8 = v8 + 112;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    if (this->f0x4a_16 != 0) {
        v10 = this->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
