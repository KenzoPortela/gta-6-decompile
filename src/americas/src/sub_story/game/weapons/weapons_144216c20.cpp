#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216c20.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7290 *class_1465b7290::ctor(struct class_146641500 *a2)
{
    void *v1;
    uint64_t v2, v5;
    uint16_t v3, v6;
    struct s_140c71100_0 *v4;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0x3f800000;
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465b7290_vtbl *)((void *)&g_1465b7290));
    *(uint128_u *)v1 = 0;
    this->f0x28_8 = 0;
    v2 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v3 = atomic_add16(v2, 1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 16), 0, 7);
    v5 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v5 != 0) {
        v6 = atomic_add16(v5, 0xffff);
    }
    return this;
}
