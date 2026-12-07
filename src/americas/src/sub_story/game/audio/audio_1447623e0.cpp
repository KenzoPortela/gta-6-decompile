#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1447623e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710300.h"
#include "americas/src/sub_story/game/task/ai_142cd8870.h"
#include "americas/src/sub_story/game/audio/audio_142dccb70.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143c70430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"

int32_t class_146671fc0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144762930(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144762b90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144762a00(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144762e20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144762cf0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143445140(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c70430(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146671fc0::vf28()
{
    struct s_1447624c0_32 *v1;
    struct s_140392f60_0 *v2;
    v256_t v3;
    uint8_t local_48[52];

    v1 = (struct s_1447624c0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144762900(v1, this->f0x1b0_8) != 0) {
        v2 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(v256_u *)(((char *)((void *)v2)) + 36);
            *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v2)) + 56);
            *(v256_u *)local_48 = v3;
            sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 0, 0);
            sub_14062fb00(v2, 0, 4, local_48);
        }
    }
    return 0;
}

void class_146671fc0::vf31()
{
    sub_144762760(this, 0);
    sub_144762830(*(uint32_u *)(this->f0x10_64 + 156));
    sub_1447628d0(this); return;
}

int32_t class_146671fc0::vf118(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;

    v1 = sub_141b6f430(a2);
    v2 = a3 != 1;
    if ((v2 | (uint8_t)v1) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((int32_t)a2 >= 0) {
            if (a2 > 4) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 3:
                break;
            case 1:
                if (!v2) {
                    ((void (*)(FD_ANYARGS))sub_144762610)(this, 60);
                    return 0;
                }
                break;
            case 2:
                if (a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if (a3 != 0) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1447626b0)(this, 60);
                return 0;
            case 4:
                if (a3 == 1) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
}

void sub_144762610(struct class_146671fc0 *a1)
{
    uint64_t v1, v3;
    struct s_140264ac0_0 *v2;
    uint8_t v4;
    uint8_t local_11;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = sub_14044d3a0(v2, 0xb558e713);
    v4 = (uint8_t)a1->f0x198_32 & 4;
    if (((v4 == 0) | (uint8_t)v3) == 0) {
        local_11 = 1;
        sub_140264ac0(v2, 0xb558e713, &local_11, 0x8000);
        sub_144762760(a1, 1); return;
    }
    if (v4 == 0) {
        sub_144762830(*(uint32_u *)(a1->f0x10_64 + 156)); return;
    }
    return;
}

void sub_1447626b0(struct class_146671fc0 *a1)
{
    struct s_1447626b0_32 *v1;
    struct s_14183f7c0_1 *v2;
    uint8_t local_118[21];
    uint8_t local_100[213];

    v1 = (struct s_1447626b0_32 *)a1->f0x10_64;
    sub_14183f490(((struct s_14183f490_0 *)(local_118)), 0);
    *(uint8_t *)&local_100[212] = *(uint8_t *)&local_100[212] & 0xfd;
    *(uint32_u *)&local_100[200] = 0;
    *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    *(uint64_u *)&local_118[13] = a1->f0x13d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 328)));
    *(uint64_u *)&local_100[24] = a1->f0x160_64;
    v2 = (struct s_14183f7c0_1 *)sub_14183f8d0(v1, ((struct s_1404e9720_34 *)(local_118)));
    if (v2 != NULL) {
        sub_14183f7c0(v1->f0x9c_32, v2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    }
    return;
}

void sub_144762760(struct class_146671fc0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (a2 == 0) {
            local_1b = 255;
            sub_140ac7480(v2, 0xe3e15104, ((uint64_t)(sub_144762880)), a1, ((uint64_t)(&local_1b)));
            local_1c = 255;
            sub_140ac7480(v2, 0x8f5df8a6, ((uint64_t)(sub_144762890)), a1, ((uint64_t)(&local_1c)));
        } else {
            local_19 = 255;
            sub_1409e5a90(v2, 0xe3e15104, ((uint64_t)(sub_144762880)), a1, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_1409e5a90(v2, 0x8f5df8a6, ((uint64_t)(sub_144762890)), a1, ((uint64_t)(&local_1a)));
        }
    }
    return;
}

uint64_t sub_144762830(uint32_t a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
        v1 = sub_14044d3a0(v2, 0xb558e713);
        if ((uint8_t)v1 != 0) {
            return sub_1402191e0(v2, 0xb558e713);
        }
    }
    return v1;
}

uint64_t sub_144762880(struct s_144762880_0 *a1)
{
    return sub_1447628f0(*(uint32_u *)(a1->f0x10_64 + 156));
}

int32_t sub_144762890(struct s_1447628a0_0 *a1)
{
    return sub_1447628a0(a1);
}

int32_t sub_1447628a0(struct s_1447628a0_0 *a1)
{
    uint32_t v1, v2, v3;

    sub_1447628d0(((struct class_146671fc0 *)(a1)));
    v1 = a1->f0x198_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = v1 & 0xfffffffb;
        a1->f0x198_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_1447628d0(struct s_1447628d0_0 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 444, 0); return;
}

uint64_t sub_1447628f0(uint32_t a1)
{
    return sub_144762830(a1);
}

int8_t sub_144762900(struct s_144762900_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a2 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144dd7510(a1->f0x9c_32);
        v1 = v2 == 0;
    }
    return v1;
}

void sub_144762930(struct class_146671fc0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v11;
    uint8_t v2, v8;
    uint64_t v3, v10;
    struct s_144762930_32 *v4;

    v1 = a1->f0x180_32;
    v2 = 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (v6 & v5) ^ v5;
            v2 = (v4->f0x0_64 == 0) | ((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | v7) != 0);
        }
    }
    v8 = ((a1->f0x1b0_8 & 4) == 0) & v2;
    v9 = a1->f0x198_32;
    if (((uint8_t)v9 & 1) != v8) {
        a1->f0x198_32 = v8 | (v9 & 0xfffffffe);
    }
    v10 = sub_144763750(a1);
    v11 = a1->f0x198_32;
    if ((uint8_t)v10 != (uint8_t)((v11 & 2) >> 1)) {
        a1->f0x198_32 = (v11 & 0xfffffffd) + ((uint64_t)(uint8_t)v10 << 1);
    }
    return;
}

void sub_144762a00(struct class_146671fc0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10;
    struct s_144762a00_32 *v3;
    void *v6, *v9;
    struct s_144762a00_33 *v7;
    struct s_14529f360_0 *v8;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    sub_144763040(a1);
    sub_1447632b0(a1);
    sub_144763380(a1);
    if ((a1->f0x1b0_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x180_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_144762a00_33 *)a1->f0x10_64;
        if (v3->f0x8_32 * (uint32_t)v2 + (uint64_t)v6 != (uint64_t)v7) {
            v8 = (struct s_14529f360_0 *)sub_144dd79f0(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_4e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
                v10 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4c8[112] = 0;
                *(uint64_u *)&local_4c8[136] = v10;
                *(uint64_u *)&local_4c8[120] = 0;
                *(uint32_u *)&local_4c8[160] = 0xbf800000;
                *(uint32_u *)&local_4c8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1400016d0_33 *)(v9)));
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
                sub_140f20540(v8, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            }
        }
    }
    return;
}

void sub_144762b90(struct class_146671fc0 *a1)
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2, v4, v11;
    uint32_t v3, v6, v7, v10;
    struct s_144762b90_33 *v5;
    void *v8, *v9;
    struct s_144762b90_32 *v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1b0_8;
    v2 = (rdx & 0xffffffffffffff00) | v1;
    if ((v1 & 0x10) != 0) {
        v3 = a1->f0x180_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            if (*(uint8_t *)(((char *)(v8)) + v5->f0x8_32 * (uint32_t)v4 + 48) == 3) {
                                v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                                v10 = *(uint32_u *)(((char *)(v9)) + 156);
                                if (sub_144db7b80(v10) == 0) {
                                    v2 = (uint32_t)v2;
                                } else {
                                    if ((uint8_t)sub_144e3fa30(v10) != 0) {
                                        v11 = 2;
                                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                                        sub_144ecf9b0(); return;
                                    }
                                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f54fe0)(v9, 2)   != 0) {
                                        v11 = 2;
                                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                                        sub_144ecf9b0(); return;
                                    }
                                    v2 = a1->f0x1b0_8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_144762b90_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144762900(v12, v2) != 0) {
        if ((uint8_t)sub_144762ee0(v12->f0x9c_32, a1->f0x1bc_32) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    if ((a1->f0x198_8 & 2) != 0) {
        sub_144762f20(a1);
        v11 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
        sub_144ecf9b0(); return;
    }
    v11 = ((uint64_t)((a1->f0x1b0_8 & 0x10) == 0) << 1) + 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
    sub_144ecf9b0(); return;
}

void sub_144762cf0(struct class_146671fc0 *a1)
{
    struct s_144762cf0_32 *v1;
    struct s_144762cf0_33 *v2;
    struct s_144762cf0_34 *v3;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[21];
    uint8_t local_f0[213];

    v1 = (struct s_144762cf0_32 *)a1->f0x10_64;
    sub_14183f490(((struct s_14183f490_0 *)(local_108)), 0);
    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    *(uint64_u *)&local_108[13] = a1->f0x13d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 328)));
    *(uint64_u *)&local_f0[24] = a1->f0x160_64;
    *(uint64_u *)&local_f0[156] = 0x4040000040000000;
    *(uint8_t *)&local_f0[212] = *(uint8_t *)&local_f0[212] & 0xfd;
    *(uint32_u *)&local_f0[200] = 0;
    v2 = (struct s_144762cf0_33 *)sub_1452e3b70(v1->f0x9c_32);
    if (v2 != NULL) {
        *(uint32_u *)&local_f0[104] = v2->f0x4_32;
    }
    v3 = (struct s_144762cf0_34 *)sub_14183f8d0(v1, ((struct s_1404e9720_34 *)(local_108)));
    if (v3 != NULL) {
        v3->f0x2b8_32 = 3;
        sub_14183f7c0(v1->f0x9c_32, v3);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
    }
    if ((a1->f0x1b0_8 & 0x20) == 0) {
        *(ptr_u *)local_128 = &local_130;
        *(ptr_u *)&local_128[8] = (void *)sub_144762e60;
        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
        local_130 = (uint64_t)v1;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
    }
    a1->f0x1c0_8 = 4;
    return;
}

void sub_144762e20(struct class_146671fc0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_144ecf9b0(); return;
}

void sub_144762e60(void *a1)
{
    struct s_1419fd800_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[212];
    uint8_t local_c8[184];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1d8)));
        local_1ec = 0x8b200518;
        sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d8[210] != 0) {
            v2 = *(uint64_u *)&local_1d8[200];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

int8_t sub_144762ee0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144f99170(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d90500(v1, a2) != 0) {
            return 0;
        }
    }
    sub_144762830(a1);
    return 1;
}

void sub_144762f20(struct class_146671fc0 *a1)
{
    struct s_144762f20_32 *v1;
    struct s_144762f20_33 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_1401331f0_1 *v5;
    struct s_144762f20_34 *v6;
    void *v9;
    struct s_144762f20_35 *v10;

    v1 = (struct s_144762f20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0x1c0_8 = 2;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        return;
    }
    v2 = (struct s_144762f20_33 *)sub_141169b70(v1->f0x9c_32);
    if (v2 == NULL || ((uint32_t)v2->f0x18_16 & 0x120) == 0) {
        return;
    }
    v3 = a1->f0x180_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
    if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    if (*(uint8_t *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v4 + 48) != 3) {
        v5 = NULL;
        sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
    }
    v5 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32));
    v10 = (struct s_144762f20_35 *)sub_144ef6110(*(uint32_u *)(((char *)((void *)v5)) + 156));
    if (v10 != NULL) {
        if (sub_144f81f90(v10->f0x128_32) != 0) {
            sub_142dccb70(((struct s_140007210_32 *)(v2)), v5); return;
        }
    }
    sub_145a46800(((struct s_140962fb0_0 *)(v2)), v5, 0); return;
}

void sub_144763040(struct class_146671fc0 *a1)
{
    struct s_140872830_2 *v1;
    uint32_t v2, v8, v9, v18, v19, v23, v24;
    uint64_t v3, v6, v20;
    struct s_144763040_32 *v4;
    uint8_t v5, v7, v12, v13, v14;
    void *v10;
    bool v11;
    struct s_144763040_34 *v15;
    struct s_144763040_35 *v16;
    struct s_144763040_36 *v17;
    struct s_140872830_3 *v21;
    struct s_144763040_33 *v22;
    struct s_1450cb0e0_0 *v25;
    uint8_t local_1a8[24];
    uint8_t local_190[56];
    uint8_t local_158[32];
    uint64_t local_58;

    if ((a1->f0x1b0_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_140872830_2 *)a1->f0x10_64;
    v2 = a1->f0x180_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = a1->f0x198_8;
            v6 = 0;
            v7 = 1;
        } else {
            v8 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = a1->f0x198_8;
                v6 = 0;
                v7 = 1;
            } else {
                v9 = v4->f0x30_32;
                if ((v8 & v9) != v9) {
                    v5 = a1->f0x198_8;
                    v6 = 0;
                    v7 = 1;
                } else {
                    v10 = (void *)v4->f0x0_64;
                    v11 = v10 == NULL;
                    if (v11) {
                        v5 = a1->f0x198_8;
                        v6 = 0;
                        v7 = 1;
                    } else {
                        if (*(uint8_t *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v3 + 48) == 3) {
                            v12 = a1->f0x198_8;
                            v7 = 1;
                            v6 = (uint32_t)v3 * v4->f0x8_32 + (uint64_t)v10;
                            if (((v11 | v12) & 1) != 0) {
                                v13 = v12;
                                v14 = v13 & 1;
                                goto L_b4;
                            }
                            v15 = (struct s_144763040_34 *)sub_144ef6310(*(uint32_u *)(v6 + 156));
                            if (v15 != NULL) {
                                v16 = (struct s_144763040_35 *)sub_144fce000(v15->f0x14_32);
                                if (v16 != NULL) {
                                    v17 = (struct s_144763040_36 *)sub_144fcdfb0(v16->f0x88_32);
                                    if (v17 != NULL && v17->f0x2b58_32 == 1) {
                                        if (v17->f0xb258_32 - 1 <= 3) {
                                            v14 = 0;
                                            v7 = 0;
                                            goto L_b4;
                                        }
                                        v7 = ~v17->f0xaca8_8 & 1;
                                    }
                                }
                            }
                            v14 = 0;
                            goto L_b4;
                        }
                        v5 = a1->f0x198_8;
                        v6 = 0;
                        v7 = 1;
                    }
                }
            }
        }
    } else {
        v5 = a1->f0x198_8;
        v6 = 0;
        v7 = 1;
    }
    v14 = v5 & 1;
L_b4:
    v18 = a1->f0x1b8_32;
    *(ptr_u *)local_1a8 = v1;
    *(uint64_u *)&local_1a8[8] = v6;
    *(uint8_t *)&local_1a8[16] = v14;
    *(ptr_u *)local_158 = local_1a8;
    *(uint8_t *)&local_1a8[17] = v7;
    *(ptr_u *)&local_158[8] = (void *)sub_144763410;
    *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
    *(uint32_u *)&local_1a8[20] = v18;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    if ((a1->f0x140_8 & 0x7f) == 0) {
        v19 = a1->f0x158_32;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v21 = NULL;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v23 = v22->f0x30_32;
                v24 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                v21 = (struct s_140872830_3 *)((((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64 : 0);
            }
        }
    } else {
        v21 = NULL;
    }
    ((struct class_14628b4f0 *)((struct class_14628b4f0 *)local_158))->ctor_2(v1, v21);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_158)), ((struct s_140057960_0 *)(local_190)));
    *(ptr_u *)local_158 = (void *)&g_1467149b0;
    v25 = (struct s_1450cb0e0_0 *)local_58;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    return;
}

void sub_1447632b0(struct class_146671fc0 *a1)
{
    void *v1;
    uint32_t v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = ((char *)((void *)a1)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = (a1->f0x1b0_8 & 8) == 0 ? (uint32_t)1250 : 3000;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xad890b4;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(v1)));
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 138, v2, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 444, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_144763380(struct class_146671fc0 *a1)
{
    struct s_144763380_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_11;

    v1 = (struct s_144763380_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144762900(v1, a1->f0x1b0_8) == 0) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304))) == 0) {
        return;
    }
    v2 = a1->f0x198_32;
    if (((uint8_t)v2 & 4) == 0) {
        a1->f0x198_32 = v2 | 4;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        local_11 = 1;
        sub_140264ac0(v4, 0xb558e713, &local_11, 0x8000);
        sub_144762760(a1, 1); return;
    }
    return;
}

void sub_144763410(struct s_144763410_0 *a1)
{
    struct s_144763410_32 *v1, *v5, *v17;
    struct s_1419fd800_0 *v2, *v6, *v23;
    uint64_t v3, v4, v7, v8, v10, v16, v22, v24, v25, v26;
    void *v9;
    struct s_144763410_33 *v11;
    uint32_t v12, v15, v18, v21;
    uint8_t v13, v19;
    struct s_144763410_34 *v14;
    struct s_144763410_35 *v20;
    uint32_t local_5cc;
    uint8_t local_5c8[16];
    uint8_t local_5b8[212];
    uint8_t local_4a8[193];
    uint8_t local_3d8[228];
    uint8_t local_2b8[193];
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    if (a1->f0x14_32 == 0) {
        if (a1->f0x10_8 == 1) {
            v1 = (struct s_144763410_32 *)a1->f0x0_64;
            if (v1 != NULL) {
                v2 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
                if (v2 == NULL) {
                    return;
                }
                sub_1407d1e30(((struct class_1466e56c0 *)(local_5c8)));
                sub_1415b4390(((struct s_1415b4390_0 *)(local_5b8)));
                *(uint32_u *)local_3d8 = 0xb8a60a32;
                v3 = (uint64_t)local_5c8;
                v4 = (uint64_t)local_3d8;
                sub_1419fd800(v2, ((void *)(v4)), ((struct s_1408b1e60_1 *)(v3)));
                goto L_b19;
            }
        }
        if (a1->f0x11_8 != 1) {
            v5 = (struct s_144763410_32 *)a1->f0x0_64;
            if (v5 == NULL) {
                return;
            }
            v6 = (struct s_1419fd800_0 *)sub_144dd30d0(v5->f0x9c_32);
            if (v6 == NULL) {
                return;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_5c8)));
            sub_1415b4390(((struct s_1415b4390_0 *)(local_5b8)));
            *(uint32_u *)local_3d8 = 0x9940ed7a;
            v7 = (uint64_t)local_5c8;
            v8 = (uint64_t)local_3d8;
            sub_1419fd800(v6, ((void *)(v8)), ((struct s_1408b1e60_1 *)(v7)));
        } else {
            v9 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
            if (v9 == NULL) {
                return;
            }
            local_5cc = 0xf85dd899;
            sub_1403da480(((struct class_1466e56c0 *)(local_3d8)), &local_5cc);
            sub_141a20850(((struct s_141a20850_0 *)(local_5c8)), ((struct s_1408b1e60_1 *)(local_3d8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
            if (*(uint16_u *)&local_3d8[226] != 0) {
                v10 = *(uint64_u *)&local_3d8[216];
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            *(uint64_u *)&local_4a8[176] = a1->f0x0_64;
            *(uint32_u *)&local_4a8[184] = 0xffffffff;
            *(uint8_t *)&local_4a8[192] = 0;
            *(uint32_u *)&local_4a8[16] = 0x9940ed7a;
            v11 = (struct s_144763410_33 *)a1->f0x8_64;
            if (v11 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = v11->f0x30_8;
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_5b8[40] = v12;
            sub_1403da480(((struct class_1466e56c0 *)(local_1e8)), &local_5cc);
            sub_141a20850(((struct s_141a20850_0 *)(local_3d8)), ((struct s_1408b1e60_1 *)(local_1e8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
            if (*(uint16_u *)&local_1e8[226] != 0) {
                v16 = *(uint64_u *)&local_1e8[216];
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            *(uint64_u *)&local_2b8[176] = a1->f0x8_64;
            *(uint32_u *)&local_2b8[184] = 0xffffffff;
            *(uint8_t *)&local_2b8[192] = 0;
            *(uint32_u *)&local_2b8[16] = 0xa9022c2;
            v17 = (struct s_144763410_32 *)a1->f0x0_64;
            if (v17 == NULL) {
                v18 = 0x1ffff;
            } else {
                v19 = v17->f0x30_8;
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                v21 = (uint32_t)(((uint64_t)v17 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_3d8[56] = v18;
            VCALL(v9, 2)(v9, local_5c8);
            VCALL(v9, 2)(v9, local_3d8);
            sub_140364880(((struct class_146627d10 *)(((char *)(v9)) + 16)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
            if (*(uint16_u *)&local_3d8[226] != 0) {
                v22 = *(uint64_u *)&local_3d8[216];
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
    } else {
        v23 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v23 == NULL) {
            return;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_5c8)));
        sub_1415b4390(((struct s_1415b4390_0 *)(local_5b8)));
        v24 = (uint64_t)&a1->f0x14_32;
        v25 = (uint64_t)local_5c8;
        sub_1419fd800(v23, ((void *)(v24)), ((struct s_1408b1e60_1 *)(v25)));
    }
L_b19:
    sub_1403c9020(((struct s_140008d40_0 *)(local_4a8)));
    if (*(uint16_u *)&local_5b8[210] == 0) {
        return;
    }
    v26 = *(uint64_u *)&local_5b8[200];
    if (v26 == 0) {
        return;
    }
    sub_144d9c130(v26);
    return;
}

int8_t sub_144763750(struct class_146671fc0 *a1)
{
    struct s_144763750_32 *v1;
    struct s_144763750_33 *v2;
    uint16_t v3;
    uint64_t v4;
    uint128_t local_28;

    if ((a1->f0x1b0_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_144763750_32 *)a1->f0x10_64;
    v2 = (struct s_144763750_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x18_16;
        if (((uint32_t)v3 & 0x120) != 0) {
            if ((a1->f0x198_8 & 1) == 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v4 = sub_1447637b0(&local_28);
            return v4;
        }
    }
    return 0;
}

int8_t sub_1447637b0(void *a1)
{
    uint128_t v1;
    struct s_1407e7cc0_0 *v2;
    bool v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[40];

    v1 = *(uint128_t *)a1;
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_6c = 208;
    local_70 = 144;
    local_68 = v1;
    sub_144dc3790(&local_68, local_58);
    v3 = (uint32_t)sub_1453e2820(v2, local_58, 60.0f, ((uint64_t)(local_48)), 4, ((uint64_t)(&local_6c)), ((uint64_t)(&local_70)), 0) != 0;
    return v3;
}
