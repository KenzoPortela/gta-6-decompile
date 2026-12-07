#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efaea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140fdbe90.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/task/ai_140fdc0c0.h"
#include "americas/src/sub_story/game/task/ai_140fdc2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2490 *class_1463a2490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_1463a2490::vf7(void *a2)
{
    uint64_t rbp;
    struct s_140fdbf60_0 *v1, *v7;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v5, v6;
    uint32_t v9, v11;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    v2 = ((char *)((void *)this)) + 32;
    *(ptr_u *)&local_54[4] = v2;
    v3 = sub_140fdc2a0(v1, v2);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    local_58 = v3;
    if ((uint32_t)v3 == 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = this->f0x30_64;
    if (v5 == 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v6 = 1;
    v4 = 0;
    for (;;) {
        if (v5 != 0) {
            v7 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            v8 = *(ptr_u *)&local_54[4];
            v9 = v6 - 1;
            *(uint32_u *)local_54 = 0;
            sub_140fdc0c0(v7, local_44, v8, v9, ((uint64_t)(local_54)));
            if (__builtin_expect(!!(this->f0x24_32 != 0), 1)) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v9);
            }
            v10 = (void *)this->f0x30_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10, a2)   == 0) break;
        }
        v11 = local_58;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 >= v11);
        if ((uint32_t)v6 == v11) break;
        v5 = this->f0x30_64;
        v6 = (uint32_t)v6 + 1;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t class_1463a2490::vf8(void *a2, uint64_t a3)
{
    struct s_140fdbf60_0 *v1, *v7;
    void *v2, *v8;
    uint64_t v3, v4;
    uint32_t v5, v6;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    *(uint64_u *)&local_54[4] = a3;
    v2 = ((char *)((void *)this)) + 32;
    v3 = sub_140fdc2a0(v1, v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = this->f0x30_64;
    if (v4 == 0) {
        return v4;
    }
    v5 = (uint32_t)v3 - 1;
    v6 = 0;
    for (;;) {
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v7 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            *(uint32_u *)local_54 = 0;
            sub_140fdc0c0(v7, local_44, v2, v6, ((uint64_t)(local_54)));
            if (this->f0x24_32 != 0) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v6);
            }
            v8 = (void *)this->f0x30_64;
            v4 = VCALL(v8, 8)(v8, a2, *(uint64_u *)&local_54[4]);
        }
        if (v5 == v6) {
            v3 = v4;
            break;
        }
        v4 = this->f0x30_64;
        v6 = v6 + 1;
    }
    return v3;
}

uint64_t class_1463a2490::vf9(void *a2, uint64_t a3)
{
    struct s_140fdbf60_0 *v1, *v7;
    void *v2, *v8;
    uint64_t v3, v4;
    uint32_t v5, v6;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    *(uint64_u *)&local_54[4] = a3;
    v2 = ((char *)((void *)this)) + 32;
    v3 = sub_140fdc2a0(v1, v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = this->f0x30_64;
    if (v4 == 0) {
        return v4;
    }
    v5 = (uint32_t)v3 - 1;
    v6 = 0;
    for (;;) {
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v7 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            *(uint32_u *)local_54 = 0;
            sub_140fdc0c0(v7, local_44, v2, v6, ((uint64_t)(local_54)));
            if (this->f0x24_32 != 0) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v6);
            }
            v8 = (void *)this->f0x30_64;
            v4 = VCALL(v8, 9)(v8, a2, *(uint64_u *)&local_54[4]);
        }
        if (v5 == v6) {
            v3 = v4;
            break;
        }
        v4 = this->f0x30_64;
        v6 = v6 + 1;
    }
    return v3;
}

uint64_t class_1463a2490::vf10(void *a2, uint64_t a3)
{
    struct s_140fdbf60_0 *v1, *v7;
    void *v2, *v8;
    uint64_t v3, v4;
    uint32_t v5, v6;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    *(uint64_u *)&local_54[4] = a3;
    v2 = ((char *)((void *)this)) + 32;
    v3 = sub_140fdc2a0(v1, v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = this->f0x30_64;
    if (v4 == 0) {
        return v4;
    }
    v5 = (uint32_t)v3 - 1;
    v6 = 0;
    for (;;) {
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v7 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            *(uint32_u *)local_54 = 0;
            sub_140fdc0c0(v7, local_44, v2, v6, ((uint64_t)(local_54)));
            if (this->f0x24_32 != 0) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v6);
            }
            v8 = (void *)this->f0x30_64;
            v4 = VCALL(v8, 10)(v8, a2, *(uint64_u *)&local_54[4]);
        }
        if (v5 == v6) {
            v3 = v4;
            break;
        }
        v4 = this->f0x30_64;
        v6 = v6 + 1;
    }
    return v3;
}

void class_1463a2490::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a2490_vtbl *)((void *)&g_1463a2490));
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
