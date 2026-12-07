#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145761bf0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct s_1401ebae0_34 *class_1461adc00::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;
    struct s_144fd9d80_16 *v6;

    this->vt = ((struct class_1461adc00_vtbl *)((void *)&g_1461adc00));
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x8_64;
    }
    v6 = (struct s_144fd9d80_16 *)sub_145507240(v1);
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return v6;
}
