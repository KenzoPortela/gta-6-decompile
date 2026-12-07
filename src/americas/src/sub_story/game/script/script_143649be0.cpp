#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649be0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/script/script_143649ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647d290::vf1(uint64_t a2, struct s_143649be0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9;
    uint8_t v3;
    uint64_t v6;
    void *v7, *v10, *v11;
    uint16_t local_43;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = a4;
    if (this->f0x8_32 == 0) {
        return;
    }
    sub_143649d90(((struct s_1401d36d0_35 *)(a3)), &local_40, this->f0xc_32);
    v1 = local_40;
    if (v1 == 0 && this->f0x11_8 != 0) {
        return;
    }
    this->vt->vf4__purecall(this, &local_3c, a2, v1);
    v2 = local_3c;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x10_8;
    v4 = this->f0x8_32;
    v5 = a3->f0x124_32;
    if (v5 != a3->f0x120_32) {
        v6 = v5;
        v7 = (void *)a3->f0x128_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = ((char *)((void *)a3)) + 304;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a3->f0x124_32;
        }
        if (v9 != 0) {
            memcpy(v7, ((void *)(a3->f0x128_64)), (uint64_t)v9 << 4);
        }
        v10 = (void *)a3->f0x128_64;
        if (((v10 == NULL) | ((uint64_t)a3 + 304 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a3->f0x128_64 = (uint64_t)v7;
        a3->f0x120_32 = v8;
        v6 = a3->f0x124_32;
    }
    a3->f0x124_32 = v6 + 1;
    v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v1;
    *(uint32_u *)(((char *)(v11)) + 4) = v4;
    *(uint32_u *)(((char *)(v11)) + 8) = v2;
    *(uint8_t *)(((char *)(v11)) + 12) = v3;
    *(uint16_u *)(((char *)(v11)) + 13) = local_43;
    *(uint8_t *)(((char *)(v11)) + 15) = local_41;
    return;
}

void *class_146483820::vf4(void *a2)
{
    float v1;
    uint64_t v2, v3;

    v1 = (float)(int32_t)this->f0x1c_32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x20_64 + ((uint64_t)f32_to_i32_trunc(v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 2));
    return a2;
}

void sub_143649d90(struct s_143649d90_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a3 != 0xe4df46d5) {
        if (a3 != 0) {
            v1 = a1->f0xc8_32;
            v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            if (v1 != 0) {
                v3 = ((char *)((void *)a1)) + 152;
                v4 = v2;
                do {
                    if (*(uint32_u *)(((char *)(v3)) + 4) == a3) {
                        *(uint32_u *)a2 = *(uint32_u *)v3;
                        return;
                    }
                    v3 = ((char *)(v3)) + 12;
                    v4 = v4 - 12;
                } while (v4 != 0);
            }
            if (*(uint32_u *)a2 != 0) {
                return;
            }
            v5 = v1;
            goto L_b11;
        }
    }
    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v5 = (int32_t)a1->f0xc8_32;
    v2 = (v5 << 2) + (v5 << 3);
L_b11:
    if ((uint32_t)v5 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 152;
    do {
        if (*(uint32_u *)(((char *)(v3)) + 4) == 0xe4df46d5) {
            *(uint32_u *)a2 = *(uint32_u *)v3;
            return;
        }
        v3 = ((char *)(v3)) + 12;
        v2 = v2 - 12;
    } while (v2 != 0);
    return;
}
