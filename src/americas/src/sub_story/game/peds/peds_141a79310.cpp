#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a79310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/text/text_14277f5f0.h"
#include "americas/src/sub_story/game/task/ai_1434284e0.h"
#include "americas/src/sub_story/game/camera/camera_144a4d260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1458195c0.h"

int32_t class_1464eded0::vf6(struct s_141a79310_1 *a2, void *a3)
{
    uint128_t xmm6;
    struct s_141a79310_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v14, v17, v32, v34, v35, v41, v42, v43, v44, v45, v46, v47, v49, v50,
        v51, v52, v55;
    struct s_141a79310_33 *v3;
    struct s_144fe0120_1 *v4;
    bool v5, v12, v19, v25, v26, v39, v53;
    struct s_141a79310_34 *v6;
    struct s_141a79310_35 *v7;
    uint32_t v13, v16, v24, v27, v29, v30, v31, v33, v54;
    void *v15, *v18, *v56, *v57;
    uint8_t v20, v22, v23, v40;
    struct s_141a79310_36 *v21;
    struct s_141a79310_38 *v28;
    struct s_141a79310_40 *v36;
    struct s_141a79310_42 *v37;
    struct s_141a79310_41 *v38;
    struct s_141a79310_45 *v48;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141a79310_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144fab120(v1->f0x9c_32)));
    local_f0 = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141a79310_33 *)a2->f0x50_64;
    v4 = (struct s_144fe0120_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v5 = v3 == NULL;
    if (v5 || this->f0x19_8 == 0) {
        v6 = NULL;
    } else if (v3->f0x10_32 != 259) {
        v6 = NULL;
    } else {
        xmm6 = *(uint128_t *)(((char *)((void *)v3)) + 208);
        v6 = (struct s_141a79310_34 *)sub_14130ca10();
        if (v6 != NULL) {
            local_68 = xmm6;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_e8)), &local_68);
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v6))->ctor(((struct s_14048a690_39 *)(&local_e8)));
        }
    }
    if (v4 != NULL && v6 == NULL) {
        if (this->f0x24_8 == 0) {
            if ((uint8_t)sub_144fe0120(v1, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                return 0;
            }
        }
        if (this->f0x18_8 == 0) {
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 == v11) {
                    v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v14 = v7->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                    v15 = (void *)v7->f0x0_64;
                    if (v15 == NULL) break;
                    v6 = ((struct class_1466ca950 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                    if (v7->f0x18_64 != 0) {
                        sub_14004c030(v7, v6);
                    }
                    sub_145224aa0(((struct s_1400ff690_0 *)(&local_e8)), v4);
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v6))->ctor(((struct s_14048a690_39 *)(&local_e8)));
                    goto L_b16;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
        local_98 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_98, &local_a8);
        v6 = (struct s_141a79310_34 *)sub_14130ca10();
        if (v6 != NULL) {
            local_78 = local_a8;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_e8)), &local_78);
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v6))->ctor(((struct s_14048a690_39 *)(&local_e8)));
        }
    }
L_b16:
    if (!v5 && v6 == NULL) {
        v16 = this->f0x10_32;
        if (v16 != 1) {
            if (v16 != 2) goto L_b70;
            VCALL(v3, 73)(v3, &local_e8);
            v17 = (uint64_t)&local_e8;
        } else {
            VCALL(v3, 72)(v3, &local_e8);
            v17 = (uint64_t)&local_e8;
        }
        xmm6 = *(uint128_t *)v17;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(xmm6, 0)) & 7) == 0) {
            VCALL(v3, 59)(v3, &local_e8);
            xmm6 = local_e8;
        }
    L_b70:
        v6 = (struct s_141a79310_34 *)sub_14130ca10();
        if (v6 != NULL) {
            local_88 = xmm6;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_e8)), &local_88);
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v6))->ctor(((struct s_14048a690_39 *)(&local_e8)));
        }
    }
    local_f8 = (uint64_t)v4;
    if (v6 == NULL) {
        return 0;
    }
    v18 = (void *)sub_144e23bb0(v1->f0x9c_32);
    v19 = v18 == NULL;
    if (v19) {
        v20 = 0;
    } else if ((*(uint8_t *)(((char *)(v18)) + 16) & 0x10) != 0) {
        v20 = 1;
    } else {
        v20 = *(uint8_t *)(((char *)(v18)) + 20) & 1;
    }
    v21 = (struct s_141a79310_36 *)local_f0;
    v6->f0x7a6_8 = v20;
    if ((uint8_t)sub_1416f3c30(*(uint32_u *)(v21->f0x168_64 + 156)) != 0) {
        v6->f0x7aa_8 = 1;
    }
    v22 = this->f0x1c_8;
    if (v6->f0x610_8 != v22) {
        v6->f0x610_8 = v22;
    }
    v23 = this->f0x1a_8;
    local_100 = (uint64_t)v3;
    v6->f0x7a3_8 = v23;
    v6->f0x7ae_8 = this->f0x23_8;
    v24 = this->f0x14_32;
    v25 = v24 == 20;
    v26 = v24 == 0;
    if (local_f8 == 0 || (v25 | v26) == 0) {
        v27 = v24;
    } else {
        v27 = (uint8_t)sub_14277f770(((struct s_1400016d0_33 *)(local_f8)), 1) != 0 ? 5 : v24;
    }
    v28 = (struct s_141a79310_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v28 != NULL) {
        if ((uint8_t)sub_144eada70(v28->f0x14_32, v28->f0x40_8, 4) != 0) {
            v27 = (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v1, v27, 4)))   + 253) & 0x10) != 0 ? 4 : v27;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v28, 4, 4)   != 0) {
            v27 = (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v1, v27, 4)))   + 253) & 0x10) != 0 ? 4 : v27;
        } else if (v28->f0x16f0_32 == 0xb283e4e4) {
            v27 = (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v1, v27, 4)))   + 253) & 0x10) != 0 ? 4 : v27;
        }
    }
    if (this->f0x21_8 == 1) {
        if (local_100 != 0 && *(uint32_u *)(local_100 + 16) == 17) {
            v29 = *(uint32_u *)(local_100 + 260);
            v27 = v29 != 20 ? v29 : v27;
        }
    } else if (this->f0x22_8 == 1) {
        v30 = *(uint32_u *)*(uint64_u *)(local_f0 + 416);
        if (local_f8 == 0) {
            v31 = 0;
        } else {
            v32 = sub_144f94120(*(uint32_u *)(local_f8 + 156));
            if (v32 == 0) {
                v31 = 0;
            } else {
                v31 = *(uint32_u *)v32;
            }
        }
        if (local_100 != 0) {
            v33 = *(uint32_u *)(local_100 + 56);
            if (v33 != 0) {
                v34 = v33;
            } else {
                v34 = *(uint32_u *)(local_100 + 16);
            }
            v35 = sub_1434284e0(v34, v30, v31);
            v27 = (uint32_t)v35 != 20 ? (uint32_t)v35 : v27;
        }
    }
    v36 = (struct s_141a79310_40 *)local_100;
    if (v19) {
        v37 = (struct s_141a79310_42 *)local_f8;
    } else {
        v38 = (struct s_141a79310_41 *)sub_145130f70(v18, 1);
        if (v38 != NULL) {
            v37 = (struct s_141a79310_42 *)local_f8;
            if ((v38->f0x5a_8 & 0x40) != 0) {
                v27 = (int32_t)v27 < 1 ? 5 : v27;
            }
        } else {
            v37 = (struct s_141a79310_42 *)local_f8;
        }
    }
    v6->f0x6f0_32 = v27;
    v39 = v37 == NULL;
    if (v39) {
        v40 = 0;
    } else {
        v40 = *(uint64_u *)(local_f0 + 200) == (uint64_t)v37;
    }
    if (this->f0x1d_8 != 0) {
        v41 = 4;
        sub_141a79ab0(v6, v41, 0);
    } else if ((this->f0x1e_8 & v40) == 0) {
        if (this->f0x1b_8 == 1) {
            v42 = 5;
            sub_141a79ab0(v6, v42, 0);
        }
    } else {
        v43 = 4;
        sub_141a79ab0(v6, v43, 0);
    }
    if ((v40 | (this->f0x1f_8 ^ 1)) == 0) {
        sub_141a79ab0(v6, 3, 0);
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(local_f0))))) + 77) != 0) {
        if (v39) goto L_b47;
    } else {
        if (v39) goto L_b47;
        if ((uint8_t)sub_144e52850(v37->f0x9c_32) != 0) {
            if ((uint8_t)sub_144f4e390(((uint64_t)(v37)), 4) == 0) {
                sub_141a79ab0(v6, 3, 27);
            } else if ((uint8_t)sub_144f4e390(((uint64_t)(v37)), 2) == 0) {
                sub_141a79ab0(v6, 3, 27);
            } else if ((uint8_t)sub_144f4e390(((uint64_t)(v37)), 8) == 0) {
                sub_141a79ab0(v6, 3, 27);
            }
        }
    }
    if (this->f0x20_8 == 1 && (v1->f0xe8_32 & 0x380000) != 0x180000) {
        v44 = sub_144f3aef0(v1->f0x9c_32);
        if (v44 != 0) {
            v45 = sub_1450e52e0(((void *)(v44 + 16)), 140);
            if ((uint32_t)v45 != 0) {
                v46 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v45, 140);
                if ((uint32_t)v46 <= this->f0x2c_32) goto L_b47;
            }
        }
        if ((uint8_t)sub_144a4d260(v37) != 0) {
            sub_141a79ab0(v6, 3, 28);
        }
    }
L_b47:
    if (v36 != NULL && v36->f0x10_32 == 17) {
        v6->f0x7a0_8 = v36->f0x108_8;
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_e8)), v37);
        v47 = sub_1458195c0(((struct s_142102e40_32 *)(v36)), v1, ((struct s_1400ca9a0_35 *)(&local_e8)));
        sub_141a79ab0(v6, (uint32_t)v47, 58);
    }
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v49 = v48->f0x20_64;
    for (;;) {
        if ((uint32_t)v49 == 0x1fffe) break;
        v50 = (uint64_t)(uint32_t)v49 << 2;
        v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
        v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
        v53 = v49 == v52;
        if (v49 == v52) {
            v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
            v55 = v48->f0x28_64 + v50;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
            v56 = (void *)v48->f0x0_64;
            if (v56 == NULL) break;
            v57 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
            if (v48->f0x18_64 != 0) {
                sub_14004c030(v48, v57);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v57))->ctor_3(v6);
            *(ptr_u *)a3 = v57;
            return ((uint64_t)v57 & 0xffffffffffffff00) | 1;
        }
        v49 = v53 ? v49 : v52;
    }
    __trap("bp");
}
