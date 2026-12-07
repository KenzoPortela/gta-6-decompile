#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef7fc0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d910.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14655e520 *class_14655e520::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14655e520::dtor()
{
    this->vt = ((struct class_14655e520_vtbl *)((void *)&g_14655e520));
    sub_143ef8020(this);
    this->vt = ((struct class_14655e520_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_143ef8020(struct class_14655e520 *a1)
{
    void *v1, *v2, *v5;
    struct s_143ef8020_32 *v3;
    uint64_t v4;
    uint32_t v6, v7;

    if (a1->f0x24_8 != 1) {
        return;
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 40;
    v2 = v1;
    do {
        v3 = ((struct s_143ef8020_32 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(*(uint32_u *)(v3->f0x8_64 + 28) != 0x80000014), 1)) {
            v4 = 16;
        } else {
            if ((v3->f0x1c_8 & 1) == 0) {
                if (v3->f0x14_32 == 0) goto continue_b6;
                v5 = ((char *)((void *)v3)) + 48;
                v6 = 0;
                do {
                    sub_141626580(((char *)(v5)) + v3->f0x18_32 * v6);
                    v7 = v6 + 1;
                    v6 = v7;
                } while (v6 < v3->f0x14_32);
                goto continue_b6;
            }
            v4 = 48;
        }
        sub_141626580(((char *)((void *)v3)) + v4);
    continue_b6:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 < (uint64_t)v1 + ((uint64_t)a1->f0x14_32 << 3));
    return;
}
