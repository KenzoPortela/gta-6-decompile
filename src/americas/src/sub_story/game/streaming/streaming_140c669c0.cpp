#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c669c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66ac0.h"

void class_1466818f0::sub_140c669c0(struct s_1408d8fa0_1 *a2, struct s_1408d9630_35 *a3, void *a4)
{
    int8_t v1, v3, v5;
    void *v2, *v4;
    uint8_t v6;

    v1 = (uint8_t)this->sub_140c66ac0(a2);
    if (((v1 > 7) | (v1 == -1)) == 0) {
        v2 = ((char *)(a4)) + v1;
        if (*(uint8_t *)v2 != 1) {
            a3->f0x1fc_8 = v1;
        } else {
            if (*(uint8_t *)a4 == 0) {
                v3 = 0;
            } else if (*(uint8_t *)(((char *)(a4)) + 1) != 1) {
                v3 = 1;
            } else if (*(uint8_t *)(((char *)(a4)) + 2) != 1) {
                v3 = 2;
            } else if (*(uint8_t *)(((char *)(a4)) + 3) != 1) {
                v3 = 3;
            } else if (*(uint8_t *)(((char *)(a4)) + 4) != 1) {
                v3 = 4;
            } else if (*(uint8_t *)(((char *)(a4)) + 5) != 1) {
                v3 = 5;
            } else if (*(uint8_t *)(((char *)(a4)) + 6) != 1) {
                v3 = 6;
            } else {
                if (*(uint8_t *)(((char *)(a4)) + 7) == 1) {
                    v3 = *(uint8_t *)(((char *)(a4)) + 8);
                    goto L_b18;
                }
                v3 = 7;
            }
            *(uint8_t *)(((char *)(a4)) + 8) = v3;
        L_b18:
            if (v3 == -1 || v3 > 7) {
                this->sub_140c66e10(a2, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x1fc_8); return;
            }
            a3->f0x1fc_8 = v3;
            v2 = ((char *)(a4)) + v3;
        }
    } else {
        v4 = ((char *)(a4)) + 8;
        v5 = *(uint8_t *)v4;
        if (v5 > 6) {
            this->sub_140c66e10(a2, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x1fc_8); return;
        }
        v6 = v5 + 1;
        *(uint8_t *)v4 = v6;
        a3->f0x1fc_8 = v6;
        v2 = ((char *)(a4)) + v5 + 1;
    }
    *(uint8_t *)v2 = 1;
    this->sub_140c66e10(a2, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x1fc_8); return;
}
