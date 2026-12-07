#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444b94d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_1444b9340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146623788 *sub_1444b94d0(void)
{
    struct class_146623788 *v1;

    v1 = (struct class_146623788 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146623788_vtbl *)((void *)&g_146623788));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        sub_1444b9340(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)));
    }
    return v1;
}

void sub_1444b9520(uint64_t a1, struct class_146623788 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146623788_vtbl *)((void *)&g_146623788));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
    sub_1444b9340(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24))); return;
}

struct class_146623788 *class_146623788::deleting_dtor(uint32_t a2)
{
    struct s_1444b9560_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    void *v4, *v6, *v10;

    this->vt = ((struct class_146623788_vtbl *)((void *)&g_146623788));
    v1 = (struct s_1444b9560_32 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b10;
            v1->f0x0_32 = 0;
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            v6 = v4;
            v7 = v5;
            while (v7 != 0) {
                if (*(uint32_u *)v6 != 0) {
                    *(uint32_u *)v6 = 0;
                    v8 = v1->f0xc_32 - 1;
                    v1->f0xc_32 = v8;
                    v7 = v8;
                }
                v6 = ((char *)(v6)) + 8;
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v9 = this->f0x2c_32 - 1;
            this->f0x2c_32 = v9;
            v3 = v9;
        continue_b10:
            v1 = ((struct s_14076b190_32 *)(((char *)((void *)v1)) + 24));
        } while (v3 != 0);
        v1 = (struct s_1444b9560_32 *)this->f0x30_64;
    }
    v10 = ((char *)((void *)this)) + 24;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v10)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
