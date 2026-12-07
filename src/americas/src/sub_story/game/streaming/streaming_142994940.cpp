#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba200.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1429941b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146309050 *class_146309050::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3, v5, v9;
    struct s_1406b9940_0 *v2;
    void *v4, *v8;
    uint64_t v6, v7, v10, v11, v12;

    this->vt = ((struct class_146309050_vtbl *)((void *)&g_146309050));
    this->f0xb0_64 = (uint64_t)&g_146309160;
    v1 = this->f0xf4_32;
    v2 = (struct s_1406b9940_0 *)(this->f0xf8_64 + 4);
    v3 = v1;
    while (v3 != 0) {
        v4 = ((char *)((void *)v2)) - 4;
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            sub_1406b9940(v2);
            sub_144fefc30(v2);
            v5 = this->f0xf4_32 - 1;
            this->f0xf4_32 = v5;
            v3 = v5;
        }
        v2 = ((struct s_140001550_33 *)(((char *)((void *)v2)) + 16));
    }
    v6 = this->f0xf8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xcc_32 = 0;
    v7 = this->f0xd0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v8 = (void *)this->f0xc0_64;
    v9 = this->f0xbc_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v8)) + v11 + 8);
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 4);
            }
            v11 = v11 + 16;
        } while (v10 != v11);
        v8 = (void *)this->f0xc0_64;
    }
    this->f0xbc_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    ((struct class_14630aae0 *)((struct class_14630aae0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
