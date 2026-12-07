#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b59d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/control/control_1409ee0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/peds/peds_141b5a9c0.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/audio/audio_1443b8110.h"
#include "americas/src/sub_story/game/peds/peds_144720830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"
#include "americas/src/sub_story/game/network/network_145863c00.h"
#include "americas/src/sub_story/game/network/network_145863c10.h"
#include "americas/src/sub_story/game/network/network_145863c90.h"
#include "americas/src/sub_story/game/network/network_145863d80.h"
#include "americas/src/sub_story/game/network/network_145863e40.h"
#include "americas/src/sub_story/game/network/network_145864120.h"
#include "americas/src/sub_story/game/network/network_145864160.h"
#include "americas/src/sub_story/game/network/network_1458641d0.h"

int32_t class_14666e750::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 > 16) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 2) {
                sub_141b5a0f0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_141b5a5c0(this, a2, a3, ((uint64_t)(&g_14676c318)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141b5a1e0(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144720830(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141b5a1e0(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_141b5a120(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145863c00(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145863d80(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144720da0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144720880(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144720e90(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144720e30(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144720f00(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75f50(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721060(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144720f90(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                sub_1447214b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721250(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144721100(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                sub_141b5a2e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145863c10(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 2) {
                sub_1447217c0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721730(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1447214e0)(this, a2, (uint32_t)a3, 24);
            return 0;
        case 10:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1458641d0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145864160(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721b70(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144721800(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721d60(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144721c40(this);
            return 0;
        case 13:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144722240(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144721da0(this);
            return 0;
        case 14:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1447223a0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144722380(this);
            return 0;
        case 15:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144721d60(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1447223f0(this);
            return 0;
        case 16:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141b5a0f0(struct class_14666e750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x138_32 = 0x1ffff;
    a1->f0x17c_16 = 0;
    sub_144ecf9b0(); return;
}

void sub_141b5a120(struct class_14666e750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141b5a170(a1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_141b5a870(a1, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_141b5a170(struct class_14666e750 *a1)
{
    if ((uint8_t)sub_141b5a1a0() != 0) {
        sub_145863c90(a1); return;
    }
    sub_141b5a220(a1); return;
}

int8_t sub_141b5a1a0(void)
{
    struct s_141b5a1a0_32 *v1;
    struct s_141b5a1a0_33 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_141b5a1a0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0xcc8d_8 & 0x10) >> 4;
        }
    }
    return 0;
}

void sub_141b5a1e0(struct class_14666e750 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1452dfc40_1 *)sub_141b5a450(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 1);
    }
    sub_144ecf9b0(); return;
}

void sub_141b5a220(struct class_14666e750 *a1)
{
    struct s_141b5a220_32 *v1;
    struct s_140d498f0_0 *v2;
    struct s_141b5a220_33 *v3;
    uint8_t local_c8[16];
    uint8_t local_b8[144];

    if (a1->f0x187_8 != 1) {
        return;
    }
    a1->f0x187_8 = 0;
    v1 = (struct s_141b5a220_32 *)a1->f0x10_64;
    v2 = (struct s_140d498f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        sub_141322380(((struct s_140341340_1 *)(local_c8)), v1);
        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_c8)), ((struct class_1461bf888 *)(local_b8)));
    }
    v3 = (struct s_141b5a220_33 *)a1->f0x28_64;
    if (((v3 == NULL) | (a1->f0x68_32 < 2)) == 0 && (v3->f0xd0_32 & 0x7ff) == 453) {
        sub_140e2b940(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return;
}

void sub_141b5a2e0(struct class_14666e750 *a1)
{
    struct s_141b5a2e0_32 *v1;
    struct s_141b5a2e0_33 *v2;
    struct s_141b5a2e0_34 *v3;
    uint8_t local_19;
    uint64_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_141b5a3e0(a1, &local_18) != 0) {
        return;
    }
    sub_141b5a9c0(((char *)((void *)a1)) + 280, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if (a1->f0x118_64 != 0) {
        sub_141b5a870(a1, 12);
    } else {
        v1 = (struct s_141b5a2e0_32 *)local_18;
        if (v1 == NULL) {
            return;
        }
        if (a1->f0x68_32 != 0) {
            v2 = (struct s_141b5a2e0_33 *)a1->f0x20_64;
            if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 123) goto L_b8;
        }
        v3 = (struct s_141b5a2e0_34 *)sub_144fe39f0(v1->f0x9c_32);
        if (v3 == NULL) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v3->f0x78_64)), 0xffffffff) == 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    L_b8:
        if (v1->f0xfa_8 != 0) {
            return;
        }
        local_19 = 0;
        sub_14170e7d0(&local_19);
        if ((uint8_t)sub_14170e840(4, 0, 0) != 0) {
            sub_143a581e0(4);
            ((void (*)(FD_ANYARGS))sub_141b5a870)(a1, 9, 0);
        }
        if (local_19 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e444b8)));
        }
    }
    return;
}

int8_t sub_141b5a3e0(struct class_14666e750 *a1, void *a2)
{
    uint32_t v1;
    struct s_141b5a3e0_33 *v2;
    uint64_t v3;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 8 > 3 && v1 != 6) {
        return 0;
    }
    v2 = (struct s_141b5a3e0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a2 != NULL) {
        *(ptr_u *)a2 = v2;
    }
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_14525ef70(v2->f0x9c_32) != 0) {
            return 0;
        }
        v3 = 4;
    }
    sub_141b5a870(a1, v3);
    return 1;
}

void *sub_141b5a450(struct s_141b5a450_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_1409ee0c0_0 *v2;
    struct s_141b5a450_33 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint64_t local_3c0;
    uint8_t local_3b8[652];

    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 == 0) {
        return NULL;
    }
    *(ptr_u *)local_3b8 = &local_3c0;
    *(ptr_u *)&local_3b8[8] = (void *)sub_1443b8110;
    local_3c0 = v1;
    *(ptr_u *)&local_3b8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_3b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3b8)));
    v2 = (struct s_1409ee0c0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 18);
    if (v2 == NULL) {
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3b8))->ctor();
        if (*(uint8_t *)&local_3b8[624] == 0) {
            *(uint8_t *)&local_3b8[624] = 1;
        }
        if (*(uint32_u *)&local_3b8[648] != 33) {
            *(uint32_u *)&local_3b8[648] = 33;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1463425e0 *)((struct class_1463425e0 *)v12))->ctor(((struct s_141416500_1 *)(local_3b8)));
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_1409ee0c0(v2) != 0) {
        sub_1457c4300(v2, 18);
    }
    return NULL;
}

void sub_141b5a5c0(struct class_14666e750 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141b5a5c0_32 *v1;
    uint64_t v2, v3, v15, v19, v21, v23, v24, v25;
    uint32_t v4, v6, v7, v8, v9, v16, v22;
    struct s_141b5a5c0_35 *v5;
    void *v10, *v11, *v12;
    struct class_146519000 *v13;
    uint16_t v14, v18;
    struct s_141b5a5c0_33 *v17;
    struct s_141b5a5c0_34 *v20;
    uint8_t local_158[16];
    uint8_t local_140[258];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141b5a5c0_32 *)a1->f0x10_64;
    a1->f0x184_8 = 0;
    if (a1->f0x130_64 != 0) {
        v2 = 15;
        sub_141b5a870(a1, v2);
    } else if (a1->f0x158_64 != 0) {
        v3 = 2;
        sub_141b5a870(a1, v3);
    } else {
        v4 = a1->f0x138_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff) {
                a3 = v7;
            } else {
                v8 = v5->f0x30_32;
                v9 = v7 & v8;
                if (v9 != v8) {
                    a3 = v9;
                } else {
                    v10 = (void *)v5->f0x0_64;
                    if (v10 == NULL) {
                        a3 = v9;
                    } else {
                        v11 = ((char *)(v10)) + v6 * v5->f0x8_32;
                        *(uint16_u *)local_140 = 0;
                        *(uint8_t *)&local_140[2] = 1;
                        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_140[72] = 0;
                        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_140[112] = 0;
                        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_140, 0, v1);
                        if ((uint8_t)sub_1408fc870(((struct s_140090fb0_0 *)(v11)), ((struct s_14004dc20_0 *)(local_140)), ((char *)((void *)a1)) + 380, (a4 & 0xffffffffffffff00) | 1, 0) == 0) {
                            a1->f0x138_32 = 0x1ffff;
                            a1->f0x17c_16 = 0;
                        }
                        v12 = ((char *)((void *)a1)) + 320;
                        v13 = (struct class_146519000 *)sub_14130ca10();
                        if (v13 != NULL) {
                            v14 = a1->f0x17c_16;
                            *(uint128_u *)local_158 = 0;
                            ((struct class_146519000 *)(v13))->ctor(0, v11, v14, *(uint64_u *)local_158, __unset(stack_30));
                        }
                        ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v12))->vf1(((struct class_1463ca1c0 *)(v13)));
                        if (a1->f0x158_64 != 0) {
                            v15 = 2;
                            sub_141b5a870(a1, v15);
                            sub_144ecf9b0();
                            return;
                        }
                        a3 = __clobbered_r8;
                    }
                }
            }
        }
        v16 = v1->f0x9c_32;
        v17 = (struct s_141b5a5c0_33 *)sub_144dd7540(v16);
        if (v17 != NULL) {
            v18 = v17->f0x10_32;
            if (((uint8_t)v18 & 0x20) != 0 && v17->f0x898_64 != 0) {
                if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v16))), 115) == 0) goto L_b20;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v17, 115)   == 0) {
                    sub_145864120(a1, v1->f0x9c_32);
                    sub_144ecf9b0();
                    return;
                }
                sub_145863e40(a1, v1, a3);
                sub_144ecf9b0();
                return;
            }
            if ((v18 >> 11) & 1 && v17->f0x8e8_64 != 0) {
                v19 = 2;
                sub_141b5a870(a1, v19);
                sub_144ecf9b0();
                return;
            }
        }
        v20 = (struct s_141b5a5c0_34 *)sub_1409df570(v1, 0, 1);
        if (v20 != NULL) {
            v21 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v1->f0x9c_32))), 115);
            v22 = v20->f0x9c_32;
            v23 = ((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v22, 115);
            if ((uint8_t)sub_141853600(v22, ((void *)(__noarg))) == 0 && (uint8_t)v21 != 0 && (uint8_t)v23 != 0) {
                v24 = 3;
                sub_141b5a870(a1, v24);
                sub_144ecf9b0();
                return;
            }
        }
    L_b20:
        v25 = 7;
        sub_141b5a870(a1, v25);
    }
    sub_144ecf9b0();
    return;
}
