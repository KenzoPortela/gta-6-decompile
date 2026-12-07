#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad840.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aa210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630cc50::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630cc50_vtbl *)((void *)&g_14630cc50));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630cc50_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

uint64_t sub_1429ad9c0(uint64_t a1, struct s_1429ad9c0_1 *a2, struct s_1429ad9c0_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630ccc0 *v12;
    uint16_t v13;
    struct s_1429ad9c0_32 *v15, *v17;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630ccc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint32_t)v13 << 4;
            v15 = (struct s_1429ad9c0_32 *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                v16 = v14 + (uint64_t)v15;
                v17 = v15;
                do {
                    v17->f0x0_32 = 0;
                    v17->f0x8_64 = 0;
                    v17 = ((struct s_140057970_32 *)(((char *)((void *)v17)) + 16));
                } while ((uint64_t)v17 != v16);
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(a2->f0x10_64)), v14);
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v19 = v18 & (uint32_t)a1;
        v20 = *(uint64_u *)(((char *)(v4)) + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            v23 = ((char *)(v4)) + 16;
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v23 - (uint64_t)v4) >> 4) & v18;
                v24 = v19 << 4;
                v25 = *(uint64_u *)(((char *)(v4)) + v24);
                v22 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v22 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429adbb0(void *a1, uint64_t a2, struct s_1429adbb0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13, v14;
    void *v3, *v5, *v12;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)(((char *)(v5)) + 8) = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (__builtin_expect(!!(v9 != v7), 0)) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = v13 + (uint64_t)v12;
            if (v12 != NULL) {
                *(uint32_u *)v14 = 0;
                *(uint64_u *)(v14 + 8) = 0;
            }
            *(uint32_u *)(v14 + 16) = 0;
            *(uint64_u *)(v14 + 24) = 0;
            *(uint32_u *)(v14 + 32) = 0;
            *(uint64_u *)(v14 + 40) = 0;
            *(uint32_u *)(v14 + 48) = 0;
            *(uint64_u *)(v14 + 56) = 0;
            *(uint32_u *)(v14 + 64) = 0;
            *(uint64_u *)(v14 + 72) = 0;
            *(uint32_u *)(v14 + 80) = 0;
            *(uint64_u *)(v14 + 88) = 0;
            *(uint32_u *)(v14 + 96) = 0;
            *(uint64_u *)(v14 + 104) = 0;
            *(uint32_u *)(v14 + 112) = 0;
            *(uint64_u *)(v14 + 120) = 0;
            *(uint32_u *)(v14 + 128) = 0;
            *(uint64_u *)(v14 + 136) = 0;
            *(uint32_u *)(v14 + 144) = 0;
            *(uint64_u *)(v14 + 152) = 0;
            *(uint32_u *)(v14 + 160) = 0;
            *(uint64_u *)(v14 + 168) = 0;
            *(uint32_u *)(v14 + 176) = 0;
            *(uint64_u *)(v14 + 184) = 0;
            *(uint32_u *)(v14 + 192) = 0;
            *(uint64_u *)(v14 + 200) = 0;
            *(uint32_u *)(v14 + 208) = 0;
            *(uint64_u *)(v14 + 216) = 0;
            *(uint32_u *)(v14 + 224) = 0;
            *(uint64_u *)(v14 + 232) = 0;
            *(uint32_u *)(v14 + 240) = 0;
            *(uint64_u *)(v14 + 248) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v11;
            a3->f0x10_64 = (uint64_t)v12;
            v10 = a3->f0x18_16;
            v3 = v12;
        }
        a3->f0x18_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429addb0(uint64_t a1, struct s_1429addb0_1 *a2, struct s_1429addb0_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc60 *v12;
    uint16_t v14;
    struct s_1429addb0_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
        v12->f0x8_16 = 0;
        v14 = a2->f0x28_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 4;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429addb0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x20_64)), v15);
                a3 = (struct s_1429addb0_2 *)local_70;
                v13 = local_78;
                v12->f0x8_16 = v14;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v13 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429adfb0(void *a1, uint64_t a2, struct s_1429adfb0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x20_64 = 0;
    a3->f0x28_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1411174c0(((struct s_1402e1a80_40 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x28_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1411174c0(((struct s_1402e1a80_40 *)(v14)));
            }
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 16)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 32)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 48)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 64)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 80)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 96)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 112)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 128)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 144)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 160)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 176)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 192)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 208)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 224)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v11;
            a3->f0x20_64 = (uint64_t)v12;
            v10 = a3->f0x28_16;
            v3 = v12;
        }
        a3->f0x28_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429ae190(uint64_t a1, struct s_1429ae190_1 *a2, struct s_1429ae190_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c6f0 *v12;
    uint16_t v13;
    struct s_1429ae190_32 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630c6f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c6f0_vtbl *)((void *)&g_14630c6f0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x38_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 << 2;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429ae190_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x30_64)), v14);
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v18 = v17 & (uint32_t)a1;
        v19 = *(uint64_u *)(((char *)(v4)) + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            v22 = ((char *)(v4)) + 16;
            do {
                v18 = (uint32_t)(((v18 << 4) + (uint64_t)v22 - (uint64_t)v4) >> 4) & v17;
                v23 = v18 << 4;
                v24 = *(uint64_u *)(((char *)(v4)) + v23);
                v21 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v21 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429ae370(void *a1, uint64_t a2, struct s_1429ae370_2 *a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v11, v20, v23, v25, v26;
    void *v3, *v12, *v27, *v28, *v29, *v33, *v34;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v30, v31, v35, v36, v41, v42, v43, v45;
    uint128_t v18, v22, v32, v37, v38, v39, v40, v44;
    uint16_t v21, v24;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)a2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 7) + 8;
    v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)(v3)) + v10;
        v10 = v10 + 32;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v3,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v11 = v11 + 8;
    } while (v8 != v11);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v20 = v2 - 1;
    v21 = a2;
    v22 = trunc128_256(v19);
    v23 = 0;
    for (;;) {
        v24 = a3->f0x38_16;
        if (v24 != v21) {
            v25 = v24;
        } else {
            v26 = (uint64_t)v21 << 2;
            v27 = (void *)sub_144d9c140(4, v26 + 64);
            memcpy(v27, v3, v26);
            v28 = ((char *)(v27)) + v26;
            v29 = ((char *)(v28)) + 28;
            v30 = concat256_128(__clobbered_ymm6h, v22);
            v31 = v_eq32x8(v30, v30);
            v32 = (uint64_t)v28 + 48;
            v33 = ((char *)(v28)) + 52;
            v34 = ((char *)(v28)) + 60;
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v31);
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 40), (uint128_t)((uint64_t)v28 + 44), 0, 2);
            v39 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 36), 0, 2);
            v40 = (uint64_t)v28 + 56;
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v40, (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2(v32, (uint128_t)(uint64_t)v33, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v38, v39), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v21 + 16;
            a3->f0x30_64 = (uint64_t)v27;
            v25 = a3->f0x38_16;
            v3 = v27;
            v22 = trunc128_256(v31);
        }
        a3->f0x38_16 = v25 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (v23 << 2));
        if (v20 == v23) break;
        v21 = a3->f0x3a_16;
        v3 = (void *)a3->f0x30_64;
        v23 = v23 + 1;
    }
    return;
}

uint64_t class_14630bc30__vf1(uint64_t a1, uint64_t a2, struct s_1429ae760_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bc60 *v12;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
        v12->f0x8_16 = 0;
        v12->f0x10_64 = 0;
        v12->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v13 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v14 = v13 & (uint32_t)a2;
        v15 = *(uint64_u *)(((char *)(v4)) + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            v18 = ((char *)(v4)) + 16;
            do {
                v14 = (uint32_t)(((v14 << 4) + (uint64_t)v18 - (uint64_t)v4) >> 4) & v13;
                v19 = v14 << 4;
                v20 = *(uint64_u *)(((char *)(v4)) + v19);
                v17 = v20 != 0;
            } while (v20 != 0 && v20 != a2);
        }
        if (v17 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_40;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

uint64_t class_14630bc60::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1411174c0_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (struct s_1411174c0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1411174c0(v7);
                v7 = ((struct s_1402e1a80_40 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1411174c0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630bc60::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1411174c0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (struct s_1411174c0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1411174c0(v6);
                v6 = ((struct s_1402e1a80_40 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1411174c0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630bc60 *class_14630bc60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14630cc90__vf1(uint64_t a1, uint64_t a2, struct s_1429aea80_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630ccc0 *v12;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630ccc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
        v12->f0x8_16 = 0;
        v12->f0x10_64 = 0;
        v12->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v13 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v14 = v13 & (uint32_t)a2;
        v15 = *(uint64_u *)(((char *)(v4)) + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            v18 = ((char *)(v4)) + 16;
            do {
                v14 = (uint32_t)(((v14 << 4) + (uint64_t)v18 - (uint64_t)v4) >> 4) & v13;
                v19 = v14 << 4;
                v20 = *(uint64_u *)(((char *)(v4)) + v19);
                v17 = v20 != 0;
            } while (v20 != 0 && v20 != a2);
        }
        if (v17 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_40;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

uint64_t class_14630ccc0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3;
    struct s_1429aebf0_32 *v6, *v8;
    void *v7;
    uint8_t local_40[10];
    uint8_t local_30[10];

    *(uint64_u *)local_30 = this->f0x10_64;
    *(uint16_u *)&local_30[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, local_30);
    } else {
        ((fn_t)v2)(local_40, v1, local_30);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (struct s_1429aebf0_32 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = ((char *)((void *)v6)) + v5;
            v8 = v6;
            do {
                v8->f0x8_64 = 0;
                v8->f0x0_32 = 0;
                v8 = ((struct s_140057970_32 *)(((char *)((void *)v8)) + 16));
            } while (v8 != v7);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429aebf0_32 *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630ccc0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    struct s_1429aecb0_32 *v5, *v7;
    void *v6;
    uint8_t local_28[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_28, v1);
    } else {
        ((fn_t)v2)(local_28, v1);
    }
    v3 = *(uint16_u *)&local_28[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (struct s_1429aecb0_32 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = ((char *)((void *)v5)) + v4;
            v7 = v5;
            do {
                v7->f0x8_64 = 0;
                v7->f0x0_32 = 0;
                v7 = ((struct s_140057970_32 *)(((char *)((void *)v7)) + 16));
            } while (v7 != v6);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429aecb0_32 *)memcpy(v5, ((void *)(*(uint64_u *)local_28)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630ccc0 *class_14630ccc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14630cc50 *class_14630cc50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
