#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ea740.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ea940.h"

int8_t class_146472650::vf3()
{
    uint64_t v1;

    if (this->f0x1c_32 == 2) {
        if (this->f0x24_32 == 1) {
            sub_141153280(this);
            v1 = sub_1413ea780(this);
            if ((uint8_t)v1 != 0) {
                this->f0x24_32 = 2;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1413ea780(struct class_146472650 *a1)
{
    uint64_t rax;
    void *v1, *v4, *v16, *v25;
    uint32_t v2, v6, v9, v13, v18, v22;
    uint64_t v3, v5, v10, v19;
    struct s_1413ea780_33 *v7;
    uint128_t v8, v17;
    struct s_1413ea780_32 *v11;
    uint16_t v12, v21;
    uint8_t v14, v15;
    struct s_1413ea780_34 *v20;
    bool v23, v24;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (a1->f0x60_8 == 1) {
        v2 = a1->f0x6c_32;
        v3 = (rax & 0xffffffffffffff00) | 1;
        if (v2 == 0) {
            return v3;
        }
        v4 = (void *)a1->f0x70_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
            if (v6 > 4799) {
                return 0;
            }
            v7 = ((struct s_140f58280_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 3120)));
            if (v7 == NULL || (v7->f0x48_16 | v7->f0x8_16) == 0) {
                return 0;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
        return v3;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if (a1->f0x50_16 != 0xffff) {
        v9 = a1->f0x50_32;
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 != 0xffff && (uint32_t)v10 <= 4799) {
            v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v10 << 3) + 3120)));
            if (v11 != NULL) {
                v12 = v11->f0x8_16;
                v13 = v9 >> 16;
                v14 = v12 != 0;
                v15 = v11->f0x48_16 != 0;
                if (v13 < v12 && (v14 | v15) != 0) {
                    v16 = (void *)v11->f0x0_64;
                    if (v16 != NULL) {
                        v8 = *(uint128_u *)(((char *)(v16)) + (uint64_t)v13 * 52);
                    }
                }
            }
        }
    }
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if (a1->f0x54_16 != 0xffff) {
        v18 = a1->f0x54_32;
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 != 0xffff && (uint32_t)v19 <= 4799) {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v19 << 3) + 3120)));
            if (v20 != NULL) {
                v21 = v20->f0x8_16;
                v22 = v18 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 < v21 && (v23 | v24) != 0) {
                    v25 = (void *)v20->f0x0_64;
                    if (v25 != NULL) {
                        v17 = *(uint128_u *)(((char *)(v25)) + (uint64_t)v22 * 52);
                    }
                }
            }
        }
    }
    local_38 = v_fadd32x4(v8, u128(0x4348000000000000, 0x4348000043480000));
    local_28 = v_fadd32x4(v8, u128(0xc348000080000000, 0xc3480000c3480000));
    if ((uint8_t)sub_1413ea940(v1, ((struct s_140005030_32 *)(&local_28)), ((struct s_140005030_32 *)(&local_38))) != 0) {
        local_58 = v_fadd32x4(v17, u128(0x4348000000000000, 0x4348000043480000));
        local_48 = v_fadd32x4(v17, u128(0xc348000080000000, 0xc3480000c3480000));
        v3 = sub_1413ea940(v1, ((struct s_140005030_32 *)(&local_48)), ((struct s_140005030_32 *)(&local_58)));
        return v3;
    }
    return 0;
}
