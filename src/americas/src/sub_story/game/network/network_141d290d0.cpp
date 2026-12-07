#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d290d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3880 *class_1463a3880::ctor(void *a2, struct s_140040120_33 *a3)
{
    void *v1, *v6, *v8;
    uint16_t v2, v7;
    uint64_t v3, v4, v5, v9, v10;

    this->vt = ((struct class_1463a3880_vtbl *)((void *)&g_1461ae0e0));
    v1 = ((char *)((void *)this)) + 8;
    *(uint64_u *)v1 = 0;
    this->f0x10_32 = 0;
    v2 = a3->f0x8_16;
    if (v2 != 0) {
        this->f0x10_16 = v2;
        this->f0x12_16 = v2;
        v3 = (uint32_t)v2 << 3;
        v4 = sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        *(uint64_u *)v1 = v4;
        v7 = this->f0x10_16;
        if (v7 != 0) {
            v8 = (void *)a3->f0x0_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v4 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463a3880_vtbl *)((void *)&g_1463a3880));
    this->f0x20_64 = (uint64_t)a2;
    return this;
}
