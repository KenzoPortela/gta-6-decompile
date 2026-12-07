#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072350.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/peds/peds_140ba36a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/audio/audio_1410a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/renderer/renderer_143b64650.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4cd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14522f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b33c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14652bb90__vf19(struct class_14652bb90 *self)
{
    struct s_1400bcdf0_32 *v1;
    uint32_t v2, v13, v19, v24, v26, v33, v34, v36, v37, v38;
    void *v3, *v4, *v20, *v25;
    struct s_1400bd3c0_0 *v5;
    struct s_14522f3a0_0 *v6;
    uint128_t v7, v8, v9, v11, v14, v31, v32;
    struct s_143539890_0 *v10;
    v256_t v12, v30;
    uint64_t v15, v16, v17, v18, v21, v22, v23, v27, v28, v29, v40;
    uint8_t v35;
    struct s_1400bcdf0_33 *v39;
    uint8_t local_12f8[104];
    uint8_t local_1290[48];
    uint8_t local_1258[32];
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint8_t local_11e8[352];
    uint8_t local_1088[8];
    uint8_t local_1078[4112];

    __chkstk();
    sub_144ed5300(self);
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self)   == 0) {
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40); return;
    }
    v1 = (struct s_1400bcdf0_32 *)self->f0x8_64;
    if (v1 != NULL && v1->f0x31_8 == 1) {
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40);
        sub_144f4d110((void *)self + 40); return;
    }
    v2 = self->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)(((uint64_t)v2 << 3) + self->f0x30_64);
        v4 = v3;
        do {
            v3 = v3 - 8;
            v5 = *(ptr_u *)v3;
            if ((uint32_t)sub_144ee55e0(v5) != 7) {
                sub_140072350(self, v4);
                sub_1400bd3c0(v5);
            }
            v4 = v4 - 8;
        } while ((uint64_t)v3 != self->f0x30_64);
        if (self->f0x2c_32 != 0) {
            self->vt->vf8(self, *(uint32_u *)&g_14abbef40); return;
        }
    }
    if (*(uint64_u *)&g_149275080 == 0) {
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40); return;
    }
    sub_143b64650(self);
    if (self->f0xa4_32 == 0) {
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40); return;
    }
    v6 = *(ptr_u *)&g_14ab7f678;
    v7 = v_shl32x4((uint128_t)self->f0x10_64, 5);
    v8 = v_shuffle32x4(u128(0x4528c0004528c000, 0x4528c0004528c000), v_sitof32x4(v_add32x4(v7, u128(0x2000000020, 0x2000000020))), 4, 5, 2, 3);
    v9 = v_shuffle32x4(u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), v_sitof32x4(v7), 4, 5, 2, 3);
    local_1218 = v9;
    local_1228 = v8;
    if ((uint8_t)sub_14522f3a0(v6, &local_1218, &local_1228) == 0) {
        v10 = *(ptr_u *)&g_14ab7f678;
        local_11f8 = v8;
        local_1208 = v9;
        sub_143539890(v10, &local_1208, &local_11f8);
    } else {
        memcpy(local_11e8, &g_14926e8a0, 204);
        v11 = *(uint128_t *)&g_14926e980;
        v12 = *(v256_u *)&g_14926e990;
        v13 = *(uint32_u *)&g_14926e9b0;
        v14 = *(uint128_t *)&g_14926e9f0;
        *(uint128_t *)&local_11e8[208] = *(uint128_t *)&g_14926e970;
        *(uint128_t *)&local_11e8[224] = v11;
        *(uint32_u *)&local_11e8[272] = v13;
        v15 = *(uint64_u *)&g_14926e9c0;
        *(v256_u *)&local_11e8[240] = v12;
        *(uint64_u *)&local_11e8[288] = v15;
        *(uint32_u *)&local_11e8[296] = *(uint32_u *)&g_14926e9c8;
        *(uint128_t *)&local_11e8[336] = v14;
        *(uint128_t *)&local_11e8[304] = v9;
        *(uint128_t *)&local_11e8[320] = v8;
        *(uint8_t *)&local_11e8[336] = 1;
        *(ptr_u *)&local_11e8[344] = self;
        sub_1455b33c0(local_11e8);
        *(uint32_u *)&local_12f8[100] = *(uint16_u *)&g_149271d00;
        v16 = 32;
        do {
            *(uint32_u *)(local_12f8 + v16 + 624) = 0xffffffff;
            v16 = v16 + 32;
        } while (v16 != 4128);
        *(uint32_u *)&local_1078[4100] = 0;
        *(uint64_u *)local_1088 = 0xffffffff00000000;
        sub_144fd9dd0(local_1290, sub_14023cb90());
        v17 = sub_144d9c140(4, 128);
        v18 = *(uint64_u *)local_1290;
        *(uint64_u *)&local_1078[4104] = v17;
        *(uint32_u *)&local_1078[4096] = 32;
        sub_144fd9d80(v18);
        sub_144ea6770(*(uint64_u *)&g_14ab7f678, local_11e8, local_1088, (void *)self + 176);
        self->f0x1c4_32 = 0;
        v19 = *(uint32_u *)&local_1078[4100];
        if (v19 != 0) {
            v20 = *(ptr_u *)&local_1078[4104];
            v21 = (uint64_t)v19 << 2;
            if (self->f0x1c0_32 < v19) {
                v22 = self->f0x1c8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                self->f0x1c8_64 = 0;
                self->f0x1c0_32 = 0;
                v23 = sub_144d9c140(4, v21);
                self->f0x1c8_64 = v23;
                if (v23 == 0) {
                    __trap("bp");
                }
                self->f0x1c0_32 = v19;
            }
            memcpy(self->f0x1c8_64, v20, v21);
            self->f0x1c4_32 = v19;
        }
        v24 = *(uint32_u *)local_1088;
        if (self->f0x28_32 < v24) {
            v25 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
            v26 = self->f0x2c_32;
            if (v26 != 0) {
                memcpy(v25, self->f0x30_64, (uint64_t)v26 << 3);
            }
            v27 = self->f0x30_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            self->f0x30_64 = (uint64_t)v25;
            self->f0x28_32 = v24;
        }
        *(uint32_u *)&local_1258[16] = 0xffffffff;
        if ((int32_t)v24 >= 1) {
            v28 = (uint64_t)v24 << 5;
            v29 = 0;
            do {
                v30 = *(v256_u *)(local_1078 + v29);
                *(ptr_u *)local_1290 = local_1258;
                *(v256_u *)local_1258 = v30;
                *(uint32_u *)&local_1290[8] = *(uint32_u *)&local_1258[12];
                *(uint64_u *)&local_1290[12] = 0;
                *(uint64_u *)&local_1290[20] = 0x100000000;
                *(uint8_t *)&local_1290[28] = 0;
                *(uint128_u *)&local_1290[32] = 0;
                if ((uint8_t)sub_143b648e0(self->f0xa4_32, self->f0xa8_64, local_1290) == 0) goto continue_b31;
                v31 = *(uint128_u *)&local_1290[32];
                v32 = *(uint32_u *)&local_1290[8];
                v33 = *(uint32_u *)&local_1290[20];
                v34 = *(uint32_u *)&local_1290[16];
                v35 = *(uint8_t *)&local_1290[28];
                v36 = *(uint32_u *)&local_1290[12];
                v37 = *(uint32_u *)&local_1290[24];
                v38 = *(uint32_u *)&local_1258[20];
                local_1238 = *(uint128_t *)local_1258;
                *(uint128_u *)&local_12f8[72] = v31;
                v39 = (struct s_1400bcdf0_33 *)sub_143b64ae0(self, &local_1238, v32, v38, v37, v36, v34, v33, v35, __unset(stack_50), __unset(stack_58), &local_1258[16]);
                if (v39 == NULL) break;
                sub_140ba3750();
                if ((uint8_t)sub_1410a7830(*(uint32_u *)&local_12f8[100], local_11e8, local_1258) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 11))(v39)   != 0) {
                        sub_140ba3760();
                        sub_1406dfaa0(self, v39);
                        goto continue_b31;
                    }
                }
                sub_1400bd3c0(v39);
                sub_140ba3760();
                goto L_b36;
            continue_b31:
                v29 = v29 + 32;
            } while (v28 != v29);
        }
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40);
    L_b36:
        v40 = *(uint64_u *)&local_1078[4104];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    return;
}
