#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434649e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/peds/peds_14302d9f0.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/task/ai_143464800.h"
#include "americas/src/sub_story/game/task/ai_144b566f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146409ab0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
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
                sub_14345a480(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143464d70(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143464ea0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143464e50(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143464ea0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143464ee0(this);
            return 0;
        case 3:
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

int32_t class_146409ab0::vf28()
{
    uint32_t v1, v2, v7, v10, v11, v17, v20, v21, v24, v25;
    struct s_143464a90_33 *v3;
    struct s_145454950_0 *v4;
    void *v5, *v6, *v12, *v26;
    uint64_t v8, v18, v22;
    struct s_143464a90_34 *v9;
    struct s_1400825f0_0 *v13;
    uint128_t v14, v15, v16;
    struct s_143464a90_35 *v19;
    struct s_143464a90_36 *v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if (sub_144e58980(v1) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_143464a90_33 *)sub_141394560(this->f0x128_32);
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_144e23920(v3->f0x9c_32) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v4 != NULL) {
        sub_145454950(v4, ((struct s_140cac2c0_32 *)(local_80)));
        v5 = *(ptr_u *)&local_80[8];
        v6 = *(ptr_u *)&local_80[16];
        while (v5 != v6) {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b11;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b11;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b11;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b11;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b11;
            *(ptr_u *)local_80 = v5;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
            for (;;) {
                if ((uint8_t)sub_1400825f0(v13) != 0) {
                    local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_b8, &local_98);
                    local_c8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    v14 = v_fsub32x4(local_a8, local_98);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v2 = 1;
                        sub_144ecf9b0();
                        return v2;
                    }
                }
                v5 = ((char *)(v5)) + 4;
                for (;;) {
                    if (v5 == v6) goto break_b12;
                    v17 = *(uint32_u *)v5;
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v19 != NULL) {
                            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                            if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                                v21 = v19->f0x30_32;
                                if ((v20 & v21) != v21) {
                                    v22 = 0;
                                    goto continue_b25;
                                }
                                v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                                goto continue_b25;
                            }
                        }
                    }
                    v22 = 0;
                continue_b25:
                    if (v22 != 0) {
                        if ((uint32_t)v18 == 0x1ffff) goto break_b12;
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) goto break_b12;
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
                        if (((v24 >> 17) & 0x3ff) != v17 >> 22) goto break_b12;
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) != v25) goto break_b12;
                        break;
                    }
                    v5 = ((char *)(v5)) + 4;
                }
                v26 = (void *)v23->f0x0_64;
                if (v26 == NULL) goto break_b12;
                v13 = ((struct s_1400016d0_33 *)(((char *)(v26)) + v23->f0x8_32 * (uint32_t)v18));
            }
        continue_b11:
            v5 = ((char *)(v5)) + 4;
        }
    }
break_b12:
    v2 = (uint32_t)((struct class_146408570 *)((struct class_146408570 *)this))->vf28();
    sub_144ecf9b0();
    return v2;
}

uint64_t class_146409ab0::vf31()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146408570 *)((struct class_146408570 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_143464d70(struct class_146409ab0 *a1)
{
    struct s_143464d70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;
    uint128_t local_38;
    uint128_t local_28;

    sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), &local_38);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(uint32_u *)&g_148764cc0;
            local_28 = local_38;
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v10))->ctor_3(&local_28, v11);
            sub_141799710(((struct class_1466d9f80 *)(v10)), *(uint32_u *)&g_14a955124);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143464e50(struct class_146409ab0 *a1)
{
    struct s_145224ba0_1 *v1;

    v1 = (struct s_145224ba0_1 *)sub_141394560(a1->f0x128_32);
    if (v1 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14302d9f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 0))), 0); return;
}

void sub_143464ea0(struct class_146409ab0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_144ecf9b0(); return;
}

void sub_143464ee0(struct class_146409ab0 *a1)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_143464ee0_32 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_158[21];
    uint8_t local_140[32];
    uint8_t local_118[21];
    uint8_t local_100[213];

    v1 = (struct s_145224ba0_1 *)sub_141394560(a1->f0x128_32);
    if (v1 == NULL) {
        return;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_118)), 0);
    *(uint8_t *)&local_100[212] = *(uint8_t *)&local_100[212] & 0xfd;
    *(uint32_u *)&local_100[200] = 0;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_158)), v1);
    v2 = *(uint64_u *)&local_158[13];
    *(uint128_t *)local_118 = *(uint128_t *)local_158;
    *(uint64_u *)&local_118[13] = v2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(local_140)));
    *(uint64_u *)&local_100[24] = *(uint64_u *)&local_140[24];
    sub_141391fe0(((struct s_141391fe0_0 *)(local_158)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_158[8] = 0x4080000040000000;
    *(uint8_t *)&local_140[16] = 1;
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
            ((struct class_146409f00 *)((struct class_146409f00 *)v12))->ctor(((struct s_1404e9720_34 *)(local_118)), ((struct s_141392060_2 *)(local_158)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
