#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/network/network_141233b90.h"
#include "americas/src/sub_story/game/task/ai_1412eb4f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"

uint64_t class_1463b09f0::vf7(struct s_1412eb4f0_1 *a2)
{
    struct s_14159e760_2 *v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14159e760_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a2->f0x2298_64)), a2->f0x22a0_8, this->f0x54_8);
    }
    v2 = (void *)sub_14159e760(this->f0x58_32, this->f0x5c_32, v1);
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 36))(v2)   != 0) {
            v3 = VCALL(v2, 6)(v2);
            return VCALL(v2, 37)(v2, (uint32_t)v3);
        }
    }
    return 0;
}

int32_t sub_14159e720(struct class_14667eec0 *self)
{
    return self->f0x140_32;
}

void *sub_14159e730(struct s_1415a2710_0 *a1, int8_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1415a2710(a1, (uint8_t)a2)));
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((uint64_t)(a3 ^ 1) << 3) + 56);
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_14159e760(uint64_t a1, uint32_t a2, struct s_14159e760_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_140c05810_0 *v2;

    if (a3 != NULL) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            a1 = v1;
        }
        v2 = (struct s_140c05810_0 *)sub_140c05930(a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = a3->f0xc_32;
        v4 = v3 != 0 ? v3 : a2;
    } else {
        v2 = (struct s_140c05810_0 *)sub_140c05930((uint32_t)a1);
        if (v2 == NULL) {
            return 0;
        }
        v4 = a2;
    }
    return ((uint64_t)(sub_140c05810(v2, v4, 0)));
}
