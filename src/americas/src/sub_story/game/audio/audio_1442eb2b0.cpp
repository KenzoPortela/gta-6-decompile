#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442eb2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/audio/audio_1442eb210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465cac50::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442eb2b0_32 *v1;
    uint64_t v2, v9, v10, v14, v15, v16;
    struct s_1442eb2b0_33 *v3;
    struct s_1442eb2b0_36 *v4;
    struct s_1442eb2b0_35 *v5;
    struct s_1442eb2b0_37 *v6;
    uint32_t v7, v12;
    void *v8, *v13;
    struct s_1442eb2b0_34 *v11;
    uint128_t v17, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1442eb2b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442eb2b0_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v4 = (struct s_1442eb2b0_36 *)v1->f0x10_64;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = (struct s_1442eb2b0_37 *)v4->f0x20_64;
                for (;;) {
                    v7 = v6->f0xc_32;
                    if (v7 != 0) {
                        v8 = (void *)v6->f0x10_64;
                        v9 = (uint64_t)v7 << 3;
                        v10 = 0;
                        do {
                            v5 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                            if (v5 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x29432610)   != 0) goto break_b20;
                            }
                            v10 = v10 + 8;
                        } while (v9 != v10);
                    }
                    v6 = (struct s_1442eb2b0_37 *)v6->f0x28_64;
                    if (v6 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        } else {
            v11 = (struct s_1442eb2b0_34 *)v3->f0x20_64;
            for (;;) {
                v12 = v11->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x10_64;
                    v14 = (uint64_t)v12 << 3;
                    v15 = 0;
                    do {
                        v5 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                        if (v5 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x29432610)   != 0) goto break_b20;
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
                v11 = (struct s_1442eb2b0_34 *)v11->f0x28_64;
                if (v11 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    break_b20:
        v16 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
        if (((v16 == 0) | (v5 == NULL)) != 0) {
            v2 = 0;
        } else if (sub_140b961d0(v5->f0x20_32) == 0) {
            v2 = 0;
        } else if ((int32_t)v5->f0x24_32 < 0) {
            v2 = 0;
        } else {
            local_68 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_68, &local_58);
            v17 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            v18 = local_58;
            local_88 = *(uint128_t *)(((char *)((void *)v5)) + 160);
            local_78 = v17;
            local_98 = v18;
            v19 = sub_142bf45b0(&local_78, &local_88, &local_98);
            v20 = insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), 0.0f)), 0, 32);
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v20) & v_fcmp_ole32x4(v20, (uint128_t)this->f0x14_32));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
