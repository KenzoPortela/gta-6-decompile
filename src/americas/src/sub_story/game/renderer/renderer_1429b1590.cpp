#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b1590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aa210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630c950::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c950_vtbl *)((void *)&g_14630c950));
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
    this->vt = ((struct class_14630c950_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429b1710(uint64_t a1, struct s_1429b1710_1 *a2, struct s_1429b1710_2 *a3)
{
    uint32_t v1, v3, v13, v21;
    bool v2;
    void *v4, *v9, *v20, *v26;
    uint64_t v5, v6, v10, v11, v15, v16, v19, v22, v23, v27, v28;
    uint8_t v7, v8, v24, v25;
    struct class_14630c9c0 *v12;
    uint16_t v14;
    struct s_1429b3280_0 *v17, *v18;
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
    v12 = (struct class_14630c9c0 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
        v12->f0x8_16 = 0;
        v14 = a2->f0x8_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 6;
            v16 = sub_144f97130(v15 + 16);
            if (v16 == 0) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                *(uint64_u *)v16 = v14;
                v17 = (struct s_1429b3280_0 *)(v16 + 16);
                v18 = v17;
                v19 = v15;
                do {
                    sub_1429b3280(v18);
                    v18 = ((struct s_140003340_34 *)(((char *)((void *)v18)) + 64));
                    v19 = v19 - 64;
                } while (v19 != 0);
                v20 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v17;
                memcpy(v17, ((void *)(*(uint64_u *)v20)), v15);
                a3 = (struct s_1429b1710_2 *)local_70;
                v13 = local_78;
                v12->f0x8_16 = v14;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v21 = v13 - 1;
        v4 = (void *)a3->f0x8_64;
        v22 = v21 & (uint32_t)a1;
        v23 = *(uint64_u *)(((char *)(v4)) + (v22 << 4));
        v24 = v23 != 0;
        if (((v23 != a1) & v24) != 1) {
            v25 = v24;
        } else {
            v26 = ((char *)(v4)) + 16;
            do {
                v22 = (uint32_t)(((v22 << 4) + (uint64_t)v26 - (uint64_t)v4) >> 4) & v21;
                v27 = v22 << 4;
                v28 = *(uint64_u *)(((char *)(v4)) + v27);
                v25 = v28 != 0;
            } while (v28 != 0 && v28 != a1);
        }
        if (v25 != 0) {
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

void sub_1429b1910(void *a1, uint64_t a2, struct s_1429b1910_2 *a3)
{
    uint64_t v1, v2, v4, v7, v10, v13, v17, v18, v20, v21, v23, v24;
    void *v3, *v5, *v8, *v11, *v14, *v15, *v19;
    int16_t v6, v9;
    uint32_t v12;
    int32_t v16, v22;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1429b3280(((struct s_140003340_34 *)(v5)));
        }
        v4 = v4 + 64;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    v8 = a1;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v6) {
            v10 = v9;
            v11 = v3;
        } else {
            v12 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(16, v12 << 6);
            if (v6 != 0) {
                v13 = ((uint32_t)v6 << 6) + (uint64_t)v3;
                v14 = v11;
                v15 = v3;
                do {
                    if (v14 == NULL) goto continue_b17;
                    v16 = *(uint32_u *)(((char *)(v15)) + 16);
                    *(uint32_u *)(((char *)(v14)) + 16) = v16;
                    if (v16 != 0) {
                        v17 = (int64_t)v16 << 2;
                        v18 = 0;
                        do {
                            *(uint32_u *)(((char *)(v14)) + v18) = *(uint32_u *)(((char *)(v15)) + v18);
                            v18 = v18 + 4;
                        } while (v17 != v18);
                    }
                    *(uint128_u *)(((char *)(v14)) + 46) = *(uint128_u *)(((char *)(v15)) + 46);
                    *(uint128_t *)(((char *)(v14)) + 32) = *(uint128_t *)(((char *)(v15)) + 32);
                continue_b17:
                    v15 = ((char *)(v15)) + 64;
                    v14 = ((char *)(v14)) + 64;
                } while ((uint64_t)v15 != v13);
            }
            v19 = ((char *)(v11)) + ((uint32_t)v6 << 6);
            if (v11 != NULL) {
                sub_1429b3280(((struct s_140003340_34 *)(v19)));
            }
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 64)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 128)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 192)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 256)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 320)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 384)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 448)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 512)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 576)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 640)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 704)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 768)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 832)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 896)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v19)) + 960)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v12;
            a3->f0x0_64 = (uint64_t)v11;
            v10 = a3->f0x8_16;
        }
        v20 = (v7 << 6) + (uint64_t)a1;
        a3->f0x8_16 = v10 + 1;
        v21 = ((uint32_t)(uint16_t)v10 << 6) + (uint64_t)v11;
        if (v21 != v20) {
            v22 = *(uint32_u *)(v20 + 16);
            *(uint32_u *)(v21 + 16) = v22;
            if (v22 != 0) {
                v23 = (int64_t)v22 << 2;
                v24 = 0;
                do {
                    *(uint32_u *)(v21 + v24) = *(uint32_u *)(((char *)(v8)) + v24);
                    v24 = v24 + 4;
                } while (v23 != v24);
            }
        }
        v7 = v7 + 1;
        *(uint128_u *)(v21 + 46) = *(uint128_u *)(v20 + 46);
        *(uint128_t *)(v21 + 32) = *(uint128_t *)(v20 + 32);
        if (v7 == (uint16_t)a2) break;
        v6 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = ((char *)(v8)) + 64;
    }
    return;
}

uint64_t sub_1429b1ba0(uint64_t a1, struct s_1429b1ba0_1 *a2, struct s_1429b1ba0_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630ca10 *v12;
    uint16_t v14;
    struct s_1429b1ba0_32 *v18;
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
    v12 = (struct class_14630ca10 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
        v12->f0x8_16 = 0;
        v14 = a2->f0x18_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 5;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_140f3e620(((char *)(v16)) + v17);
                    v17 = v17 + 32;
                } while (v15 != v17);
                v18 = (struct s_1429b1ba0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x10_64)), v15);
                a3 = (struct s_1429b1ba0_2 *)local_70;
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

void sub_1429b1da0(void *a1, uint64_t a2, struct s_1429b1da0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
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
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140f3e620(v5);
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 32;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 5);
            v13 = (uint32_t)v7 << 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_140f3e620(v14);
            }
            sub_140f3e620(((char *)(v14)) + 32);
            sub_140f3e620(((char *)(v14)) + 64);
            sub_140f3e620(((char *)(v14)) + 96);
            sub_140f3e620(((char *)(v14)) + 128);
            sub_140f3e620(((char *)(v14)) + 160);
            sub_140f3e620(((char *)(v14)) + 192);
            sub_140f3e620(((char *)(v14)) + 224);
            sub_140f3e620(((char *)(v14)) + 256);
            sub_140f3e620(((char *)(v14)) + 288);
            sub_140f3e620(((char *)(v14)) + 320);
            sub_140f3e620(((char *)(v14)) + 352);
            sub_140f3e620(((char *)(v14)) + 384);
            sub_140f3e620(((char *)(v14)) + 416);
            sub_140f3e620(((char *)(v14)) + 448);
            sub_140f3e620(((char *)(v14)) + 480);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v11;
            a3->f0x10_64 = (uint64_t)v12;
            v10 = a3->f0x18_16;
            v3 = v12;
        }
        a3->f0x18_16 = v10 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 5)) = *(v256_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v8 = v8 + 32;
    }
    return;
}

uint64_t sub_1429b1f90(uint64_t a1, struct s_1429b1f90_1 *a2, struct s_1429b1f90_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630ca60 *v12;
    uint16_t v14;
    struct s_1429b1f90_32 *v18;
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
    v12 = (struct class_14630ca60 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
        v12->f0x8_16 = 0;
        v14 = a2->f0x28_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 5;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_140096210(((struct s_140001830_35 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 32;
                } while (v15 != v17);
                v18 = (struct s_1429b1f90_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x20_64)), v15);
                a3 = (struct s_1429b1f90_2 *)local_70;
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

void sub_1429b2190(void *a1, uint64_t a2, struct s_1429b2190_2 *a3)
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
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140096210(((struct s_140001830_35 *)(v5)));
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 32;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x28_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(16, v11 << 5);
            v13 = (uint32_t)v7 << 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_140096210(((struct s_140001830_35 *)(v14)));
            }
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 32)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 64)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 96)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 128)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 160)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 192)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 224)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 256)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 288)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 320)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 352)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 384)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 416)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 448)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v14)) + 480)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v11;
            a3->f0x20_64 = (uint64_t)v12;
            v10 = a3->f0x28_16;
            v3 = v12;
        }
        a3->f0x28_16 = v10 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 5)) = *(v256_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v8 = v8 + 32;
    }
    return;
}

uint64_t sub_1429b2380(uint64_t a1, struct s_1429b2380_1 *a2, struct s_1429b2380_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b2380_32 *v18;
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
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x48_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b2380_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x40_64)), local_68);
                a3 = (struct s_1429b2380_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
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

void sub_1429b2580(void *a1, uint64_t a2, struct s_1429b2580_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x40_64 = 0;
    a3->f0x48_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x4a_16 = a2;
    a3->f0x40_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x48_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x4a_16 = v7 + 16;
            a3->f0x40_64 = (uint64_t)v12;
            v10 = a3->f0x48_16;
            v3 = v12;
        }
        a3->f0x48_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x4a_16;
        v3 = (void *)a3->f0x40_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b2740(uint64_t a1, struct s_1429b2740_1 *a2, struct s_1429b2740_2 *a3)
{
    uint32_t v1, v3, v15;
    bool v2;
    void *v4, *v9, *v20;
    uint64_t v5, v6, v10, v11, v13, v14, v16, v17, v21, v22;
    uint8_t v7, v8, v18, v19;
    struct class_14630bb70 *v12;
    uint64_t local_50;
    uint8_t local_48[17];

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
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = sub_144f97130(8);
        if (v13 == 0) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = v13;
            v14 = a2->f0x50_64;
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(uint64_u *)v13 = v14;
        }
    }
    local_50 = a1;
    if (!v2) {
        v15 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v16 = v15 & (uint32_t)a1;
        v17 = *(uint64_u *)(((char *)(v4)) + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            v20 = ((char *)(v4)) + 16;
            do {
                v16 = (uint32_t)(((v16 << 4) + (uint64_t)v20 - (uint64_t)v4) >> 4) & v15;
                v21 = v16 << 4;
                v22 = *(uint64_u *)(((char *)(v4)) + v21);
                v19 = v22 != 0;
            } while (v22 != 0 && v22 != a1);
        }
        if (v19 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_48;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

uint64_t sub_1429b28e0(void *a1, uint16_t a2, struct s_1429b28e0_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a2 == 0) {
        sub_1407cc710(&local_18);
        v1 = local_18;
    } else {
        v1 = *(uint64_u *)a1;
    }
    a3->f0x50_64 = v1;
    return v1;
}

uint64_t class_14630ca30__vf1(uint64_t a1, uint64_t a2, struct s_1429b2910_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630ca60 *v12;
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
    v12 = (struct class_14630ca60 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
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

uint64_t class_14630ca60::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_140096210_0 *v6, *v7;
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
    v5 = (uint32_t)v3 << 5;
    v6 = (struct s_140096210_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_140096210(v7);
                v7 = ((struct s_140001830_35 *)(((char *)((void *)v7)) + 32));
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_140096210_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630ca60::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_140096210_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 5;
    v5 = (struct s_140096210_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_140096210(v6);
                v6 = ((struct s_140001830_35 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_140096210_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630ca60 *class_14630ca60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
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

uint64_t class_14630c9e0__vf1(uint64_t a1, uint64_t a2, struct s_1429b2c30_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630ca10 *v12;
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
    v12 = (struct class_14630ca10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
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

uint64_t class_14630ca10::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6, *v7;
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
    v5 = (uint32_t)v3 << 5;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_140f3e620(v7);
                v7 = ((char *)(v7)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630ca10::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 5;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_140f3e620(v6);
                v6 = ((char *)(v6)) + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630ca10 *class_14630ca10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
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

uint64_t class_14630c990__vf1(uint64_t a1, uint64_t a2, struct s_1429b2f50_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c9c0 *v12;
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
    v12 = (struct class_14630c9c0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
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

uint64_t class_14630c9c0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v9;
    uint16_t v3;
    void *v6;
    struct s_1429b3280_0 *v7, *v8;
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
        sub_140108890(((void *)(v4 - 16)));
    }
    v5 = (uint32_t)v3 << 6;
    v6 = (void *)sub_144f97130(v5 + 16);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = ((struct s_140003340_34 *)(((char *)(v6)) + 16));
        if (v3 != 0) {
            v8 = v7;
            v9 = v5;
            do {
                sub_1429b3280(v8);
                v8 = ((struct s_140003340_34 *)(((char *)((void *)v8)) + 64));
                v9 = v9 - 64;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c9c0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint16_t v3;
    void *v5;
    struct s_1429b3280_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 6;
    v5 = (void *)sub_144f97130(v4 + 16);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = ((struct s_140003340_34 *)(((char *)(v5)) + 16));
        if (v3 != 0) {
            v7 = v6;
            v8 = v4;
            do {
                sub_1429b3280(v7);
                v7 = ((struct s_140003340_34 *)(((char *)((void *)v7)) + 64));
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c9c0 *class_14630c9c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 16)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct s_1429b3280_0 *sub_1429b3280(struct s_1429b3280_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 46) = 0;
    return a1;
}

struct class_14630c950 *class_14630c950::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
