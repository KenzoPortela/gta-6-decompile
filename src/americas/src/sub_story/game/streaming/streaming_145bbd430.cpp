#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd430.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e75d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463df360 *class_1463df360::ctor(struct class_1463e62a0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463df360_vtbl *)((void *)&g_1463df360));
    if (*(uint32_u *)&g_148564640 == 0) {
        if (*(uint32_u *)&g_148564644 <= 1) {
            sub_145bbd4c0();
        }
        *(uint32_u *)&g_148564644 = 2;
        *(uint128_u *)*(uint64_u *)&g_148564648 = 0;
    }
    v2 = a2->f0x8_32;
    if (v2 != 0x6212ea3b) {
        if (v2 != 0xe4df46d5) {
            return this;
        }
        v3 = *(uint64_u *)&g_148564648;
    } else {
        v3 = *(uint64_u *)&g_148564648 + 8;
    }
    *(ptr_u *)v3 = this;
    return this;
}

void sub_145bbd4c0(void)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, 16);
    v2 = *(uint32_u *)&g_148564644;
    v3 = *(ptr_u *)&g_148564648;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148564648 = v1;
    *(uint32_u *)&g_148564640 = 2;
    return;
}
