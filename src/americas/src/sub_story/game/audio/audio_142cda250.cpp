#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cda250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/renderer/renderer_142cda1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

uint64_t class_14634f2c0::vf20(struct s_142cda250_1 *a2)
{
    struct s_142cda250_33 *v1;
    uint32_t v2, v4, v5, v11, v12, v13, v15, v17, v19, v23, v26, v27, v39, v44;
    struct s_142cda250_34 *v3;
    void *v6, *v10, *v14, *v21, *v41, *v42, *v43;
    uint64_t v7, v22, v24, v32, v34, v35, v36, v37, v40, v45;
    struct s_142cda250_35 *v8;
    struct s_142cda250_36 *v9;
    struct s_142cda250_39 *v16;
    struct s_142cda250_40 *v18;
    struct s_142cda250_41 *v20;
    struct s_142cda250_45 *v25;
    struct s_1400ea540_0 *v28;
    struct s_142cda250_42 *v29;
    struct s_142cda250_43 *v30;
    int32_t v31;
    struct s_142cda250_44 *v33;
    bool v38;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[368];

    v1 = (struct s_142cda250_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_142cda250_35 *)sub_144f200a0(v1->f0x68_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142cda250_36 *)this->f0x20_64;
    v10 = ((char *)(v6)) + v7;
    if (v9 != NULL) {
        v11 = v9->f0x4_32;
        if (v11 != 0) {
            v12 = v11;
        } else {
            v13 = v9->f0x0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_1b8[4] = 0;
                *(uint32_u *)&local_1b8[12] = 0;
            }
            *(uint32_u *)local_1b8 = v13;
            sub_140886cc0(((struct s_140886cc0_0 *)(local_1b8)), ((struct s_1400016d0_33 *)(v10)));
            v14 = ((char *)(v10)) + 156;
            v15 = *(uint32_u *)v14;
            v16 = (struct s_142cda250_39 *)sub_144fe0500(v15);
            if (v16 == NULL) {
                v17 = v15;
            } else {
                sub_14189df40(((struct s_140886cc0_0 *)(local_1b8)), v16->f0x20_32);
                v17 = *(uint32_u *)v14;
            }
            v18 = (struct s_142cda250_40 *)sub_144ef6110(v17);
            if (v18 != NULL) {
                sub_14189df40(((struct s_140886cc0_0 *)(local_1b8)), v18->f0x128_32);
            }
            sub_140886630(&local_1dc, ((struct s_14006aff0_33 *)(local_1b8)));
            v19 = local_1dc;
            if (v19 == 0) goto L_b18;
            v12 = v19;
        }
        v20 = (struct s_142cda250_41 *)sub_141169b70(*(uint32_u *)(((char *)(v10)) + 156));
        if (v20 != NULL) {
            v21 = (void *)v20->f0x40_64;
            if (v21 != NULL) {
                if (*(uint8_t *)(this->f0x20_64 + 8) != 1) {
                    v22 = 0;
                } else {
                    v23 = *(uint32_u *)(a2->f0x108_64 + 3864);
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) {
                        v22 = 0;
                    } else {
                        v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                        if (v25 == NULL) {
                            v22 = 0;
                        } else {
                            v26 = v25->f0x30_32;
                            v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            v22 = (((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
                        }
                    }
                }
                ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
                sub_145750f80(((struct class_1463b7340 *)(local_1b8)), v12, v8, ((struct s_1400016d0_33 *)(v10)), v22, ((uint64_t)(v10)));
                *(uint8_t *)&local_1b8[364] = *(uint8_t *)&local_1b8[364] | 7;
                *(uint8_t *)&local_1b8[225] = *(uint8_t *)&local_1b8[225] | 0x80;
                *(uint8_t *)&local_1b8[348] = 6;
                sub_1412668b0(*(uint64_u *)&local_1b8[336], &local_1dc);
                *(uint32_u *)&local_1b8[364] = *(uint32_u *)&local_1b8[364] | local_1dc;
                VCALL(v21, 3)(v21, local_1b8);
            }
        }
    }
L_b18:
    v28 = (struct s_1400ea540_0 *)sub_140d01e10(v8->f0x9c_32);
    if (v28 != NULL) {
        if (this->f0x28_8 == 1) {
            v29 = (struct s_142cda250_42 *)sub_140dc6230(((struct s_1400016d0_33 *)(v10)), v8, 0);
            if (v29 != NULL) {
                sub_145bb9d70(v29, ((struct s_1400016d0_33 *)(v10)));
                if ((v29->f0xaca8_8 & 1) == 0) {
                    v29->f0xb240_8 = v29->f0xb240_8 | 2;
                } else {
                    local_1d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    sub_144dc3790(&local_1d8, local_1c8);
                    sub_142f47160(v29, ((struct s_1400016d0_33 *)(v10)), v8, local_1c8, 0);
                }
            }
            if ((uint8_t)sub_141629b60(*(uint32_u *)(((char *)(v10)) + 156), (uint16_t)*(uint32_u *)(((char *)(v10)) + 236)) == 0) {
                sub_142dc3e00(v28, ((struct s_1400016d0_33 *)(v10)));
            }
        }
        if (this->f0x29_8 == 1) {
            sub_142dc2a50(((struct s_142dc19d0_0 *)(v28)), v10, 0, 1);
        }
    }
    if (this->f0x29_8 == 0 && this->f0x2c_8 != 1) {
        return 0;
    }
    v30 = (struct s_142cda250_43 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + 156));
    if (v30 == NULL) {
        return 0;
    }
    if ((v30->f0x3c1_8 & 0x40) != 0) {
        v31 = v30->f0x3b8_32;
        if (v31 >= 1) {
            v32 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v30)) + (v32 << 2) + 850) << 16 == 0x18e0000) {
                    return 0;
                }
                v32 = v32 + 1;
            } while ((uint64_t)v31 != v32);
        }
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = v33->f0x20_64;
    for (;;) {
        if ((uint32_t)v34 == 0x1fffe) break;
        v35 = (uint64_t)(uint32_t)v34 << 2;
        v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
        v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
        v38 = v34 == v37;
        if (v34 == v37) {
            v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
            v40 = v33->f0x28_64 + v35;
            *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
            v41 = (void *)v33->f0x0_64;
            if (v41 == NULL) break;
            v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
            if (v33->f0x18_64 != 0) {
                sub_14004c030(v33, v42);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v42))->ctor_2(v8);
            sub_1416fcb80(((struct class_14665f830 *)(v42)), 2);
            if (this->f0x2a_8 == 1) {
                sub_141189ff0(((struct class_14665f830 *)(v42)), 1);
            }
            if (this->f0x2b_8 == 1) {
                v43 = ((char *)(v42)) + 832;
                v44 = *(uint32_u *)v43;
                if (!((v44 >> 22) & 1)) {
                    *(uint32_u *)v43 = v44 | 0x400000;
                }
            }
            if (a2->f0x110_8 != 0) {
                return (uint64_t)v42;
            }
            v45 = a2->f0x108_64 + 4824;
            *(uint64_u *)v45 = *(uint64_u *)v45 | 0x1000000;
            return (uint64_t)v42;
        }
        v34 = v38 ? v34 : v37;
    }
    __trap("bp");
}
