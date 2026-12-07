#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455443c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_141b8aaf0.h"
#include "americas/src/sub_story/game/audio/audio_14364d590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c08c0.h"

int8_t class_14647ca90::vf6(struct s_14002dec0_36 *a2)
{
    struct s_1455443c0_32 *v1;
    struct s_1455443c0_33 *v2, *v11;
    struct s_1455443c0_34 *v3;
    uint32_t v4, v12, v15, v20, v22, v28;
    void *v5, *v16, *v23, *v25;
    uint64_t v6, v7, v17, v18, v21, v24, v29;
    struct s_1455443c0_35 *v8;
    struct class_146600350 *v9;
    struct s_1455443c0_36 *v10;
    struct s_1455443c0_38 *v13, *v19;
    struct s_1455443c0_37 *v14;
    struct s_1455443c0_39 *v26, *v27;
    uint64_t local_48;

    v1 = (struct s_1455443c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1455443c0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1455443c0_34 *)v2->f0x20_64;
    local_48 = (uint64_t)this;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5392885e)   == 0) goto continue_b7;
            if (v2->f0x8_64 == 0) {
                return 0;
            }
            v9 = (struct class_146600350 *)this->f0x48_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(a2))) == 0) {
                    return 0;
                }
            }
            v10 = (struct s_1455443c0_36 *)v1->f0x18_64;
            if (v10 == NULL) {
                v11 = (struct s_1455443c0_33 *)v1->f0x10_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = (struct s_1455443c0_38 *)sub_1455c08c0(((struct s_14364d590_34 *)(v11->f0x20_64)));
                    if (v13 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = v13->f0x20_32;
                    }
                }
            } else {
                v14 = (struct s_1455443c0_37 *)v10->f0x20_64;
                for (;;) {
                    v15 = v14->f0xc_32;
                    if (v15 != 0) {
                        v16 = (void *)v14->f0x10_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                            if (v19 == NULL) goto continue_b19;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x645ca269)   != 0) {
                                v12 = v19->f0x20_32;
                                goto break_b26;
                            }
                        continue_b19:
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                    v14 = (struct s_1455443c0_37 *)v14->f0x28_64;
                    if (v14 == NULL) {
                        v12 = 0;
                        break;
                    }
                }
            }
        break_b26:
            v20 = this->f0x64_32;
            if (v20 == 0) {
                return 0;
            }
            v21 = v12 >> 5;
            v22 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
            v23 = (void *)this->f0x68_64;
            v24 = (uint64_t)v20 << 5;
            for (;;) {
                v25 = ((char *)(v23)) + 16;
                v26 = ((struct s_1400535c0_34 *)(*(ptr_u *)v25));
                if (v26 == NULL || (*(uint32_u *)(((char *)((void *)v26)) + (v21 << 2) + 28) & v22) == 0) goto continue_b31;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 6))(v26, a2)   != 0) {
                    v27 = ((struct s_1400535c0_34 *)(*(ptr_u *)v25));
                    v28 = this->f0x18_32;
                    v29 = VCALL(v27, 4)(v27, a2);
                    sub_141b8aaf0(((struct s_141b8aaf0_0 *)(v8)), ((char *)((void *)this)) + 8, ((struct s_140003730_35 *)(*(uint64_u *)v25)), v29, v28);
                    return 1;
                }
            continue_b31:
                if (v24 == 32) {
                    return 0;
                }
                v23 = ((char *)(v23)) + 32;
                v24 = v24 - 32;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1455443c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
