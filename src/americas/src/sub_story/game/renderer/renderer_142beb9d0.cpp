#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142beb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ec60 *class_14633ec60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14633ec60::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10, *v13;
    uint64_t v6, v7, v8, v9, v14;
    bool v12;

    this->vt = ((struct class_14633ec60_vtbl *)((void *)&g_14633ec60));
    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v13 = (void *)this->f0x18_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v14 = this->f0x10_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x10_64 = 0;
    return;
}
