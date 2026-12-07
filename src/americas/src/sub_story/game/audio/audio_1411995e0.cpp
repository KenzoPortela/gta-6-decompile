#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411995e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/physics/physics_14037ccc0.h"
#include "americas/src/sub_story/game/peds/peds_14037cd80.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/peds/peds_141fa92f0.h"
#include "americas/src/sub_story/game/network/network_1420948f0.h"
#include "americas/src/sub_story/game/scene/scene_1427868c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"

void sub_1411995e0(struct s_1411995e0_0 *a1, struct s_1452a27b0_0 *a2, struct s_141199710_1 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1411995e0_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x570_32;
    v2 = (struct s_1411995e0_32 *)sub_141199710(a1, a3, a4, a2);
    if (v2 == NULL) {
        sub_1452a2760(a2, 0, 0xffffffff); return;
    }
    sub_1452a2760(a2, v2, a4);
    if (v2->f0x240_8 == 1) {
        v3 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v2->f0x1a0_32, (uint32_t)v3) >= 201) {
            v4 = sub_14037ccc0(a1->f0x1f8_32, a1->f0x10a0_8);
            sub_145224e10(a1, ((struct class_1462ea990 *)(v2)), v4 | sub_14037cd80(a1, ((struct class_1462ea990 *)(v2))), 0);
        }
    }
    if (v1 == 0) {
        sub_1411996f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 720))), a1);
        sub_1411996f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 728))), a1); return;
    }
    return;
}

void sub_1411996f0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1411996f0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void *sub_141199710(struct s_141199710_0 *a1, struct s_141199710_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v8, v13, v20, v24, v25, v26, v27, v30;
    int32_t v2, v6, v9, v10, v14, v22;
    uint32_t v3, v5, v7, v16, v17, v18, v29;
    struct s_141199710_32 *v4;
    bool v11, v12, v15, v28;
    struct s_1420948f0_0 *v19;
    void *v21, *v31;
    struct s_141199710_34 *v23;
    uint64_t local_48;

    v1 = a1->f0x8_64;
    if ((v1 & 0xfffffffffffffff0) == (uint64_t)a2) {
        return NULL;
    }
    v2 = a3;
    if ((uint8_t)sub_144f987e0(v1) == 0) {
        return NULL;
    }
    v3 = a1->f0x570_32;
    local_48 = (uint64_t)a2;
    if (v3 != 16) {
        v4 = (struct s_141199710_32 *)a1->f0x4b0_64;
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
                return (void *)v4;
            }
            v5 = 0xffffffff;
            v6 = 1;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4b8_64;
        if (v4 != NULL) {
            if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
                return (void *)v4;
            }
            v6 = v5;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4c0_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 2 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4c8_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 3 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4d0_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 4 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4d8_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 5 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4e0_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 6 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4e8_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 7 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4f0_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 8 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x4f8_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 9 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x500_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 10 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x508_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 11 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x510_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 12 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x518_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 13 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x520_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 14 : v6;
        } else if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
            return (void *)v4;
        }
        v4 = (struct s_141199710_32 *)a1->f0x528_64;
        if (v4 == NULL) {
            v6 = v6 < 0 ? 15 : v6;
            v7 = 0xffffffff;
        } else {
            if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
                return (void *)v4;
            }
            v7 = 0xffffffff;
        }
    } else if (a4 == NULL) {
        v8 = 0;
        v7 = 0xffffffff;
        v6 = 0xffffffff;
        do {
            v4 = ((struct class_1462ea990 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 1200)));
            if (v4 == NULL) {
                v6 = v6 < 0 ? (uint32_t)v8 : (uint32_t)v6;
            } else {
                if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
                    return (void *)v4;
                }
                if (v4->f0x23e_8 != 0) {
                    sub_141fa92f0(v4);
                }
                v9 = v4->f0x210_32;
                if (v4->f0x240_8 == 0) {
                    v10 = 0xffffffff;
                    v11 = v10 < v2;
                    v2 = v11 ? v10 : v2;
                    v7 = v11 ? (uint32_t)v8 : v7;
                } else {
                    if ((uint8_t)sub_144ef3ee0(v4) == 0) {
                        v9 = 0xffffffff;
                    }
                    v12 = v9 < v2;
                    v2 = v12 ? v9 : v2;
                    v7 = v12 ? (uint32_t)v8 : v7;
                }
            }
            v8 = v8 + 1;
        } while (v8 != 16);
    } else {
        v13 = 0;
        v7 = 0xffffffff;
        v6 = 0xffffffff;
        do {
            v4 = ((struct class_1462ea990 *)(*(ptr_u *)(((char *)((void *)a1)) + (v13 << 3) + 1200)));
            if (v4 == NULL) {
                v6 = v6 < 0 ? (uint32_t)v13 : (uint32_t)v6;
            } else {
                if (VCALL(v4, 2)(v4)   == (uint64_t)a2) {
                    return (void *)v4;
                }
                if (v4->f0x23e_8 != 0) {
                    sub_141fa92f0(v4);
                }
                v14 = v4->f0x210_32;
                if (v4->f0x240_8 == 0) {
                    v14 = 0xffffffff;
                } else if ((uint8_t)sub_144ef3ee0(v4) == 0) {
                    v14 = 0xffffffff;
                }
                v15 = ((v4->f0x178_64 != (uint64_t)a4) & (v14 < v2)) != 0;
                v2 = v15 ? v14 : v2;
                v7 = v15 ? (uint32_t)v13 : v7;
            }
            v13 = v13 + 1;
        } while (v13 != 16);
    }
    if (v6 <= -1 && (int32_t)v7 <= -1) {
        return NULL;
    }
    v16 = a2->f0x9c_32;
    if (sub_1409c93d0(v16) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 43, 1, 1, 1, 1, 5);
        v17 = a2->f0x9c_32;
        if (sub_1409c93d0(v17) == 0) {
            return NULL;
        }
        v18 = v17;
    } else {
        v18 = v16;
    }
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
        v19 = (struct s_1420948f0_0 *)sub_144e68150(v18);
        if (v19 != NULL) {
            sub_1420948f0(v19);
        }
    }
    if (v6 < 0) {
        if ((int32_t)v7 < 0) {
            return NULL;
        }
        v20 = (uint64_t)a1 + ((uint64_t)v7 << 3) + 1200;
        v21 = *(ptr_u *)v20;
        if (v21 != NULL) {
            VCALL(v21, 0)(v21, 1);
        }
        *(uint64_u *)v20 = 0;
    } else {
        v22 = a1->f0x570_32;
        a1->f0x570_32 = v22 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v22 << 2) + 1328) = v6;
        v7 = v6;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e407e0));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v4 = ((struct class_1462ea990 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v4);
            }
            ((struct class_1462ea990 *)((struct class_1462ea990 *)v4))->ctor_2(a2);
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 1200) = v4;
            return (void *)v4;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}
