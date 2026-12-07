#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_14347edc0(uint32_t a1)
{
    struct s_14347edc0_32 *v1;
    struct s_14347edc0_33 *v2;
    bool v3, v7;
    struct s_14347edc0_35 *v4;
    struct s_14347edc0_34 *v5, *v10;
    struct s_14347edc0_36 *v6;
    struct s_14347edc0_38 *v8;
    struct s_14347edc0_37 *v9, *v16;
    uint64_t v11, v12, v15;
    struct s_14347edc0_39 *v13;
    struct s_14347edc0_40 *v14;
    void *v17;
    uint8_t v18;
    struct s_14347edc0_43 *v19;
    struct s_14347edc0_44 *v20;

    v1 = (struct s_14347edc0_32 *)sub_1450e1520(a1);
    if (v1 != NULL) {
        v2 = (struct s_14347edc0_33 *)v1->f0x88_64;
        v3 = v2 == NULL;
        if (v3) {
            v4 = NULL;
        } else {
            v5 = (struct s_14347edc0_34 *)v2->f0x20_64;
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_14347edc0_35 *)v5->f0x28_64;
            }
        }
        v6 = (struct s_14347edc0_36 *)v1->f0xb0_64;
        v7 = v6 == NULL;
        if (v7) {
            v8 = NULL;
        } else {
            v9 = (struct s_14347edc0_37 *)v6->f0x20_64;
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_14347edc0_38 *)v9->f0x28_64;
            }
        }
        if (!v3) {
            v10 = (struct s_14347edc0_34 *)v2->f0x20_64;
            if (v10 != NULL && *(int8_t *)(*(uint64_u *)(v10->f0x28_64 + 16) + 849) >= 0) {
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    v11 = v4->f0x10_64;
                    v12 = (v11 & 0xffffffffffffff00) | ((*(uint8_t *)(v11 + 840) & 0x10) >> 4);
                    goto L_b20;
                }
                v12 = 0;
                goto L_b20;
            }
        }
        v13 = (struct s_14347edc0_39 *)v1->f0x90_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = (struct s_14347edc0_40 *)v13->f0x20_64;
            if (v14 == NULL) {
                v12 = 0;
            } else if (v4 == NULL || (*(uint32_u *)(*(uint64_u *)(v14->f0x28_64 + 16) + 848) & 0x8000) != 0) {
                v12 = 0;
            } else {
                v15 = v4->f0x10_64;
                v12 = (v15 & 0xffffffffffffff00) | ((*(uint8_t *)(v15 + 840) & 0x10) >> 4);
            }
        }
    L_b20:
        if (!v7) {
            v16 = (struct s_14347edc0_37 *)v6->f0x20_64;
            if (v16 != NULL && *(int8_t *)(*(uint64_u *)(v16->f0x28_64 + 16) + 849) >= 0) {
                if (v8 != NULL) {
                    v17 = (void *)v8->f0x10_64;
                    v18 = (*(uint8_t *)(v17 + 840) & 0x10) >> 4;
                    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
                }
                v18 = 0;
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
            }
        }
        v19 = (struct s_14347edc0_43 *)v1->f0xb8_64;
        if (v19 == NULL) {
            v18 = 0;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
        }
        v20 = (struct s_14347edc0_44 *)v19->f0x20_64;
        if (v20 == NULL) {
            v18 = 0;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
        }
        if (v8 == NULL || (*(uint32_u *)(*(uint64_u *)(v20->f0x28_64 + 16) + 848) & 0x8000) != 0) {
            v18 = 0;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
        }
        v17 = (void *)v8->f0x10_64;
        v18 = (*(uint8_t *)(v17 + 840) & 0x10) >> 4;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v18);
    }
    return 0;
}
