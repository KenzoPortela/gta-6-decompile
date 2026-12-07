#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98ad0.h"

uint64_t sub_14410bc40(struct s_14410bcc0_0 *a1)
{
    return sub_14410bcc0(a1);
}

uint64_t sub_14410bc50(struct s_14410bc50_0 *a1)
{
    return sub_14410bc60(a1->f0x9c_32);
}

uint64_t sub_14410bc60(uint32_t a1)
{
    uint16_t v1;
    struct s_14410bc60_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 55) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x370_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 440);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x378_64);
        }
    }
    return v1;
}

struct s_14410bcc0_16 *sub_14410bcc0(struct s_14410bcc0_0 *a1)
{
    uint32_t v1;
    struct s_14410bcc0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 55) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x370_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 440);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
