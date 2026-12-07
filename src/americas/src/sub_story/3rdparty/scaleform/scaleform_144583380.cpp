#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583380.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_141336700.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_146632b40::vf12(struct s_144583380_1 *a2)
{
    uint32_t v1, v2, v7, v10, v16, v24;
    uint64_t v3, v4, v6, v8, v12, v13, v15, v21, v22;
    struct class_14663bde0 *v5;
    void *v9, *v14, *v17, *v18, *v23;
    uint16_t v11;
    struct s_14503e5b0_0 *v19;
    struct class_1466339a0 *v20;
    struct class_14663bde0 *v25;
    uint128_t local_98;
    uint8_t local_80[64];

    v1 = a2->f0x20_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this);
    }
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = (struct class_14663bde0 *)a2->f0x8_64;
    v6 = v4 != 0 ? v4 : (v3 == 0 ? v3 : v3 + 16);
    if (v5 == NULL) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    }
    v7 = a2->f0x0_32;
    v8 = this->vt->vf7__purecall(this);
    v9 = (void *)a2->f0x10_64;
    v10 = (uint32_t)v8 < 2 ? v7 : v7 & 0xfffffffd;
    if (v9 == NULL) {
        v11 = v10;
    } else {
        v12 = v2;
        v13 = VCALL(v9, 4)(v9, v12);
        if ((v13 >> 8) & 1 && (~(uint32_t)v13 & a2->f0x0_32 & 0xc0) == 0) {
            v14 = (void *)a2->f0x10_64;
            v15 = VCALL(v14, 9)(v14);
            v16 = v10 | 0x100;
            if ((uint8_t)v15 != 0) {
                v17 = (void *)a2->f0x10_64;
                this->vt->vf5(this, local_80);
                v18 = *(ptr_u *)v17;
                local_98 = 0;
                v19 = (struct s_14503e5b0_0 *)VTCALL(v18, 2)(v17, v12, (uint32_t)v8, local_80, v16, this);
                if (v19 == NULL) {
                    return 0;
                }
                v20 = (struct class_1466339a0 *)v5->vt->vf10__purecall(v5, 56, 0);
                if (v20 != NULL) {
                    this->vt->vf5(this, local_80);
                    v20->f0x8_32 = 1;
                    v20->vt = ((struct class_1466339a0_vtbl *)((void *)&g_14674aa20));
                    v20->f0x10_64 = (uint64_t)v19;
                    v20->f0x18_64 = v6;
                    v20->f0x20_64 = 0;
                    sub_14503e5b0(v19);
                    v20->vt = ((struct class_1466339a0_vtbl *)((void *)&g_1466339a0));
                    v20->f0x28_32 = v2;
                    v20->f0x2c_64 = *(uint64_u *)local_80;
                    v20->f0x34_32 = v16;
                }
                sub_14503e5c0(v19);
                return (uint64_t)v20;
            }
            v11 = v16;
        } else {
            v11 = v10;
        }
    }
    this->vt->vf5(this, local_80);
    v20 = (struct class_1466339a0 *)sub_1445594f0(v2, (uint32_t)v8, local_80, v11, ((uint64_t)(v5)), v6);
    if (v20 == NULL) {
        return 0;
    }
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0x10000;
    *(ptr_u *)&local_80[16] = &local_80[32];
    *(v256_u *)&local_80[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_80[56] = 0;
    sub_14455be40(v20, ((struct s_140724e30_0 *)(local_80)));
    v21 = this->vt->vf4(this);
    v22 = sub_1445835e0(v2, (uint32_t)v21);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, local_80, v22, 0)   == 0) {
        v20->vt->vf2(v20);
        v20 = NULL;
    }
    sub_1413361f0(((struct s_140724e30_0 *)(local_80)));
    v23 = *(ptr_u *)&local_80[24];
    if (v23 == NULL) {
        return (uint64_t)v20;
    }
    v24 = atomic_add32((uint64_t)v23, 0xffffffff);
    if (v24 != 1) {
        return (uint64_t)v20;
    }
    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v25->vt->vf12__purecall(v25, v23);
    return (uint64_t)v20;
}

uint64_t sub_1445835e0(uint32_t a1, int32_t a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9;
    void *v2;
    uint64_t v3;

    if (a1 == (uint32_t)a2) {
        return (uint64_t)sub_141336700;
    }
    if (a2 > 20) {
        if (a2 == 21) {
            if (a1 != 1) {
                return (uint64_t)sub_141336700;
            }
            return *(uint64_u *)(((char *)((void *)&g_146632740)) + 8);
        }
        if (a2 == 100) {
            v1 = a1 - 1;
            if (v1 > 8 || !(((uint32_t)271 >> (v1 & 0x1f)) & 1)) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_146634af0;
            v3 = v1;
        } else {
            if (a2 != 101) {
                return (uint64_t)sub_141336700;
            }
            v4 = a1 - 1;
            if (v4 > 3) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_146634b38;
            v3 = v4;
        }
    } else {
        v5 = a2 - 1;
        if (v5 > 8) {
            return (uint64_t)sub_141336700;
        }
        switch ((uint64_t)v5) {
        case 0:
            if (a1 == 2) {
                return *(uint64_u *)(((char *)((void *)&g_1466325b0)) + 8);
            }
            if (a1 == 9) {
                return *(uint64_u *)(((char *)((void *)&g_1466325e0)) + 8);
            }
            if (a1 != 3) {
                return (uint64_t)sub_141336700;
            }
            return *(uint64_u *)(((char *)((void *)&g_1466325c0)) + 8);
        case 1:
            v6 = a1 - 1;
            if (v6 > 8 || !(((uint32_t)269 >> (v6 & 0x1f)) & 1)) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_1466349f8;
            v3 = v6;
            break;
        case 2:
            v7 = a1 - 1;
            if (v7 > 8 || !(((uint32_t)267 >> (v7 & 0x1f)) & 1)) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_146634a40;
            v3 = v7;
            break;
        case 3:
            v8 = a1 - 1;
            if (v8 > 8 || !(((uint32_t)263 >> (v8 & 0x1f)) & 1)) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_146634a88;
            v3 = v8;
            break;
        case 4: case 5: case 6: case 7:
            return (uint64_t)sub_141336700;
        case 8:
            v9 = a1 - 1;
            if (v9 > 3) {
                return (uint64_t)sub_141336700;
            }
            v2 = (void *)&g_146634ad0;
            v3 = v9;
            break;
        default:
            __unreachable();
        }
    }
    return *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 8);
}
