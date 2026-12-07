#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14007fc70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_145594640.h"

uint64_t class_1465f4e20::vf30()
{
    uint32_t v1, v3, v4, v11, v12, v13, v16, v19, v20, v22, v23, v24, v26, v27, v28;
    uint64_t v2, v6, v21, v25;
    struct s_140006c10_0 *v5;
    void *v7, *v29;
    int32_t v8;
    struct s_14007fc70_32 *v9, *v18;
    uint16_t v10, v14, v15, v17;
    uint32_t local_5c;
    uint8_t local_58[53];

    v1 = this->f0x114_32;
    if (!((v1 >> 25) & 1)) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144ee95f0((v1 >> 17) & 0xf, this->f0x78_16, this->f0xbc_16, this->f0x88_64)));
    this->f0x60_64 = v2;
    v3 = this->f0x114_32;
    if (v2 == 0) {
        v4 = v3 | 0x1000000;
    } else {
        if ((v3 >> 27) & 1) {
            v5 = (struct s_140006c10_0 *)sub_144f131b0(this->f0x68_16);
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0xffffffffffffffff;
            *(uint32_u *)&local_58[48] = 0xffffffff;
            *(uint8_t *)&local_58[52] = 0;
            v2 = sub_140006c10(v5, (uint32_t)(int16_t)this->f0xbe_16, ((struct s_140006c10_2 *)(local_58)), (v3 >> 17) & 0xf);
            if ((uint8_t)v2 == 0) {
                v4 = (this->f0x114_32 & 0xff1fffff) | 0x200000;
                this->f0x114_32 = v4;
                return v2;
            }
            sub_14007bc40(v5, (uint32_t)(int16_t)this->f0xbe_16);
            if (*(uint32_u *)&local_58[44] != -1) {
                v6 = 0xffffffff;
            } else {
                v7 = *(ptr_u *)&local_58[24];
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v8 = this->f0xac_32 - *(uint32_u *)v7;
                }
                v6 = (uint32_t)(~(v8 >> 31) & v8);
            }
            sub_140006ef0(this, ((struct s_140006ef0_1 *)(local_58)), v6);
            v2 = sub_140006c10(v5, (uint32_t)(int16_t)this->f0xbe_16, ((struct s_140006c10_2 *)(local_58)), (this->f0x114_32 >> 17) & 0xf);
            if ((uint8_t)v2 != 0) {
                v2 = sub_140006ef0(this, ((struct s_140006ef0_1 *)(local_58)), 0xffffffff);
            }
        } else {
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[36] = 0xffffffff00000000;
            *(uint64_u *)&local_58[44] = 0x100000000;
            *(uint64_u *)local_58 = this->f0x80_64;
            *(uint32_u *)&local_58[16] = this->f0xe0_32;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   == 0) {
                v9 = (struct s_14007fc70_32 *)this->f0x70_64;
                v10 = this->f0x78_16;
                v11 = v9->f0x10_16;
                v12 = v10 * v11 + this->f0xac_32;
                v13 = (v9->f0xc_32 - v11) * v10;
                v14 = v10;
            } else {
                v15 = this->f0x78_16;
                v9 = (struct s_14007fc70_32 *)this->f0x70_64;
                v12 = this->f0xac_32;
                v13 = v15 * v9->f0xc_32;
                v14 = v15;
            }
            *(uint32_u *)&local_58[20] = v12;
            *(uint32_u *)&local_58[24] = v13;
            if (v9->f0x1c_8 != 7) {
                v16 = ((this->f0x114_32 >> 17) & 0xf) - 4;
                if (v16 <= 7) {
                    switch ((uint64_t)v16) {
                    case 0:
                        *(uint8_t *)&local_58[51] = 1;
                        break;
                    case 1:
                        *(uint32_u *)&local_58[28] = (uint32_t)v9->f0x16_16 << 7;
                        v17 = v9->f0x18_16;
                        *(uint32_u *)&local_58[32] = v17 == 0 ? (uint32_t)v17 : ((uint32_t)v17 << 7) - 1;
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) {
                            v18 = (struct s_14007fc70_32 *)this->f0x70_64;
                            v19 = ((uint32_t)v18->f0x14_16 << 7) + this->f0xac_32;
                            *(uint32_u *)&local_58[20] = v19;
                            v20 = (uint32_t)v18->f0x12_16 << 7;
                            *(uint32_u *)&local_58[24] = v20;
                            v12 = v19;
                            v13 = v20;
                        }
                        *(uint8_t *)&local_58[51] = 1;
                        if (v17 != 0) goto L_b29;
                        *(uint32_u *)&local_58[20] = v12 + 384;
                        *(uint32_u *)&local_58[24] = v13 + 384;
                        goto L_b29;
                    case 2: case 3: case 5: case 6:
                        break;
                    case 4: case 7:
                        local_5c = 0;
                        v21 = ((uint64_t (*)(FD_ANYARGS))sub_145594640)(((char *)((void *)this)) + 104, &local_5c, 216);
                        v22 = local_5c;
                        *(uint64_u *)&local_58[8] = v21;
                        *(uint32_u *)&local_58[36] = v22;
                        v23 = *(uint32_u *)(this->f0x70_64 + 4);
                        *(uint32_u *)&local_58[28] = v23 == -1 ? v23 : this->f0x78_16 * v23;
                        *(uint32_u *)&local_58[32] = this->f0xdc_32;
                        *(uint8_t *)&local_58[51] = 1;
                        goto L_b29;
                    default:
                        __unreachable();
                    }
                }
                v24 = v9->f0x4_32;
                *(uint32_u *)&local_58[28] = v24 == -1 ? v24 : v14 * v24;
                *(uint32_u *)&local_58[32] = this->f0xdc_32;
            } else {
                *(uint32_u *)&local_58[32] = 0;
                if (v9->f0x18_16 == 1 && v9->f0x4_32 == -1) {
                    *(uint8_t *)&local_58[50] = 1;
                }
                *(uint8_t *)&local_58[51] = 1;
                local_5c = 0;
                v25 = sub_145594640(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 104)), &local_5c);
                v26 = local_5c;
                *(uint64_u *)&local_58[8] = v25;
                *(uint32_u *)&local_58[36] = v26;
                v27 = *(uint32_u *)(this->f0x70_64 + 4);
                *(uint32_u *)&local_58[28] = v27 == -1 ? v27 : this->f0x78_16 * v27;
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) {
                    v28 = *(uint32_u *)(this->f0x70_64 + 12);
                    *(uint32_u *)&local_58[20] = (this->f0xac_32 + v28 - 1168) % v28;
                    *(uint32_u *)&local_58[24] = v13 - 1168;
                    *(uint8_t *)&local_58[50] = 1;
                    sub_14007acb0(this, 16, 16);
                }
            }
        L_b29:
            *(uint32_u *)&local_58[40] = (int16_t)this->f0x68_16;
            v29 = (void *)this->f0x60_64;
            v2 = VCALL(v29, 4)(v29, local_58);
        }
        v4 = (this->f0x114_32 & 0xff1fffff) | 0x200000;
    }
    this->f0x114_32 = v4;
    return v2;
}
