#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27230.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e272f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bc20 *class_14655bc20::vf3()
{
    struct class_14655bc20 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_143e272f0_1 *v6;

    v1 = (struct class_14655bc20 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655bc20_vtbl *)((void *)&g_14655bc20));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x10_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = (void *)sub_144d9c140(8, v4);
    v1->f0x10_64 = (uint64_t)v5;
    if (v5 == NULL) {
        __trap("bp");
    }
    v1->f0x8_32 = v2;
    v6 = ((struct s_1400095e0_32 *)(((char *)(v3)) + 8));
    do {
        if (v5 != NULL) {
            *(uint32_u *)v5 = *(uint32_u *)(((char *)((void *)v6)) - 8);
            sub_143e272f0(((struct s_140003fc0_0 *)(((char *)(v5)) + 8)), v6);
        }
        v5 = ((char *)(v5)) + 24;
        v6 = ((struct s_1400095e0_32 *)(((char *)((void *)v6)) + 24));
        v4 = v4 - 24;
    } while (v4 != 0);
    v1->f0xc_32 = v2;
    return v1;
}
