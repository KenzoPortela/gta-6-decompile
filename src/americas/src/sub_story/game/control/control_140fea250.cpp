#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140fea250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bbe2c0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_140fe6bc0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

struct s_14005bce0_47 *class_1465c7770::vf4()
{
    struct class_1465c7770 *self = this;
    struct s_140fea250_32 *v1;
    uint8_t v2;
    struct s_140bbe710_1 *v3;
    struct s_140fea250_33 *v4;
    uint32_t v5, v10, v13, v14;
    void *v6, *v15;
    uint64_t v7, v8, v11;
    struct s_140fea250_34 *v9;
    struct s_140fea250_35 *v12;
    struct s_140fea250_16 *v16;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140fea250_32 *)self->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_140fea250_33 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 == NULL) goto continue_b20;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   == 0) goto continue_b20;
                    v10 = v9->f0x48_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v12 == NULL) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v3 = ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32));
                    if (*(uint8_t *)(((char *)((void *)v3)) + 48) != 2) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    if ((self->f0x60_8 & 8) == 0) {
                        sub_140bbe710(self, v3, 0);
                    }
                    v2 = 1;
                    goto break_b15;
                continue_b20:
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_140fea250_33 *)v4->f0x28_64;
            if (v4 == NULL) {
                v2 = 0;
                v3 = NULL;
                break;
            }
        }
    }
break_b15:
    local_38 = 0;
    local_40 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140fe6bc0)), 0, &local_38)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_40);
    if (v2 != 0) {
        if ((uint8_t)sub_145430cf0(v3, 12) == 0) {
            local_48 = 0;
            local_50 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140bbe2c0)), 0, &local_48)));
            sub_140bdcb10(((void *)(self->f0x10_64)), &local_50);
        }
    }
    v16 = (struct s_140fea250_16 *)sub_14523f890(((void *)(self->f0x10_64)));
    if (v16->f0x50_64 == 0) {
        return v16;
    }
    return ((struct s_14005bce0_47 *)(VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e8f8, 0)));
}
