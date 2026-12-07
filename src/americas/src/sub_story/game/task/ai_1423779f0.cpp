#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423779f0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c02a8 *class_1461c02a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1461c02a8::dtor()
{
    uint64_t v1, v2, v5, v6, v9, v10;
    uint16_t v3;
    void *v4, *v7, *v8, *v14, *v16;
    struct s_142377a20_32 *v11;
    uint32_t v12, v13, v15, v17, v18, v19;

    this->vt = ((struct class_1461c02a8_vtbl *)((void *)&g_1461c02a8));
    sub_14235d200(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x2a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x20_64;
        v5 = (uint32_t)v3 << 8;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) + 236) = 0;
            v8 = ((char *)(v7)) + 240;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 232) = 0;
            *(uint64_u *)v8 = 0;
            if (*(uint16_u *)(((char *)(v7)) + 226) == 0) goto continue_b12;
            v10 = *(uint64_u *)(((char *)(v7)) + 216);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b12:
            v6 = v6 + 256;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v11 = (struct s_142377a20_32 *)this->f0x10_64;
    v12 = this->f0xc_32;
    if (v12 != 0) {
        v13 = v12;
        do {
            if (v11->f0x0_32 == 0) goto continue_b25;
            v11->f0x0_32 = 0;
            v14 = (void *)v11->f0x10_64;
            v15 = v11->f0xc_32;
            v16 = v14;
            v17 = v15;
            while (v17 != 0) {
                if (*(uint32_u *)v16 != 0) {
                    v18 = v17 - 1;
                    *(uint32_u *)v16 = 0;
                    v11->f0xc_32 = v18;
                    v17 = v18;
                }
                v16 = ((char *)(v16)) + 196;
            }
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v11->f0x8_32 = 0;
            v11->f0x10_64 = 0;
            v19 = this->f0xc_32 - 1;
            this->f0xc_32 = v19;
            v13 = v19;
        continue_b25:
            v11 = ((struct s_14076b190_32 *)(((char *)((void *)v11)) + 24));
        } while (v13 != 0);
        v11 = (struct s_142377a20_32 *)this->f0x10_64;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
