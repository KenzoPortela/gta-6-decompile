#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141501010.h"
#include "americas/src/sub_story/game/camera/camera_141701890.h"
#include "americas/src/sub_story/game/script/script_1419271f0.h"
#include "americas/src/sub_story/game/peds/peds_141a04990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145506a00.h"

void class_1466a5c30::vf6()
{
    struct class_1466a5c30 *self = this;
    uint32_t v1, v9, v10, v19, v21, v22, v23, v25, v30;
    struct s_141a04640_35 *v2;
    struct s_141a04640_37 *v3, *v8, *v15, *v17;
    void *v4, *v31;
    uint64_t v5, v12, v13, v14, v20, v24, v26, v32, v33;
    bool v6, v27;
    struct s_141a04640_36 *v7;
    uint128_t v11;
    struct s_141a04640_38 *v16;
    struct s_141a04640_39 *v18;
    struct s_141a04640_32 *v28;
    struct s_141a04640_40 *v29;
    struct s_141a04640_41 *v34;
    uint8_t local_80[72];

    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(ptr_u *)local_80 = (void *)&g_1466a6a00;
    *(v256_u *)&local_80[40] = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = ((struct s_141a04640_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    if (v2 == NULL) {
        v3 = (struct s_141a04640_37 *)self->f0x68_64;
        if (v3 == NULL) goto L_b13;
        sub_140d74990(((struct s_140d74840_0 *)(v3)), 0);
        v4 = ((char *)((void *)self)) + 104;
    } else {
        v5 = sub_140aea170(((struct s_140aea170_0 *)(((char *)((void *)v2)) + 880)), ((struct s_1405faa30_1 *)(local_80)));
        sub_141a04990(((struct s_14005bce0_43 *)(v2)));
        v2->f0x486_8 = 0;
        v2->f0x49f_8 = 0;
        v2->f0x100_32 = 0;
        v6 = (uint8_t)v5 == 0;
        if (!v6) {
            v7 = (struct s_141a04640_36 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v7 != NULL && v7->f0x30_64 != 0) {
                if (((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_80))->vf1() != 0) {
                    v8 = (struct s_141a04640_37 *)self->f0x68_64;
                    if (v8 == NULL) {
                        v9 = 0x3f800000;
                        v10 = 0x3f800000;
                    } else {
                        v10 = v8->f0xd0_32;
                        ((void (*)(FD_ANYARGS))sub_141701970)(v8,   &v11);
                        v9 = v11;
                    }
                    v12 = v2->f0x360_64;
                    v13 = v2->f0x370_64;
                    if (v12 != 0 && v13 != 0 && (v12 != v13 || v2->f0x368_64 != v2->f0x378_64)) {
                        v2->f0x491_8 = 1;
                    }
                    v14 = v2->f0x378_64;
                    v2->f0x360_64 = v13;
                    v2->f0x368_64 = v14;
                    v2->f0x3dc_32 = v9;
                    v2->f0x3e0_32 = v10;
                    v2->f0x458_32 = v2->f0x458_32 + 1;
                }
            }
        }
        *(uint128_u *)&v2->f0x370_64 = 0;
        v15 = (struct s_141a04640_37 *)self->f0x68_64;
        if (v15 == NULL) goto L_b13;
        sub_140d74990(((struct s_140d74840_0 *)(v15)), 0);
        if (v6) {
            v4 = ((char *)((void *)self)) + 104;
        } else {
            v16 = (struct s_141a04640_38 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v16 != NULL && v16->f0x2c_8 != 0) goto L_b13;
            v4 = ((char *)((void *)self)) + 104;
        }
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef80, 0);
    v17 = (struct s_141a04640_37 *)self->f0x68_64;
    if (v17 != NULL) {
        sub_140d74840(((struct s_140d74840_0 *)(v17)));
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
        v19 = ((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32;
        v20 = v18->f0x20_64;
        v21 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
        v22 = (v21 & 0x7f000000) != 0 ? v21 : (v19 & 0xffffff) | 0x1000000;
        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        v24 = v22 & 0xffffff;
        v25 = v22 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v20 & 0xffffff) | v25;
            v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v24) + 0x100000000);
            v27 = v20 == v26;
            if (v20 != v26) {
                v20 = v27 ? v20 : v26;
            } else {
                break;
            }
        }
        if (v18->f0x18_64 != 0) {
            sub_140189080(v18, v17);
        }
    }
    *(uint64_u *)v4 = 0;
L_b13:
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 48)));
    v28 = (struct s_141a04640_32 *)self->f0x10_64;
    if (v28 == NULL) {
        return;
    }
    v29 = (struct s_141a04640_40 *)v28->f0x20_64;
    do {
        v30 = v29->f0xc_32;
        if (v30 == 0) goto continue_b29;
        v31 = (void *)v29->f0x10_64;
        v32 = (uint64_t)v30 << 3;
        v33 = 0;
        do {
            v34 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v31)) + v33)));
            if (v34 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 0))(v34, 0x9a60256d)   != 0) {
                sub_141501240(((struct s_140051d40_34 *)(v34->f0x8_64)), ((struct s_140683690_44 *)(v34->f0xb8_64)));
                return;
            }
        continue_b28:
            v33 = v33 + 8;
        } while (v32 != v33);
    continue_b29:
        v29 = (struct s_141a04640_40 *)v29->f0x28_64;
    } while (v29 != NULL);
    return;
}
