#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6bfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14042e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/task/ai_143c6beb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/text/text_1458b3ef0.h"

int32_t class_146538f40::vf27(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 2) {
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        } else {
            if ((uint32_t)a2 == 1) {
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_143c6c4e0(this, a2, a3, a4);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_143c6c0c0(this);
                return 0;
            }
            if ((uint32_t)a2 != 0) {
                return 1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146538f40::vf28()
{
    uint32_t v1;

    if (sub_143c6c090(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256))) ^ 1;
    }
    return v1;
}

void *sub_143c6c090(uint32_t a1)
{
    struct s_143c6c090_32 *v1;
    void *v2;

    v1 = (struct s_143c6c090_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 9) < 3 ? (void *)v1 : NULL;
    }
    return v2;
}

void sub_143c6c0c0(struct class_146538f40 *a1)
{
    void *v1, *v7, *v27, *v28, *v37, *v38;
    uint32_t v2, v5, v6, v9, v12, v25, v35;
    uint64_t v3, v11, v20, v21, v22, v23, v26, v30, v31, v32, v33, v36;
    struct s_143c6c0c0_32 *v4;
    struct s_143c6c0c0_34 *v8;
    struct s_143c6c0c0_37 *v10;
    struct s_143c6c0c0_35 *v13;
    struct s_143c6c0c0_36 *v14;
    uint128_t v15, v16;
    struct s_1451b12d0_0 *v17;
    struct s_143c6c0c0_38 *v18;
    struct s_143c6c0c0_39 *v19;
    bool v24, v34;
    struct s_143c6c0c0_40 *v29;
    uint8_t local_1e8[305];
    uint8_t local_a0[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[212] = 0x42700000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    v1 = ((char *)((void *)a1)) + 256;
    v2 = a1->f0x128_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        sub_14126a770(((struct s_140fdecc0_1 *)(local_1e8)), ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)));
                        goto L_b8;
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_58);
    sub_1452fe1a0(local_1e8, local_58);
L_b8:
    *(uint32_u *)&local_1e8[64] = 0x20000;
    v8 = (struct s_143c6c0c0_34 *)sub_143c6c090(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        if ((uint8_t)sub_14042e6b0(v9) == 0) {
            sub_144e72fd0(((struct s_14242bfd0_0 *)(local_a0)));
            v10 = (struct s_143c6c0c0_37 *)v8->f0x20_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x60_64;
            }
            if ((uint8_t)sub_140260450(v11, ((struct s_1400095e0_35 *)(local_a0))) != 0) {
                v12 = *(uint32_u *)local_a0;
                *(uint32_u *)&local_1e8[212] = v12;
            }
        } else {
            v13 = (struct s_143c6c0c0_35 *)sub_145056860(v9);
            v14 = (struct s_143c6c0c0_36 *)v13->f0x18_64;
            if (v14 == NULL) {
                v15 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v13)) + 16)));
                *(uint32_u *)&local_1e8[212] = v15;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v13->f0x8c_f32 * v14->f0x9c_f32,   &v16);
                *(uint32_u *)&local_1e8[212] = v16;
            }
        }
        v17 = (struct s_1451b12d0_0 *)sub_144fe37f0(v8->f0x9c_32);
        if (v17 != NULL) {
            v18 = (struct s_143c6c0c0_38 *)sub_1451b12d0(v17);
            if (v18 != NULL) {
                *(uint32_u *)&local_1e8[212] = (uint32_t)sub_14515d830(v18->f0xc_32, v18->f0x10_32, 1);
            }
        }
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) break;
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 == v23) {
                v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                v26 = v19->f0x28_64 + v21;
                *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                v27 = (void *)v19->f0x0_64;
                if (v27 == NULL) break;
                v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
                if (v19->f0x18_64 != 0) {
                    sub_14004c030(v19, v28);
                }
                ((struct class_1466a8e70 *)((struct class_1466a8e70 *)v28))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), a1->f0x140_f32 + *(float_u *)&g_1492dc148, 0);
                *(ptr_u *)local_a0 = v28;
                sub_1412129f0(v8, local_a0);
                goto L_b30;
            }
            v20 = v24 ? v20 : v23;
        }
        __trap("bp");
    }
L_b30:
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) break;
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
        v34 = v30 == v33;
        if (v30 == v33) {
            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v36 = v29->f0x28_64 + v31;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
            v37 = (void *)v29->f0x0_64;
            if (v37 == NULL) break;
            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v38);
            }
            ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v38))->ctor(((struct s_1401013c0_1 *)(v1)), 0, 0.34906584f, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v38)), 0);
            return;
        }
        v30 = v34 ? v30 : v33;
    }
    __trap("bp");
}

void sub_143c6c4e0(struct class_146538f40 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143c6c4e0_33 *v1;

    v1 = (struct s_143c6c4e0_33 *)sub_143c6c090(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 497, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}
