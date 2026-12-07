#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aaf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b1590.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630c170::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c170_vtbl *)((void *)&g_14630c170));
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
    this->vt = ((struct class_14630c170_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429c0a10(uint64_t a1, struct s_1429c0a10_1 *a2, struct s_1429c0a10_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v17, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630bfc0 *v12;
    uint16_t v13;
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
    v12 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v16 = 0;
                do {
                    sub_1409927b0(((char *)(v15)) + v16);
                    v16 = v16 + 28;
                } while (v14 != v16);
                v17 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), v14);
                a3 = (struct s_1429c0a10_2 *)local_70;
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

void sub_1429c0c00(void *a1, uint64_t a2, struct s_1429c0c00_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11, v12, v13, v15, v18;
    void *v4, *v6, *v14, *v16, *v17, *v20;
    uint16_t v8, v10;
    uint128_t v19;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1409927b0(v6);
        }
        v5 = v5 + 28;
    } while (v3 != v5);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = v3 - 28;
    v8 = a2;
    v9 = 0;
    for (;;) {
        v10 = a3->f0x8_16;
        if (v10 != v8) {
            v11 = v10;
        } else {
            v12 = v8;
            v13 = v12 + 16;
            v14 = (void *)sub_144d9c140(4, v12 + (v13 * 9 + v13 * 18) + 16);
            v15 = v12 * 9 + v12 * 18 + v12;
            memcpy(v14, v4, v15);
            v16 = ((char *)(v14)) + v15;
            if (v14 != NULL) {
                sub_1409927b0(v16);
            }
            sub_1409927b0(((char *)(v16)) + 28);
            sub_1409927b0(((char *)(v16)) + 56);
            sub_1409927b0(((char *)(v16)) + 84);
            sub_1409927b0(((char *)(v16)) + 112);
            sub_1409927b0(((char *)(v16)) + 140);
            sub_1409927b0(((char *)(v16)) + 168);
            sub_1409927b0(((char *)(v16)) + 196);
            sub_1409927b0(((char *)(v16)) + 224);
            sub_1409927b0(((char *)(v16)) + 252);
            sub_1409927b0(((char *)(v16)) + 280);
            sub_1409927b0(((char *)(v16)) + 308);
            sub_1409927b0(((char *)(v16)) + 336);
            sub_1409927b0(((char *)(v16)) + 364);
            sub_1409927b0(((char *)(v16)) + 392);
            sub_1409927b0(((char *)(v16)) + 420);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0xa_16 = v13;
            a3->f0x0_64 = (uint64_t)v14;
            v11 = a3->f0x8_16;
            v4 = v14;
        }
        v17 = ((char *)(a1)) + v9;
        a3->f0x8_16 = v11 + 1;
        v18 = (uint16_t)v11;
        v19 = *(uint128_u *)v17;
        v20 = ((char *)(v4)) + (v18 * 9 + v18 * 18 + v18);
        *(uint128_u *)(((char *)(v20)) + 12) = *(uint128_u *)(((char *)(v17)) + 12);
        *(uint128_u *)v20 = v19;
        if (v7 == v9) break;
        v8 = a3->f0xa_16;
        v4 = (void *)a3->f0x0_64;
        v9 = v9 + 28;
    }
    return;
}

uint64_t sub_1429c0e10(uint64_t a1, struct s_1429c0e10_1 *a2, struct s_1429c0e10_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v16, *v17, *v24;
    uint64_t v5, v6, v10, v11, v14, v15, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c1e0 *v12;
    uint16_t v13;
    struct s_1429c0e10_32 *v18;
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
    v12 = (struct class_14630c1e0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 * 44;
            v15 = sub_144f97130(v14 + 8);
            if (v15 == 0) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                *(uint64_u *)v15 = v13;
                local_78 = v14;
                v16 = (void *)(v15 + 8);
                v17 = v16;
                do {
                    sub_1429c15d0(v17);
                    v17 = ((char *)(v17)) + 44;
                    v14 = v14 - 44;
                } while (v14 != 0);
                v18 = (struct s_1429c0e10_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x10_64)), local_78);
                a3 = (struct s_1429c0e10_2 *)local_70;
                v12->f0x18_8 = 0;
                v12->f0x8_16 = v13;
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

void sub_1429c1000(void *a1, uint16_t a2, struct s_1429c1000_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v10, v12, v13, v18, v20, v21, v23, v26, v28;
    struct s_1429c1000_32 *v4, *v11, *v16, *v17;
    void *v6, *v8, *v14, *v15, *v22, *v24, *v27;
    uint16_t v9;
    int32_t v19, v25;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = a2;
    v3 = v2 * 44;
    v4 = (struct s_1429c1000_32 *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)((void *)v4)) + v5;
        if (v6 != NULL) {
            sub_1429c15d0(v6);
        }
        v5 = v5 + 44;
    } while (v3 != v5);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = 0;
    v8 = ((char *)(a1)) + 4;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != a3->f0x1a_16) {
            v10 = v9;
            v11 = v4;
        } else {
            v12 = (uint64_t)v9 + 16;
            v11 = (struct s_1429c1000_32 *)sub_144d9c140(4, v12 * 44);
            v13 = (uint64_t)v9 * 44;
            if (v9 != 0) {
                v14 = ((char *)((void *)v4)) + v13;
                v15 = ((char *)((void *)v11)) + 4;
                v16 = v11;
                v17 = v4;
                v18 = 0;
                do {
                    if (v16 == NULL) goto continue_1429c1119;
                    v16->f0x0_32 = v17->f0x0_32;
                    *(v256_u *)(((char *)(v15)) + v18 * 44) = v256(0, 0, 0, 0);
                    v19 = v17->f0x24_32;
                    v16->f0x24_32 = v19;
                    if (v19 != 0) {
                        v20 = (int64_t)v19 << 2;
                        v21 = 0;
                        do {
                            *(uint32_u *)(((char *)((void *)v16)) + v21 + 4) = *(uint32_u *)(((char *)((void *)v17)) + v21 + 4);
                            v21 = v21 + 4;
                        } while (v20 != v21);
                    }
                    v16->f0x28_8 = v17->f0x28_8;
                continue_1429c1119:
                    v17 = ((struct s_1429c1000_32 *)(((char *)((void *)v17)) + 44));
                    v16 = ((struct s_1429c1000_32 *)(((char *)((void *)v16)) + 44));
                    v18 = v18 + 1;
                } while (v17 != v14);
            }
            v22 = ((char *)((void *)v11)) + v13;
            if (v11 != NULL) {
                sub_1429c15d0(v22);
            }
            sub_1429c15d0(((char *)(v22)) + 44);
            sub_1429c15d0(((char *)(v22)) + 88);
            sub_1429c15d0(((char *)(v22)) + 132);
            sub_1429c15d0(((char *)(v22)) + 176);
            sub_1429c15d0(((char *)(v22)) + 220);
            sub_1429c15d0(((char *)(v22)) + 264);
            sub_1429c15d0(((char *)(v22)) + 308);
            sub_1429c15d0(((char *)(v22)) + 352);
            sub_1429c15d0(((char *)(v22)) + 396);
            sub_1429c15d0(((char *)(v22)) + 440);
            sub_1429c15d0(((char *)(v22)) + 484);
            sub_1429c15d0(((char *)(v22)) + 528);
            sub_1429c15d0(((char *)(v22)) + 572);
            sub_1429c15d0(((char *)(v22)) + 616);
            sub_1429c15d0(((char *)(v22)) + 660);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0x1a_16 = v12;
            a3->f0x10_64 = (uint64_t)v11;
            v10 = a3->f0x18_16;
        }
        a3->f0x18_16 = v10 + 1;
        v23 = v7 * 44 + (uint64_t)a1;
        v24 = ((char *)((void *)v11)) + (uint64_t)(uint16_t)v10 * 44;
        *(uint32_u *)v24 = *(uint32_u *)v23;
        if ((uint64_t)v24 != v23) {
            v25 = *(uint32_u *)(v23 + 36);
            *(uint32_u *)(((char *)(v24)) + 36) = v25;
            if (v25 != 0) {
                v26 = (int64_t)v25 << 2;
                v27 = ((char *)(v24)) + 4;
                v28 = 0;
                do {
                    *(uint32_u *)(((char *)(v27)) + v28) = *(uint32_u *)(((char *)(v8)) + v28);
                    v28 = v28 + 4;
                } while (v26 != v28);
            }
        }
        v7 = v7 + 1;
        *(uint8_t *)(((char *)(v24)) + 40) = *(uint8_t *)(v23 + 40);
        if (v7 == v2) break;
        v4 = (struct s_1429c1000_32 *)a3->f0x10_64;
        v8 = ((char *)(v8)) + 44;
    }
    return;
}

uint64_t class_14630c1b0__vf1(uint64_t a1, uint64_t a2, struct s_1429c12a0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c1e0 *v12;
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
    v12 = (struct class_14630c1e0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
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

uint64_t class_14630c1e0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v9;
    uint16_t v3;
    void *v6, *v7, *v8;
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
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = (uint64_t)v3 * 44;
    v6 = (void *)sub_144f97130(v5 + 8);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = ((char *)(v6)) + 8;
        if (v3 != 0) {
            v8 = v7;
            v9 = v5;
            do {
                sub_1429c15d0(v8);
                v8 = ((char *)(v8)) + 44;
                v9 = v9 - 44;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c1e0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint16_t v3;
    void *v5, *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 44;
    v5 = (void *)sub_144f97130(v4 + 8);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = ((char *)(v5)) + 8;
        if (v3 != 0) {
            v7 = v6;
            v8 = v4;
            do {
                sub_1429c15d0(v7);
                v7 = ((char *)(v7)) + 44;
                v8 = v8 - 44;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c1e0 *class_14630c1e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_1429c15d0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 9) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

uint64_t class_14630bf90__vf1(uint64_t a1, uint64_t a2, struct s_1429c15f0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bfc0 *v12;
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
    v12 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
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

uint64_t class_14630bfc0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1409927b0(v7);
                v7 = ((char *)(v7)) + 28;
                v8 = v8 - 28;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630bfc0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1409927b0(v6);
                v6 = ((char *)(v6)) + 28;
                v7 = v7 - 28;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630bfc0 *class_14630bfc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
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

struct class_14630c170 *class_14630c170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14630bf00::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630bf00_vtbl *)((void *)&g_14630bf00));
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
    this->vt = ((struct class_14630bf00_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429c1ac0(uint64_t a1, struct s_1429c1ac0_1 *a2, struct s_1429c1ac0_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v18, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bf70 *v12;
    uint16_t v14;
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
    v12 = (struct class_14630bf70 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
        v12->f0x8_16 = 0;
        v14 = a2->f0x8_16;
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
                    sub_1429c4400(((char *)(v16)) + v17);
                    v17 = v17 + 32;
                } while (v15 != v17);
                v18 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(*(uint64_u *)v18)), v15);
                a3 = (struct s_1429c1ac0_2 *)local_70;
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

void sub_1429c1cc0(void *a1, uint64_t a2, struct s_1429c1cc0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429c4400(v5);
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 32;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 5);
            v13 = (uint32_t)v7 << 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429c4400(v14);
            }
            sub_1429c4400(((char *)(v14)) + 32);
            sub_1429c4400(((char *)(v14)) + 64);
            sub_1429c4400(((char *)(v14)) + 96);
            sub_1429c4400(((char *)(v14)) + 128);
            sub_1429c4400(((char *)(v14)) + 160);
            sub_1429c4400(((char *)(v14)) + 192);
            sub_1429c4400(((char *)(v14)) + 224);
            sub_1429c4400(((char *)(v14)) + 256);
            sub_1429c4400(((char *)(v14)) + 288);
            sub_1429c4400(((char *)(v14)) + 320);
            sub_1429c4400(((char *)(v14)) + 352);
            sub_1429c4400(((char *)(v14)) + 384);
            sub_1429c4400(((char *)(v14)) + 416);
            sub_1429c4400(((char *)(v14)) + 448);
            sub_1429c4400(((char *)(v14)) + 480);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v11;
            a3->f0x0_64 = (uint64_t)v12;
            v10 = a3->f0x8_16;
            v3 = v12;
        }
        a3->f0x8_16 = v10 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 5)) = *(v256_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 32;
    }
    return;
}

uint64_t sub_1429c1eb0(uint64_t a1, struct s_1429c1eb0_1 *a2, struct s_1429c1eb0_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630bfc0 *v12;
    uint16_t v13;
    struct s_1429c1eb0_32 *v17;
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
    v12 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v16 = 0;
                do {
                    sub_1409927b0(((char *)(v15)) + v16);
                    v16 = v16 + 28;
                } while (v14 != v16);
                v17 = (struct s_1429c1eb0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x10_64)), v14);
                a3 = (struct s_1429c1eb0_2 *)local_70;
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

void sub_1429c20a0(void *a1, uint64_t a2, struct s_1429c20a0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11, v12, v13, v15, v18;
    void *v4, *v6, *v14, *v16, *v17, *v20;
    uint16_t v8, v10;
    uint128_t v19;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1409927b0(v6);
        }
        v5 = v5 + 28;
    } while (v3 != v5);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = v3 - 28;
    v8 = a2;
    v9 = 0;
    for (;;) {
        v10 = a3->f0x18_16;
        if (v10 != v8) {
            v11 = v10;
        } else {
            v12 = v8;
            v13 = v12 + 16;
            v14 = (void *)sub_144d9c140(4, v12 + (v13 * 9 + v13 * 18) + 16);
            v15 = v12 * 9 + v12 * 18 + v12;
            memcpy(v14, v4, v15);
            v16 = ((char *)(v14)) + v15;
            if (v14 != NULL) {
                sub_1409927b0(v16);
            }
            sub_1409927b0(((char *)(v16)) + 28);
            sub_1409927b0(((char *)(v16)) + 56);
            sub_1409927b0(((char *)(v16)) + 84);
            sub_1409927b0(((char *)(v16)) + 112);
            sub_1409927b0(((char *)(v16)) + 140);
            sub_1409927b0(((char *)(v16)) + 168);
            sub_1409927b0(((char *)(v16)) + 196);
            sub_1409927b0(((char *)(v16)) + 224);
            sub_1409927b0(((char *)(v16)) + 252);
            sub_1409927b0(((char *)(v16)) + 280);
            sub_1409927b0(((char *)(v16)) + 308);
            sub_1409927b0(((char *)(v16)) + 336);
            sub_1409927b0(((char *)(v16)) + 364);
            sub_1409927b0(((char *)(v16)) + 392);
            sub_1409927b0(((char *)(v16)) + 420);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0x1a_16 = v13;
            a3->f0x10_64 = (uint64_t)v14;
            v11 = a3->f0x18_16;
            v4 = v14;
        }
        v17 = ((char *)(a1)) + v9;
        a3->f0x18_16 = v11 + 1;
        v18 = (uint16_t)v11;
        v19 = *(uint128_u *)v17;
        v20 = ((char *)(v4)) + (v18 * 9 + v18 * 18 + v18);
        *(uint128_u *)(((char *)(v20)) + 12) = *(uint128_u *)(((char *)(v17)) + 12);
        *(uint128_u *)v20 = v19;
        if (v7 == v9) break;
        v8 = a3->f0x1a_16;
        v4 = (void *)a3->f0x10_64;
        v9 = v9 + 28;
    }
    return;
}

uint64_t sub_1429c22b0(uint64_t a1, struct s_1429c22b0_1 *a2, struct s_1429c22b0_2 *a3)
{
    uint32_t v1, v3, v20;
    bool v2;
    void *v4, *v9, *v25;
    uint64_t v5, v6, v10, v11, v14, v15, v18, v21, v22, v26, v27;
    uint8_t v7, v8, v23, v24;
    struct class_14630c010 *v12;
    int16_t v13;
    struct s_1407bc5d0_0 *v16, *v17;
    struct s_1429c22b0_32 *v19;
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
    v12 = (struct class_14630c010 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
        v12->f0x8_16 = 0;
        v13 = a2->f0x38_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 6);
            v15 = sub_144f97130(v14 + 8);
            if (v15 == 0) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v14;
                *(uint64_u *)v15 = v13;
                v16 = (struct s_1407bc5d0_0 *)(v15 + 8);
                v17 = v16;
                v18 = (uint64_t)((uint32_t)v13 << 3) * 9;
                do {
                    sub_1407bc5d0(v17);
                    v17 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v17)) + 72));
                    v18 = v18 - 72;
                } while (v18 != 0);
                v19 = (struct s_1429c22b0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v19->f0x30_64)), local_78);
                a3 = (struct s_1429c22b0_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v20 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v21 = v20 & (uint32_t)a1;
        v22 = *(uint64_u *)(((char *)(v4)) + (v21 << 4));
        v23 = v22 != 0;
        if (((v22 != a1) & v23) != 1) {
            v24 = v23;
        } else {
            v25 = ((char *)(v4)) + 16;
            do {
                v21 = (uint32_t)(((v21 << 4) + (uint64_t)v25 - (uint64_t)v4) >> 4) & v20;
                v26 = v21 << 4;
                v27 = *(uint64_u *)(((char *)(v4)) + v26);
                v24 = v27 != 0;
            } while (v27 != 0 && v27 != a1);
        }
        if (v24 != 0) {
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

void sub_1429c24c0(void *a1, uint16_t a2, struct s_1429c24c0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v9, v15, v17, v18, v23, v24;
    struct s_1429c24c0_32 *v3, *v10, *v13, *v14;
    void *v5, *v7, *v11, *v12, *v19, *v20, *v21;
    int16_t v8;
    int32_t v16, v22;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)a2 << 3) * 9;
    v3 = (struct s_1429c24c0_32 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(v5)));
        }
        v4 = v4 + 72;
    } while (v2 != v4);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = 0;
    v7 = ((char *)(a1)) + 32;
    for (;;) {
        v8 = a3->f0x38_16;
        if (__builtin_expect(!!(v8 != a3->f0x3a_16), 0)) {
            v9 = v8;
            v10 = v3;
        } else {
            v10 = (struct s_1429c24c0_32 *)sub_144d9c140(8, (((uint64_t)v8 << 3) + 128) * 9);
            if (v8 != 0) {
                v11 = ((char *)((void *)v3)) + (uint64_t)v8 * 72;
                v12 = ((char *)((void *)v10)) + 32;
                v13 = v10;
                v14 = v3;
                v15 = 0;
                do {
                    if (v13 == NULL) goto continue_1429c25fe;
                    *(v256_u *)v13 = *(v256_u *)v14;
                    *(uint128_u *)(((char *)(v12)) + v15 * 72) = 0;
                    v16 = v14->f0x30_32;
                    v13->f0x30_32 = v16;
                    if (v16 != 0) {
                        v17 = (int64_t)v16 << 2;
                        v18 = 0;
                        do {
                            *(uint32_u *)(((char *)((void *)v13)) + v18 + 32) = *(uint32_u *)(((char *)((void *)v14)) + v18 + 32);
                            v18 = v18 + 4;
                        } while (v17 != v18);
                    }
                    v13->f0x44_8 = v14->f0x44_8;
                    *(uint128_u *)(((char *)((void *)v13)) + 52) = *(uint128_u *)(((char *)((void *)v14)) + 52);
                continue_1429c25fe:
                    v14 = ((struct s_141bd6730_33 *)(((char *)((void *)v14)) + 72));
                    v13 = ((struct s_141bd6730_33 *)(((char *)((void *)v13)) + 72));
                    v15 = v15 + 1;
                } while (v14 != v11);
            }
            v19 = ((char *)((void *)v10)) + (uint64_t)v8 * 72;
            if (v10 != NULL) {
                sub_1407bc5d0(((struct s_1407bc5d0_0 *)(v19)));
            }
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 72)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 144)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 216)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 288)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 360)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 432)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 504)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 576)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 648)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 720)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 792)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 864)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 936)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 1008)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v19)) + 1080)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v8 + 16;
            a3->f0x30_64 = (uint64_t)v10;
            v9 = a3->f0x38_16;
        }
        a3->f0x38_16 = v9 + 1;
        v20 = ((char *)(a1)) + v6 * 72;
        v21 = ((char *)((void *)v10)) + (uint64_t)(uint16_t)v9 * 72;
        *(v256_u *)v21 = *(v256_u *)v20;
        if (v21 != v20) {
            v22 = *(uint32_u *)(((char *)(v20)) + 48);
            *(uint32_u *)(((char *)(v21)) + 48) = v22;
            if (v22 != 0) {
                v23 = (int64_t)v22 << 2;
                v24 = 0;
                do {
                    *(uint32_u *)(((char *)(v21)) + v24 + 32) = *(uint32_u *)(((char *)(v7)) + v24);
                    v24 = v24 + 4;
                } while (v23 != v24);
            }
        }
        v6 = v6 + 1;
        *(uint8_t *)(((char *)(v21)) + 68) = *(uint8_t *)(((char *)(v20)) + 68);
        *(uint128_u *)(((char *)(v21)) + 52) = *(uint128_u *)(((char *)(v20)) + 52);
        if (v6 == a2) break;
        v3 = (struct s_1429c24c0_32 *)a3->f0x30_64;
        v7 = ((char *)(v7)) + 72;
    }
    return;
}

uint64_t sub_1429c27a0(uint64_t a1, struct s_1429c27a0_1 *a2, struct s_1429c27a0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c060 *v12;
    int16_t v13;
    struct s_1429c27a0_32 *v18;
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
    v12 = (struct class_14630c060 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
        v12->f0x8_16 = 0;
        v13 = a2->f0x48_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v17 = 0;
                do {
                    sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 24;
                } while (v16 != v17);
                v18 = (struct s_1429c27a0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x40_64)), local_68);
                a3 = (struct s_1429c27a0_2 *)local_70;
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

void sub_1429c29a0(void *a1, uint64_t a2, struct s_1429c29a0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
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
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429c3d70(((struct s_1429c3d70_0 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x4a_16 = a2;
    a3->f0x40_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 24 - 24;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x48_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(4, (v12 + 128) * 3);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_1429c3d70(((struct s_1429c3d70_0 *)(v15)));
            }
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 24)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 48)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 72)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 96)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 120)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 144)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 168)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 192)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 216)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 240)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 264)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 288)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 312)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 336)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v15)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x4a_16 = v7 + 16;
            a3->f0x40_64 = (uint64_t)v13;
            v10 = a3->f0x48_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x48_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 24;
        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x4a_16;
        v3 = (void *)a3->f0x40_64;
        v8 = v8 + 24;
    }
    return;
}

uint64_t sub_1429c2ba0(uint64_t a1, struct s_1429c2ba0_1 *a2, struct s_1429c2ba0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c0b0 *v12;
    int16_t v13;
    struct s_1429c2ba0_32 *v18;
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
    v12 = (struct class_14630c0b0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c0b0_vtbl *)((void *)&g_14630c0b0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x58_16;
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
                    sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429c2ba0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x50_64)), local_68);
                a3 = (struct s_1429c2ba0_2 *)local_70;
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

void sub_1429c2da0(void *a1, uint64_t a2, struct s_1429c2da0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x50_64 = 0;
    a3->f0x58_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1406f8830(((struct s_14012e600_0 *)(v5)));
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x5a_16 = a2;
    a3->f0x50_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x58_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1406f8830(((struct s_14012e600_0 *)(v13)));
            }
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 8)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 16)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 24)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 32)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 40)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 48)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 56)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 64)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 72)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 80)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 88)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 96)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 104)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 112)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 120)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x5a_16 = v7 + 16;
            a3->f0x50_64 = (uint64_t)v12;
            v10 = a3->f0x58_16;
            v3 = v12;
        }
        a3->f0x58_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x5a_16;
        v3 = (void *)a3->f0x50_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429c2f60(uint64_t a1, struct s_1429c2f60_1 *a2, struct s_1429c2f60_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c100 *v12;
    uint16_t v14;
    struct s_1429c2f60_32 *v18;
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
    v12 = (struct class_14630c100 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c100_vtbl *)((void *)&g_14630c100));
        v12->f0x8_16 = 0;
        v14 = a2->f0x68_16;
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
                    sub_140438820(((char *)(v16)) + v17);
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429c2f60_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x60_64)), v15);
                a3 = (struct s_1429c2f60_2 *)local_70;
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

void sub_1429c3160(void *a1, uint64_t a2, struct s_1429c3160_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x60_64 = 0;
    a3->f0x68_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140438820(v5);
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x6a_16 = a2;
    a3->f0x60_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x68_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_140438820(v14);
            }
            sub_140438820(((char *)(v14)) + 16);
            sub_140438820(((char *)(v14)) + 32);
            sub_140438820(((char *)(v14)) + 48);
            sub_140438820(((char *)(v14)) + 64);
            sub_140438820(((char *)(v14)) + 80);
            sub_140438820(((char *)(v14)) + 96);
            sub_140438820(((char *)(v14)) + 112);
            sub_140438820(((char *)(v14)) + 128);
            sub_140438820(((char *)(v14)) + 144);
            sub_140438820(((char *)(v14)) + 160);
            sub_140438820(((char *)(v14)) + 176);
            sub_140438820(((char *)(v14)) + 192);
            sub_140438820(((char *)(v14)) + 208);
            sub_140438820(((char *)(v14)) + 224);
            sub_140438820(((char *)(v14)) + 240);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x6a_16 = v11;
            a3->f0x60_64 = (uint64_t)v12;
            v10 = a3->f0x68_16;
            v3 = v12;
        }
        a3->f0x68_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x6a_16;
        v3 = (void *)a3->f0x60_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429c3340(uint64_t a1, struct s_1429c3340_1 *a2, struct s_1429c3340_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c150 *v12;
    uint16_t v14;
    struct s_1429c3340_32 *v18;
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
    v12 = (struct class_14630c150 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
        v12->f0x8_16 = 0;
        v14 = a2->f0x78_16;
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
                    sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429c3340_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x70_64)), v15);
                a3 = (struct s_1429c3340_2 *)local_70;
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

void sub_1429c3540(void *a1, uint64_t a2, struct s_1429c3540_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x70_64 = 0;
    a3->f0x78_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1410045e0(((struct s_140317be0_1 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x7a_16 = a2;
    a3->f0x70_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x78_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1410045e0(((struct s_140317be0_1 *)(v14)));
            }
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 16)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 32)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 48)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 64)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 80)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 96)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 112)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 128)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 144)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 160)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 176)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 192)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 208)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 224)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v14)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x7a_16 = v11;
            a3->f0x70_64 = (uint64_t)v12;
            v10 = a3->f0x78_16;
            v3 = v12;
        }
        a3->f0x78_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x7a_16;
        v3 = (void *)a3->f0x70_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t class_14630c120__vf1(uint64_t a1, uint64_t a2, struct s_1429c3720_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c150 *v12;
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
    v12 = (struct class_14630c150 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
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

uint64_t class_14630c150::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1410045e0_0 *v6, *v7;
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
    v6 = (struct s_1410045e0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1410045e0(v7);
                v7 = ((struct s_140317be0_1 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1410045e0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c150::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1410045e0_0 *v5, *v6;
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
    v5 = (struct s_1410045e0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1410045e0(v6);
                v6 = ((struct s_140317be0_1 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1410045e0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c150 *class_14630c150::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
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

uint64_t class_14630c030__vf1(uint64_t a1, uint64_t a2, struct s_1429c3a40_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c060 *v12;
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
    v12 = (struct class_14630c060 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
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

uint64_t class_14630c060::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429c3d70_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v6 = (struct s_1429c3d70_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_1429c3d70(v7);
                v7 = ((struct s_1429c3d70_0 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429c3d70_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c060::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429c3d70_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v5 = (struct s_1429c3d70_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_1429c3d70(v6);
                v6 = ((struct s_1429c3d70_0 *)(((char *)((void *)v6)) + 24));
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429c3d70_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c060 *class_14630c060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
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

struct s_1429c3d70_0 *sub_1429c3d70(struct s_1429c3d70_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    return a1;
}

uint64_t class_14630bfe0__vf1(uint64_t a1, uint64_t a2, struct s_1429c3d90_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c010 *v12;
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
    v12 = (struct class_14630c010 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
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

uint64_t class_14630c010::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v9;
    uint16_t v3;
    void *v6;
    struct s_1407bc5d0_0 *v7, *v8;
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
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    v6 = (void *)sub_144f97130(v5 + 8);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = ((struct s_1407bc5d0_0 *)(((char *)(v6)) + 8));
        if (v3 != 0) {
            v8 = v7;
            v9 = (uint64_t)((uint32_t)v3 << 3) * 9;
            do {
                sub_1407bc5d0(v8);
                v8 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v8)) + 72));
                v9 = v9 - 72;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c010::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint16_t v3;
    void *v5;
    struct s_1407bc5d0_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    v5 = (void *)sub_144f97130(v4 + 8);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = ((struct s_1407bc5d0_0 *)(((char *)(v5)) + 8));
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 9;
            do {
                sub_1407bc5d0(v7);
                v7 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v7)) + 72));
                v8 = v8 - 72;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c010 *class_14630c010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14630bf40__vf1(uint64_t a1, uint64_t a2, struct s_1429c40e0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bf70 *v12;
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
    v12 = (struct class_14630bf70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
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

uint64_t class_14630bf70::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
                sub_1429c4400(v7);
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

uint64_t class_14630bf70::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
                sub_1429c4400(v6);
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

struct class_14630bf70 *class_14630bf70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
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

void *sub_1429c4400(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 15) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_14630bf00 *class_14630bf00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
