#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446665d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab01d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a70.h"

struct class_14665cbc0 *class_14665cbc0::vf4()
{
    uint64_t v1, v3, v4, v5, v6, v9, v20, v21, v24, v25, v26, v29, v31;
    struct s_1446665d0_32 *v2;
    bool v7;
    uint32_t v8, v14, v39, v41;
    void *v10, *v12, *v13, *v16, *v19, *v22, *v27, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v40,
        *v42;
    struct class_14665cbc0 *v11;
    uint16_t v15, v17, v18, v23, v28;
    uint64_t local_48;

    v1 = this->f0x130_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14665cbc0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14665cbc0 *)(v11))->ctor(v1, 0);
            v12 = (void *)this->f0x170_64;
            if (v12 != NULL) {
                ((struct class_14665cbc0 *)(v11))->vf83(((struct class_1463ca1c0 *)(VCALL(v12, 4)(v12))));
            }
            if ((this->f0x132_8 & 0x20) != 0) {
                if ((void *)v11 != this) {
                    sub_14546b690(((char *)((void *)v11)) + 376, ((struct s_1400016d0_33 *)(this->f0x178_64)));
                }
                *(uint32_u *)(((char *)((void *)v11)) + 384) = this->f0x180_32;
            }
            if ((this->f0x1c0_8 & 1) != 0) {
                v13 = ((char *)((void *)v11)) + 392;
                *(v256_u *)v13 = *(v256_u *)(((char *)((void *)this)) + 392);
                *(uint128_u *)(((char *)((void *)v11)) + 424) = *(uint128_u *)(((char *)((void *)this)) + 424);
                *(uint64_u *)(((char *)((void *)v11)) + 440) = this->f0x1b8_64;
                *(uint32_u *)(((char *)((void *)v11)) + 448) = this->f0x1c0_32;
                *(ptr_u *)v13 = v13;
            }
            v14 = this->f0x1d8_32;
            local_48 = (uint64_t)this;
            *(uint32_u *)(((char *)((void *)v11)) + 472) = v14;
            if ((void *)v11 != this) {
                v15 = this->f0x1d0_16;
                v16 = ((char *)((void *)v11)) + 464;
                if (*(uint16_u *)v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = *(uint16_u *)(((char *)((void *)v11)) + 466);
                    if (v18 != 0) {
                        v19 = *(ptr_u *)(((char *)((void *)v11)) + 456);
                        v20 = (uint64_t)v18 * 688;
                        v21 = 0;
                        do {
                            v22 = ((char *)(v19)) + v21;
                            VCALL(v22, 0)(v22, 0);
                            v21 = v21 + 688;
                        } while (v20 != v21);
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                    }
                    v17 = this->f0x1d0_16;
                }
                v23 = *(uint16_u *)v16;
                if (v23 != v17) {
                    *(uint16_u *)v16 = v17;
                    *(uint16_u *)(((char *)((void *)v11)) + 466) = v17;
                    if (v17 == 0) {
                        *(uint64_u *)(((char *)((void *)v11)) + 456) = 0;
                        goto L_b44;
                    }
                    v24 = (uint64_t)v17 * 688;
                    v25 = sub_144d9c140(16, v24);
                    v26 = 0;
                    do {
                        v27 = (void *)(v25 + v26);
                        if (v27 != NULL) {
                            ((struct class_1466e4b60 *)((struct class_1466e4b60 *)v27))->ctor();
                        }
                        v26 = v26 + 688;
                    } while (v24 != v26);
                    *(uint64_u *)(((char *)((void *)v11)) + 456) = v25;
                    v28 = *(uint16_u *)v16;
                } else {
                    v28 = v23;
                    v25 = *(uint64_u *)(((char *)((void *)v11)) + 456);
                }
                if (v28 != 0) {
                    v29 = (uint64_t)v28 * 688;
                    v30 = (void *)this->f0x1c8_64;
                    v31 = 0;
                    do {
                        v32 = (void *)(v25 + v31);
                        v33 = ((char *)(v30)) + v31;
                        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)(v32)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)(v33)) + 48)));
                        *(uint64_u *)(((char *)(v32)) + 88) = *(uint64_u *)(((char *)(v33)) + 88);
                        *(uint128_u *)(((char *)(v32)) + 72) = *(uint128_u *)(((char *)(v33)) + 72);
                        v34 = ((char *)(v32)) + 112;
                        v35 = ((char *)(v33)) + 112;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v34, *(uint128_u *)v35)) & 7) != 0) {
                            *(uint128_t *)v34 = *(uint128_t *)v35;
                        }
                        v36 = ((char *)(v32)) + 144;
                        v37 = ((char *)(v33)) + 144;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v36, *(uint128_u *)v37)) & 7) != 0) {
                            *(uint128_t *)v36 = *(uint128_t *)v37;
                        }
                        v38 = ((char *)(v32)) + 576;
                        *(uint32_u *)(((char *)(v32)) + 180) = *(uint32_u *)(((char *)(v33)) + 180);
                        *(uint8_t *)(((char *)(v32)) + 192) = *(uint8_t *)(((char *)(v33)) + 192);
                        sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)(v32)) + 208)), ((struct class_14641c978 *)(((char *)(v33)) + 208)));
                        *(v256_u *)v38 = *(v256_u *)(((char *)(v33)) + 576);
                        *(uint64_u *)(((char *)(v32)) + 624) = *(uint64_u *)(((char *)(v33)) + 624);
                        *(uint128_t *)(((char *)(v32)) + 608) = *(uint128_t *)(((char *)(v33)) + 608);
                        *(uint32_u *)(((char *)(v32)) + 632) = *(uint32_u *)(((char *)(v33)) + 632);
                        *(ptr_u *)v38 = v38;
                        v39 = *(uint32_u *)(((char *)(v33)) + 656);
                        v40 = ((char *)(v32)) + 656;
                        if (v39 != *(uint32_u *)v40) {
                            *(uint32_u *)v40 = v39;
                        }
                        v41 = *(uint32_u *)(((char *)(v33)) + 680);
                        v42 = ((char *)(v32)) + 680;
                        if (v41 != *(uint32_u *)v42) {
                            *(uint32_u *)v42 = v41;
                        }
                        v31 = v31 + 688;
                    } while (v29 != v31);
                }
            }
        L_b44:
            if (this->f0x238_8 == 1) {
                sub_145815a70(((struct s_1418c7be0_0 *)(((char *)((void *)v11)) + 544)), this->f0x234_32 + this->f0x230_32 - *(uint32_u *)&g_14abbef40);
            }
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
