#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005c50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/peds/peds_1409b1700.h"
#include "americas/src/sub_story/game/peds/peds_140a78e40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d20.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/peds/peds_1416568d0.h"
#include "americas/src/sub_story/game/peds/peds_14194e780.h"
#include "americas/src/sub_story/game/peds/peds_141a04400.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_141b32940.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/peds_14262c320.h"
#include "americas/src/sub_story/game/peds/peds_14262c7a0.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/task/CrimeTgt.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5a10.h"
#include "americas/src/sub_story/game/stats/stats_145ea6690.h"
#include "americas/src/sub_story/game/peds/peds_145f3c800.h"

struct class_146203f90 *class_146203f90::ctor(struct s_142635730_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct class_146203f90 *self = this;
    void *v1, *v2, *v19;
    uint128_t v3;
    uint32_t v4, v6, v8, v10, v12, v14, v15, v17, v18, v22;
    struct s_142635730_32 *v5;
    struct s_142635730_33 *v7;
    struct s_142635730_34 *v9;
    struct s_142635730_35 *v11;
    struct s_142635730_36 *v13;
    struct s_142635730_37 *v16;
    struct s_1452da2d0_0 *v20;
    struct s_142635730_38 *v21;

    v1 = (void *)a5;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)self))->ctor();
    self->vt = ((struct class_146203f90_vtbl *)((void *)&g_146203f90));
    v2 = ((char *)((void *)self)) + 68;
    self->f0x40_32 = a3;
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint128_u *)a4;
    }
    *(uint128_u *)v2 = v3;
    if (v1 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v1;
    }
    self->f0x54_32 = v4;
    self->f0x98_32 = 0;
    self->f0xbc_64 = 0;
    self->f0xe4_32 = 0;
    self->f0x108_32 = 0;
    self->f0x12c_32 = 0;
    self->f0x150_32 = 0;
    self->f0x174_32 = 0;
    self->f0x198_32 = 0;
    self->f0x1bc_32 = 0;
    self->f0x1e0_32 = 0;
    self->f0x204_32 = 0;
    self->f0x228_32 = 0;
    self->f0x24c_32 = 0;
    *(v256_u *)&self->f0x58_32 = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return self;
    }
    v5 = (struct s_142635730_32 *)a2->f0xd8_64;
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v5))) != 0) {
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x28_32;
        }
        self->f0x58_32 = v6;
    }
    v7 = (struct s_142635730_33 *)a2->f0x100_64;
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v7))) != 0) {
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x28_32;
        }
        self->f0x5c_32 = v8;
    }
    v9 = (struct s_142635730_34 *)a2->f0x128_64;
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v9))) != 0) {
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x28_32;
        }
        self->f0x60_32 = v10;
    }
    v11 = (struct s_142635730_35 *)a2->f0x150_64;
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v11))) != 0) {
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x28_32;
        }
        self->f0x64_32 = v12;
    }
    v13 = ((struct s_1411cefd0_0 *)(*(ptr_u *)&g_14ab6c948));
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v13))) != 0) {
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x28_32;
        }
        self->f0x68_32 = v14;
    }
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v13))) != 0) {
        if (v13 == NULL) {
            self->f0x6c_32 = 0;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
        } else {
            self->f0x6c_32 = v13->f0x28_32;
            v15 = v13->f0x18_32;
            if (v15 == 0x1ffff) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
                } else {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
                    } else {
                        v20 = (struct s_1452da2d0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
                        if (v20 == NULL) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 928, 0xc3af7d3a);
                        } else {
                            self->f0x70_32 = (uint32_t)sub_1452da2d0(v20, 0xffffffff);
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_142635730_38 *)a2->f0x88_64;
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v21))) == 0) {
        return self;
    }
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x28_32;
    }
    self->f0x74_32 = v22;
    return self;
}

uint64_t class_146203f90__vf3(void)
{
    struct s_142635980_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1f3c > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1f3c);
        if (*(uint32_u *)&g_1476d1f3c != -1) {
            v1 = (struct s_142635980_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1f23 = 0x78c9bbceb5bfc2d0;
            *(uint64_u *)&g_1476d1f1c = 0xd0c4c4bdb1adbab6;
            *(uint8_t *)g_1476d1f2b = 0;
            atexit(sub_142636820);
            sub_1455db934(&g_1476d1f3c);
            v1 = (struct s_142635980_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1f2b == 0) {
        *(uint8_t *)g_1476d1f2b = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 150;
        do {
            *(uint8_t *)(g_1476d1f3b + v2) = *(uint8_t *)(g_1476d1f2b + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1f2c;
}

int32_t class_146203f90::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v51, v52,
        v53, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v69, v70, v71, v73, v74, v76, v77, v78,
        v80, v81, v83, v84, v85, v87, v88, v90, v91, v92, v94, v95, v97, v98, v99, v101, v102, v104, v105,
        v106, v108, v109, v111, v112, v113, v115, v116, v118, v119, v120, v122, v123, v125, v126, v127,
        v129, v130, v132, v133, v135, v137, v138, v140, v141;
    int32_t v2, v7, v11, v15, v19, v23, v27, v31, v35, v39, v43, v47, v50, v54, v57, v61, v65, v68, v72,
        v75, v79, v82, v86, v89, v93, v96, v100, v103, v107, v110, v114, v117, v121, v124, v128, v131,
        v136, v139;
    void *v5;
    uint32_t v134;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (this->f0x40_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = (int64_t)v2 << 2;
                v4 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b8;
                    v4 = v4 + 4;
                } while (v3 != v4);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x40_32)   == 0) {
            return 0;
        }
    }
L_b8:
    v5 = ((char *)((void *)this)) + 68;
    if (*(uint128_u *)v5 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b15;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(v5))) == 0) {
            return 0;
        }
    }
L_b15:
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineName",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b22;
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CineName", this->f0x54_32)   == 0) {
            return 0;
        }
    }
L_b22:
    if (this->f0x58_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnSide1",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b29;
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnSide1", this->f0x58_32)   == 0) {
            return 0;
        }
    }
L_b29:
    if (this->f0x5c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnSide2",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b36;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnSide2", this->f0x5c_32)   == 0) {
            return 0;
        }
    }
L_b36:
    if (this->f0x60_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnLong1",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 2;
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b43;
                    v25 = v25 + 4;
                } while (v24 != v25);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnLong1", this->f0x60_32)   == 0) {
            return 0;
        }
    }
L_b43:
    if (this->f0x64_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnLong2",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = (int64_t)v27 << 2;
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) goto L_b50;
                    v29 = v29 + 4;
                } while (v28 != v29);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnLong2", this->f0x64_32)   == 0) {
            return 0;
        }
    }
L_b50:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnMelee",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = (int64_t)v31 << 2;
                v33 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v30) goto L_b57;
                    v33 = v33 + 4;
                } while (v32 != v33);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnMelee", this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b57:
    if (this->f0x6c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnThrow",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = (int64_t)v35 << 2;
                v37 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v34) goto L_b64;
                    v37 = v37 + 4;
                } while (v36 != v37);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnThrow", this->f0x6c_32)   == 0) {
            return 0;
        }
    }
L_b64:
    if (this->f0x70_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AmmoThrowAmt",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = (int64_t)v39 << 2;
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b71;
                    v41 = v41 + 4;
                } while (v40 != v41);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "AmmoThrowAmt", this->f0x70_32)   == 0) {
            return 0;
        }
    }
L_b71:
    if (this->f0x74_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnHand",   &v42);
            v43 = a3->f0x18_32;
            if (v43 != 0) {
                v44 = (int64_t)v43 << 2;
                v45 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) goto L_b78;
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnHand", this->f0x74_32)   == 0) {
            return 0;
        }
    }
L_b78:
    if (this->f0x98_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthHead",   &v46);
            v47 = a3->f0x18_32;
            if (v47 != 0) {
                v48 = (int64_t)v47 << 2;
                v49 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v46) goto L_b91;
                    v49 = v49 + 4;
                } while (v48 != v49);
            }
        }
        v50 = this->f0x98_32;
        if (v50 != 0) {
            v51 = sub_1404e4b00(a2, ((void *)("PlClthHead")));
            if (__builtin_expect(!!(v50 >= 1 && (uint8_t)v51 != 0), 1)) {
                v52 = 30;
                for (;;) {
                    v51 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v52 << 2)));
                    if (((uint8_t)v51 & (v52 - 29 < (uint32_t)v50)) != 0) {
                        v52 = v52 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v51 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b91:
    if (this->f0xbc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthFeet",   &v53);
            v54 = a3->f0x18_32;
            if (v54 != 0) {
                v55 = (int64_t)v54 << 2;
                v56 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v53) goto L_b104;
                    v56 = v56 + 4;
                } while (v55 != v56);
            }
        }
        v57 = this->f0xbc_32;
        if (v57 != 0) {
            v58 = sub_1404e4b00(a2, ((void *)("PlClthFeet")));
            if (__builtin_expect(!!(v57 >= 1 && (uint8_t)v58 != 0), 1)) {
                v59 = 39;
                for (;;) {
                    v58 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v59 << 2)));
                    if (((uint8_t)v58 & (v59 - 38 < (uint32_t)v57)) != 0) {
                        v59 = v59 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v58 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b104:
    if (this->f0xc0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthOutfit",   &v60);
            v61 = a3->f0x18_32;
            if (v61 != 0) {
                v62 = (int64_t)v61 << 2;
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v60) goto L_b111;
                    v63 = v63 + 4;
                } while (v62 != v63);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PlClthOutfit", this->f0xc0_32)   == 0) {
            return 0;
        }
    }
L_b111:
    if (this->f0xe4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthAccs",   &v64);
            v65 = a3->f0x18_32;
            if (v65 != 0) {
                v66 = (int64_t)v65 << 2;
                v67 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v64) goto L_b124;
                    v67 = v67 + 4;
                } while (v66 != v67);
            }
        }
        v68 = this->f0xe4_32;
        if (v68 != 0) {
            v69 = sub_1404e4b00(a2, ((void *)("PlClthAccs")));
            if (__builtin_expect(!!(v68 >= 1 && (uint8_t)v69 != 0), 1)) {
                v70 = 49;
                for (;;) {
                    v69 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v70 << 2)));
                    if (((uint8_t)v69 & (v70 - 48 < (uint32_t)v68)) != 0) {
                        v70 = v70 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v69 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b124:
    if (this->f0x108_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthTops",   &v71);
            v72 = a3->f0x18_32;
            if (v72 != 0) {
                v73 = (int64_t)v72 << 2;
                v74 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v74) == (uint32_t)v71) goto L_b137;
                    v74 = v74 + 4;
                } while (v73 != v74);
            }
        }
        v75 = this->f0x108_32;
        if (v75 != 0) {
            v76 = sub_1404e4b00(a2, ((void *)("PlClthTops")));
            if (__builtin_expect(!!(v75 >= 1 && (uint8_t)v76 != 0), 1)) {
                v77 = 58;
                for (;;) {
                    v76 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v77 << 2)));
                    if (((uint8_t)v76 & (v77 - 57 < (uint32_t)v75)) != 0) {
                        v77 = v77 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v76 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b137:
    if (this->f0x12c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthBottoms",   &v78);
            v79 = a3->f0x18_32;
            if (v79 != 0) {
                v80 = (int64_t)v79 << 2;
                v81 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v81) == (uint32_t)v78) goto L_b150;
                    v81 = v81 + 4;
                } while (v80 != v81);
            }
        }
        v82 = this->f0x12c_32;
        if (v82 != 0) {
            v83 = sub_1404e4b00(a2, ((void *)("PlClthBottoms")));
            if (__builtin_expect(!!(v82 >= 1 && (uint8_t)v83 != 0), 1)) {
                v84 = 67;
                for (;;) {
                    v83 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v84 << 2)));
                    if (((uint8_t)v83 & (v84 - 66 < (uint32_t)v82)) != 0) {
                        v84 = v84 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v83 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b150:
    if (this->f0x150_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthCosmetics",   &v85);
            v86 = a3->f0x18_32;
            if (v86 != 0) {
                v87 = (int64_t)v86 << 2;
                v88 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v88) == (uint32_t)v85) goto L_b163;
                    v88 = v88 + 4;
                } while (v87 != v88);
            }
        }
        v89 = this->f0x150_32;
        if (v89 != 0) {
            v90 = sub_1404e4b00(a2, ((void *)("PlClthCosmetics")));
            if (__builtin_expect(!!(v89 >= 1 && (uint8_t)v90 != 0), 1)) {
                v91 = 76;
                for (;;) {
                    v90 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v91 << 2)));
                    if (((uint8_t)v90 & (v91 - 75 < (uint32_t)v89)) != 0) {
                        v91 = v91 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v90 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b163:
    if (this->f0x174_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClthHair",   &v92);
            v93 = a3->f0x18_32;
            if (v93 != 0) {
                v94 = (int64_t)v93 << 2;
                v95 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v95) == (uint32_t)v92) goto L_b176;
                    v95 = v95 + 4;
                } while (v94 != v95);
            }
        }
        v96 = this->f0x174_32;
        if (v96 != 0) {
            v97 = sub_1404e4b00(a2, ((void *)("PlClthHair")));
            if (__builtin_expect(!!(v96 >= 1 && (uint8_t)v97 != 0), 1)) {
                v98 = 85;
                for (;;) {
                    v97 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v98 << 2)));
                    if (((uint8_t)v97 & (v98 - 84 < (uint32_t)v96)) != 0) {
                        v98 = v98 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v97 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b176:
    if (this->f0x198_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlTatHead",   &v99);
            v100 = a3->f0x18_32;
            if (v100 != 0) {
                v101 = (int64_t)v100 << 2;
                v102 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v102) == (uint32_t)v99) goto L_b189;
                    v102 = v102 + 4;
                } while (v101 != v102);
            }
        }
        v103 = this->f0x198_32;
        if (v103 != 0) {
            v104 = sub_1404e4b00(a2, ((void *)("PlTatHead")));
            if (__builtin_expect(!!(v103 >= 1 && (uint8_t)v104 != 0), 1)) {
                v105 = 94;
                for (;;) {
                    v104 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v105 << 2)));
                    if (((uint8_t)v104 & (v105 - 93 < (uint32_t)v103)) != 0) {
                        v105 = v105 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v104 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b189:
    if (this->f0x1bc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlTatTorso",   &v106);
            v107 = a3->f0x18_32;
            if (v107 != 0) {
                v108 = (int64_t)v107 << 2;
                v109 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v109) == (uint32_t)v106) goto L_b202;
                    v109 = v109 + 4;
                } while (v108 != v109);
            }
        }
        v110 = this->f0x1bc_32;
        if (v110 != 0) {
            v111 = sub_1404e4b00(a2, ((void *)("PlTatTorso")));
            if (__builtin_expect(!!(v110 >= 1 && (uint8_t)v111 != 0), 1)) {
                v112 = 103;
                for (;;) {
                    v111 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v112 << 2)));
                    if (((uint8_t)v111 & (v112 - 102 < (uint32_t)v110)) != 0) {
                        v112 = v112 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v111 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b202:
    if (this->f0x1e0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlTatArms",   &v113);
            v114 = a3->f0x18_32;
            if (v114 != 0) {
                v115 = (int64_t)v114 << 2;
                v116 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v116) == (uint32_t)v113) goto L_b215;
                    v116 = v116 + 4;
                } while (v115 != v116);
            }
        }
        v117 = this->f0x1e0_32;
        if (v117 != 0) {
            v118 = sub_1404e4b00(a2, ((void *)("PlTatArms")));
            if (__builtin_expect(!!(v117 >= 1 && (uint8_t)v118 != 0), 1)) {
                v119 = 112;
                for (;;) {
                    v118 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v119 << 2)));
                    if (((uint8_t)v118 & (v119 - 111 < (uint32_t)v117)) != 0) {
                        v119 = v119 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v118 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b215:
    if (this->f0x204_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlTatLegs",   &v120);
            v121 = a3->f0x18_32;
            if (v121 != 0) {
                v122 = (int64_t)v121 << 2;
                v123 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v123) == (uint32_t)v120) goto L_b228;
                    v123 = v123 + 4;
                } while (v122 != v123);
            }
        }
        v124 = this->f0x204_32;
        if (v124 != 0) {
            v125 = sub_1404e4b00(a2, ((void *)("PlTatLegs")));
            if (__builtin_expect(!!(v124 >= 1 && (uint8_t)v125 != 0), 1)) {
                v126 = 121;
                for (;;) {
                    v125 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v126 << 2)));
                    if (((uint8_t)v125 & (v126 - 120 < (uint32_t)v124)) != 0) {
                        v126 = v126 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v125 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b228:
    if (this->f0x228_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlTatPelvis",   &v127);
            v128 = a3->f0x18_32;
            if (v128 != 0) {
                v129 = (int64_t)v128 << 2;
                v130 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v130) == (uint32_t)v127) goto L_b241;
                    v130 = v130 + 4;
                } while (v129 != v130);
            }
        }
        v131 = this->f0x228_32;
        if (v131 != 0) {
            v132 = sub_1404e4b00(a2, ((void *)("PlTatPelvis")));
            if (__builtin_expect(!!(v131 >= 1 && (uint8_t)v132 != 0), 1)) {
                v133 = 130;
                for (;;) {
                    v132 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v133 << 2)));
                    if (((uint8_t)v132 & (v133 - 129 < (uint32_t)v131)) != 0) {
                        v133 = v133 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v132 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
        }
    }
L_b241:
    v134 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x24c_32 == 0) {
        return v134;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Misc",   &v135);
        v136 = a3->f0x18_32;
        if (v136 != 0) {
            v137 = (int64_t)v136 << 2;
            v138 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v138) == (uint32_t)v135) {
                    return v134;
                }
                v138 = v138 + 4;
            } while (v137 != v138);
        }
    }
    v139 = this->f0x24c_32;
    if (v139 == 0) {
        return v134;
    }
    v140 = sub_1404e4b00(a2, ((void *)("Misc")));
    if (v139 >= 1 && (uint8_t)v140 != 0) {
        v141 = 139;
        for (;;) {
            v140 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v141 << 2)));
            if (((uint8_t)v140 & (v141 - 138 < (uint32_t)v139)) != 0) {
                v141 = v141 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)v140 != 0) {
        if ((uint8_t)sub_1404e3460(a2) != 0) {
            return v134;
        }
    }
    return 0;
}

uint64_t class_146203f90__vf8(void)
{
    return 0x6fcb7456;
}

int8_t class_146203f90::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -521541812) {
        if (__builtin_expect(!!(a2 < -1524458937), 0)) {
            if (a2 == -1954878459) {
                v1 = this->f0x74_32;
            } else {
                if (a2 != -1804732190) {
                    return 0;
                }
                v1 = this->f0x5c_32;
            }
        } else if (a2 == -1524458937) {
            v1 = this->f0x58_32;
        } else if (a2 == -1076202207) {
            v1 = this->f0x68_32;
        } else {
            if (a2 != -598447552) {
                return 0;
            }
            v1 = this->f0xc0_32;
        }
    } else if (a2 > 329288388) {
        if (a2 == 329288389) {
            v1 = this->f0x6c_32;
        } else if (a2 == 621598565) {
            v1 = this->f0x64_32;
        } else {
            if (a2 != 860779496) {
                return 0;
            }
            v1 = this->f0x60_32;
        }
    } else if (a2 == -521541812) {
        v1 = this->f0x54_32;
    } else if (a2 == -428163386) {
        v1 = (int32_t)this->f0x70_32;
    } else {
        if (a2 != -185435683) {
            return 0;
        }
        v1 = this->f0x40_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int32_t class_146203f90::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 592), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203f90;
            memcpy(((char *)((void *)a2)) + 64, ((char *)((void *)this)) + 64, 528);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_142636820(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1f2b == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1f3b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142636850(uint128_t a1, uint128_t a2, uint128_t a3)
{
    int8_t v1;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;

    local_39 = 0;
    if ((uint8_t)sub_141a04400(a1, a2, a3, &local_39) != 0) {
        v1 = local_39;
        if (*(uint32_u *)&g_1468becf0 != v1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1476cf8b8)));
            local_30 = v1;
            local_38 = f32_to_i64_trunc(as_f32((uint32_t)a3));
            sub_1408dd3e0(0xb310d83, 0, &local_30, &local_38);
            *(uint32_u *)&g_1468becf0 = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf8b8)));
        }
    }
    return;
}

void sub_1426368d0(void)
{
    sub_1426368e0(); return;
}

void sub_1426368e0(void)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1;
    uint32_t v2;
    v256_t v3, v7, v9, v10, v11, v13;
    uint64_t v4, v5, v6, v8;
    uint128_t v12, v14, v15;

    v1 = *(uint32_u *)&g_1476d0570;
    if ((int64_t)v1 << 2 == 4) {
        v2 = v1;
    } else {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = (int64_t)v1 + 4611686018427387902;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   &g_1476d0540,   v8,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
            __unknown("unlifted vpmaskmovd mem=rw",   &g_1476d0540,   v8,   trunc128_256(v13),   v15,   extract128_256(v13, 128),   v14);
            v8 = v8 + 8;
        } while (v6 != v8);
        v2 = *(uint32_u *)&g_1476d0570;
    }
    *(uint32_u *)&g_1476d0570 = v2 - 1;
    return;
}

void sub_1426369e0(void)
{
    *(uint32_u *)&g_1476cf930 = 0;
    return;
}

void sub_1426369f0(void)
{
    int32_t v1;
    bool v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_1476cf9c0;
    v2 = v1 == 0;
    if (v1 < 0) {
        return;
    }
    if (v2) {
        sub_14262c7c0(1); return;
    }
    v3 = atomic_add32((uint64_t)&g_1476d1890, 1);
    if (v3 == 0) {
        *(uint32_u *)&g_1476d1894 = (uint32_t)sub_144e4ba80() + v1;
    }
    return;
}

void sub_142636a40(void)
{
    *(uint32_u *)&g_1476d02d4 = 0;
    return;
}

uint64_t sub_142636a50(void)
{
    sub_1458c5a30();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142636a40)()));
}

void sub_142636a70(uint32_t a1)
{
    uint64_t local_40;
    uint8_t local_32[2];
    uint8_t local_30[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if (*(uint32_u *)&g_1476d02ac != a1) {
        sub_14220f2a0(((struct s_140143bb0_42 *)(local_32)));
        local_40 = a1;
        sub_14262c320(0x1207f876, 0, &local_40, 0, ((uint64_t)(local_30)));
    }
    *(uint32_u *)&g_1476d02ac = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)));
    return;
}

void sub_142636ae0(uint32_t a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[16];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if (__builtin_expect(!!(*(uint32_u *)&g_1476d02c8 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 1509, 0x90fb99ea);
    } else {
        sub_145ea6690(local_4c);
        v1 = *(uint128_u *)local_4c;
        local_61 = 1;
        *(uint128_u *)&g_1476d02b4 = v1;
        *(uint32_u *)&g_1476d02c4 = a2;
        *(uint32_u *)&g_1476d02c8 = a1;
        local_58 = a1;
        local_60 = a2;
        v2 = a2 == -1 ? 0 : (uint64_t)&local_60;
        sub_14220f2d0(((struct s_140143bb0_42 *)(local_4c)), ((struct s_1410c9460_3 *)(&g_1476d02b4)));
        sub_14262c320(0x8544b5a7, &local_61, &local_58, ((void *)(v2)), (*(uint32_u *)&g_1476d02c0 | *(uint32_u *)&g_1476d02bc | (*(uint32_u *)&g_1476d02b8 | *(uint32_u *)&g_1476d02b4)) == 0 ? 0 : (uint64_t)&local_4c[2]);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)));
    return;
}

uint64_t sub_142636be0(struct s_142636c60_0 *a1, struct s_142636be0_1 *a2, uint64_t a3, uint32_t a4)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if ((uint8_t)a4 == 0) {
        if ((uint8_t)sub_142636c60(a1, a2) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
        }
    }
    if ((uint8_t)sub_142636d10(a2->f0x9c_32) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
    }
    sub_142636d30(((struct s_14005d3e0_34 *)(&g_1476d02a8)), a2, a3, 1, 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
}

int32_t sub_142636c60(struct s_142636c60_0 *a1, struct s_142636c60_1 *a2)
{
    uint64_t rdi;
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    if ((uint8_t)sub_142637040(((struct s_140006000_32 *)(a2))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142637090(a2) == 0) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = a2->f0x9c_32;
    v3 = sub_1426370e0(v1, v2);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_142637110(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        return v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_142637150(a1, v1, v2) != 0), 0)) {
        return v4;
    }
    if ((uint8_t)sub_142637190(a1->f0x9c_32, a2) != 0) {
        return v4;
    }
    if ((uint8_t)sub_1426371f0(a2) != 0) {
        return v4;
    }
    return sub_142637200(((struct s_140052c00_37 *)(a2)));
}

int8_t sub_142636d10(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142637010(a1);
    if (v1 == 0) {
        *(uint8_t *)&g_1476d02cc = *(uint8_t *)&g_1476d02cc + 1;
    }
    return v1 ^ 1;
}

void sub_142636d30(struct s_142636d30_0 *a1, struct s_142636e10_0 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1406e5090_0 *v2;
    uint64_t v3;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_42[2];
    uint8_t local_40[40];

    v1 = a5;
    local_58 = a3;
    if (v1 == 0) {
        v2 = (struct s_1406e5090_0 *)sub_142636e10(a2);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 1589, 0x5339fee4);
        } else {
            if (a4 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v2, 0xd3454402, 0);
                v3 = 0x3b8768d6;
            } else {
                sub_140dc29e0(v2, ((uint64_t)(sub_142636eb0)), a1);
                ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v2, 0x3b8768d6, 0);
                v3 = 0xd3454402;
            }
            sub_1406e5090(v2, v3, 1);
        }
    }
    sub_14220f2a0(((struct s_140143bb0_42 *)(local_42)));
    local_50 = a1->f0x24_8;
    sub_14262c320(0xcee39df0, 0, &local_58, &local_50, ((uint64_t)(local_40)));
    return;
}

void *sub_142636e10(struct s_142636e10_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf40e + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

uint64_t sub_142636eb0(uint32_t a1, uint32_t a2, uint8_t a3, struct s_142636d30_0 *a4)
{
    uint64_t rax;
    uint8_t v1, v8;
    uint32_t v2, v4, v6;
    struct s_142636eb0_32 *v3;
    uint64_t v5, v10;
    void *v7;
    struct s_142636eb0_33 *v9;

    v1 = a4 == NULL;
    if (((a2 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return v2;
    }
    v4 = v3->f0x30_32;
    v5 = v2 * v3->f0x8_32 + v3->f0x0_64;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v7 = (void *)((((a1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v5 : 0);
    v8 = v7 != NULL;
    if (((a2 == 0x3b8768d6) & v8) != 1) {
        return (v5 & 0xffffffffffffff00) | v8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if (a3 != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
    }
    if ((uint8_t)sub_142636fc0(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
    }
    v9 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    if ((uint8_t)sub_142636ff0(a4) != 0) {
        sub_142636d30(a4, ((struct s_1400016d0_33 *)(v7)), v10, 0, 1);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
}

int32_t sub_142636fc0(uint32_t a1)
{
    struct s_142636fc0_32 *v1;

    v1 = (struct s_142636fc0_32 *)sub_1454b9f30(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401e8110(v1->f0x20_32, ((void *)(v1->f0x30_64)), 0xd3454402);
}

int8_t sub_142636ff0(struct s_142636ff0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x24_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        a1->f0x24_8 = v2 - 1;
    }
    return v1 != 0;
}

int32_t sub_142637010(uint32_t a1)
{
    struct s_142637010_32 *v1;

    v1 = (struct s_142637010_32 *)sub_1454b9f30(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401e8110(v1->f0x20_32, ((void *)(v1->f0x30_64)), 0x3b8768d6);
}

int8_t sub_142637040(struct s_142637040_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 114))(a1, 28)   == 0) {
            return 0;
        }
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    return v2 != 0;
}

int32_t sub_142637090(struct s_142637090_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 3) {
        return v2;
    }
    if (v1 == 4) {
        if ((uint8_t)sub_14501adc0(a1->f0x9c_32) != 0) {
            return v2;
        }
        if (sub_141314150(a1) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1426370e0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != 4) {
        v1 = sub_142637260(a2);
    } else {
        v1 = sub_142637240(a2);
    }
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_142637110(struct s_142637110_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x60_64;
        v2 = 1;
        if (v1 == 0x96f5c5e520dec14 || v1 == 0x193de05cad8d5822 || v1 == 0x4d7dea5eacf496ac) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_142637150(struct s_140dd5c00_1 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140dd5c00_0 *v1;
    uint64_t v2;

    if (a2 == 4) {
        v1 = (struct s_140dd5c00_0 *)sub_144fa0d70(a3);
        if (v1 != NULL) {
            v2 = sub_140dd5c00(v1, a1);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142637190(uint32_t a1, void *a2)
{
    struct s_142637190_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142637190_32 *)sub_140de5ee0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x16b4_32;
        v4 = (void *)v1->f0x16b8_64;
        v5 = sub_143c99880(v3, v4, ((uint64_t)(a2)));
        if ((uint8_t)v5 == 0) {
            return sub_143c99870(v3, v4, ((uint64_t)(a2)));
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_1426371f0(struct s_1426371f0_0 *a1)
{
    if (a1->f0x30_8 == 4) {
        return sub_1453472f0(a1);
    }
    return 0;
}

int8_t sub_142637200(struct s_142637200_0 *a1)
{
    uint64_t v1;
    uint32_t local_4;

    if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
        local_4 = 1000;
        v1 = sub_1416568d0(((struct class_1462e6510 *)(a1)), 2, &local_4);
        if ((uint8_t)v1 != 0) {
            if (local_4 == 3000) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142637240(uint32_t a1)
{
    struct s_142637240_32 *v1;
    uint8_t v2;

    v1 = (struct s_142637240_32 *)sub_1454b9f30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x24_32 != 0;
    }
    return v2;
}

int8_t sub_142637260(uint32_t a1)
{
    struct s_142637260_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142637260_32 *)sub_1454b9f30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        v4 = (void *)v1->f0x30_64;
        v5 = sub_1401e8110(v3, v4, 0x3b8768d6);
        if ((uint8_t)v5 == 0) {
            return sub_1401e8110(v3, v4, 0xd3454402);
        }
        v2 = 1;
    }
    return v2;
}

uint64_t sub_1426372b0(struct s_142636c60_0 *a1, struct s_1426372b0_1 *a2, uint64_t a3)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if ((uint8_t)sub_142636c60(a1, ((struct s_1400016d0_33 *)(a2))) != 0) {
        if ((uint8_t)sub_142637320(a2->f0x9c_32) != 0) {
            sub_142636d30(((struct s_14005d3e0_34 *)(&g_1476d02a8)), ((struct s_1400016d0_33 *)(a2)), a3, 0, 0);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)))));
}

int8_t sub_142637320(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_1476d02cc;
    if (v1 != 0) {
        v2 = sub_142636fc0(a1);
        if ((uint8_t)v2 == 0) {
            *(uint8_t *)&g_1476d02cc = v1 - 1;
            return 1;
        }
    }
    return 0;
}

void *sub_142637350(uint64_t a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7, v8;

    v1 = *(uint32_u *)&g_1476d02d4;
    v2 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    if (v1 != 0) {
        v3 = (uint64_t)g_1476d02d8;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == (uint32_t)a1) {
                return (void *)(v3 != (uint64_t)v1 * 20 + (uint64_t)g_1476d02d8 ? v3 : 0);
            }
            v3 = v3 + 20;
            v4 = v4 - 20;
        } while (v4 != 0);
    }
    if (v1 != *(uint32_u *)&g_1476d02d0) {
        v5 = v1;
    } else {
        memmove(g_1476d02d8, &g_1476d02ec, v2 - 20);
        v5 = v1 - 1;
        a1 = (uint32_t)a1;
    }
    v6 = (uint32_t)v5 + 1;
    *(uint32_u *)&g_1476d02d4 = v6;
    v7 = v5 * 20;
    *(uint32_u *)(g_1476d02d8 + v7) = a1;
    *(uint32_u *)(g_1476d02dc + v7) = 0;
    *(uint8_t *)(g_1476d02e0 + v7) = 0;
    *(uint32_u *)(g_1476d02e4 + v7) = 0;
    *(uint8_t *)(g_1476d02e8 + v7) = 0;
    v8 = v6;
    v3 = (uint64_t)v6 * 20 + (uint64_t)&g_1476d02c4;
    return (void *)(v3 != v8 * 20 + (uint64_t)g_1476d02d8 ? v3 : 0);
}

void sub_142637410(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142637410_32 *v1;
    uint64_t v2;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;

    local_29 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    v1 = (struct s_142637410_32 *)sub_142637350(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 2018, 0xd9a9320d);
    } else if (v1->f0xc_32 != a1 || v1->f0x10_8 == a3) {
        v2 = a1;
        v1->f0xc_64 = ((uint64_t)a3 << 32) | v2;
        local_20 = v2;
        local_28 = a2;
        sub_140005c50(0x12bad7bd, &local_29, &local_20, &local_28);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)));
    return;
}

void sub_1426374b0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1426374b0_32 *v1;
    uint64_t v2;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;

    local_29 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    v1 = (struct s_1426374b0_32 *)sub_142637350(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 2038, 0xd9a9320d);
    } else if (v1->f0x4_32 != a1 || v1->f0x8_8 == a3) {
        v2 = a1;
        v1->f0x4_64 = ((uint64_t)a3 << 32) | v2;
        local_20 = v2;
        local_28 = a2;
        sub_140005c50(0x51501cf7, &local_29, &local_20, &local_28);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)));
    return;
}

uint64_t sub_142637550(void)
{
    struct s_142637550_32 *v1;

    v1 = ((struct s_141089de0_32 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        sub_142637580(((void *)(v1->f0xa10_64)), v1->f0xa18_32);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142637610)()));
}

void sub_142637580(void *a1, uint32_t a2)
{
    struct s_142637580_32 *v1;
    uint16_t v2, v7;
    void *v3, *v4;
    uint64_t v5, v6;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_142637580_32 *)(*(ptr_u *)(((char *)(a1)) + ((384 % (uint64_t)a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142637580_32 *)(v1->f0x18_64))) {
        if (v1->f0x0_32 != 384) continue;
        v2 = v1->f0x10_16;
        if (v2 == 0) break;
        v3 = (void *)v1->f0x8_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != (uint64_t)&g_1468becd8) {
            if (v5 == 8) {
                return;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(~v6 >> 3) == 0) break;
        v7 = v2 - 1;
        v1->f0x10_16 = v7;
        *(uint64_u *)(((char *)(v3)) + ((uint32_t)v6 & 0x7fff8)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3));
        break;
    }
    return;
}

void sub_142637610(void)
{
    sub_145f3c800(); return;
}

void class_146203f90__vf13(uint64_t a1, struct s_142637620_1 *a2, int32_t a3, uint32_t a4)
{
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1433325c0((uint32_t)a3);
    sub_142637660((int64_t)a3, a4); return;
}

void sub_142637660(uint64_t a1, uint32_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_1408dd3e0(0x56fb86d4, 0, &local_8, &local_10);
    return;
}

void class_146203f90::vf15(struct s_142637690_1 *a2)
{
    v256_t v1;
    uint8_t local_48[72];

    if (a2 != NULL && a2->f0x10_32 == 384) {
        *(uint64_u *)&local_48[64] = a2->f0xe0_64;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 160);
        *(v256_u *)&local_48[32] = *(v256_u *)(((char *)((void *)a2)) + 192);
        *(v256_u *)local_48 = v1;
        this->sub_1426376e0(((struct s_1426376e0_1 *)(local_48)));
    }
    return;
}

void class_146203f90::sub_1426376e0(struct s_1426376e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_20[16];

    v1 = a2->f0x2c_32;
    if ((v1 != 9 && v1 != 0) || a2->f0x10_32 != 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != 0) {
        v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_20)))));
        if (v4 != 0 && a2->f0x34_32 == 1) {
            this->sub_142637750(v4, ((struct s_142637750_2 *)(a2))); return;
        }
    }
    return;
}

void class_146203f90::sub_142637750(uint64_t a2, struct s_142637750_2 *a3)
{
    struct s_142637750_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_142637750_33 *v6;
    uint32_t v7;

    if (a3->f0x38_32 > a3->f0x3c_32) {
        return;
    }
    v1 = (struct s_142637750_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a3->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x50_64;
    v4 = (uint32_t)v2 << 2;
    v5 = 0;
    do {
        v6 = (struct s_142637750_33 *)sub_14194e780(((struct s_1418f4740_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)(((char *)(v3)) + v5));
        if (v6 == NULL) goto continue_b9;
        v7 = v6->f0x4_32;
        if (v7 == 0x1cd923b0) {
            sub_142637840(((void *)(this->f0x8_64)), a2, a3->f0x18_32, v6->f0x8_32);
        } else if (v7 == 0xcf57bb36) {
            sub_142637810(((void *)(this->f0x8_64)), a2, a3->f0x18_32, v6->f0x8_32);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}

void sub_142637810(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a4 == 0)) == 0), 0)) {
        VCALL(a1, 0)(a1, a2, a4, a3); return;
    }
    return;
}

void sub_142637840(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a4 == 0)) == 0), 0)) {
        VCALL(a1, 1)(a1, a2, a4, a3); return;
    }
    return;
}

void sub_142637870(void)
{
    uint64_t v1, v4;
    bool v2;
    struct s_142637870_32 *v3;
    struct s_142637870_35 *v5;
    struct s_142637870_36 *v6;
    struct s_142637870_33 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0398)));
    if (*(uint64_u *)&g_1476d0378 == 0) {
        sub_140ca4d20(((struct s_140ca4d20_0 *)(&g_1476d0328)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
    }
    v1 = atomic_cas64((uint64_t)&g_1476d0378, (uint64_t)&g_149e24ba0, 0);
    v2 = v1 == (uint64_t)&g_149e24ba0;
    if ((v2 ? (uint64_t)&g_149e24ba0 : v1) != (uint64_t)&g_149e24ba0) {
        sub_140ca4d20(((struct s_140ca4d20_0 *)(&g_1476d0328)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
    }
    v3 = ((struct s_142637870_32 *)(*(ptr_u *)&g_149e24bb8));
    while (v3 != NULL) {
        v4 = v3->f0x8_64;
        if (v4 == (uint64_t)&g_1476d0358 && v4 != v3->f0x18_64) {
            v3->f0x8_64 = *(uint64_u *)&g_1476d0368;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
        v3 = (struct s_142637870_32 *)v3->f0x0_64;
    }
    if (*(uint64_u *)&g_149e24ba0 == (uint64_t)&g_1476d0358) {
        v5 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1476d0368));
        *(uint64_u *)&g_1476d0368 = 0;
        *(ptr_u *)&g_149e24ba0 = v5;
        if (v5 == NULL) {
            *(uint64_u *)&g_149e24ba8 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (*(uint64_u *)&g_149e24ba8 == (uint64_t)&g_1476d0358) {
        v6 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1476d0370));
        *(uint64_u *)&g_1476d0370 = 0;
        *(ptr_u *)&g_149e24ba8 = v6;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1476d0368));
        *(ptr_u *)(*(uint64_u *)&g_1476d0370 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1476d0370;
        *(uint128_u *)&g_1476d0368 = 0;
    }
    *(uint64_u *)&g_149e24bb0 = *(uint64_u *)&g_149e24bb0 - 1;
    sub_140ca4d20(((struct s_140ca4d20_0 *)(&g_1476d0328)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
}

void sub_1426379b0(uint32_t a1)
{
    v256_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_268[64];
    uint8_t local_228[40];
    uint8_t local_200[484];

    if (__builtin_expect(!!(a1 == 8), 0)) {
        if (*(uint8_t *)&g_1476d03b8 == 1) {
            sub_142637b00(0, 0);
            *(uint8_t *)&g_1476d03b8 = 0;
        }
        sub_140d8ca00();
        memset(local_268, 0, 592);
        *(uint64_u *)&local_268[40] = 0xffffffffffffffff;
        ((struct class_146397430 *)((struct class_146397430 *)local_228))->ctor();
        *(ptr_u *)local_228 = (void *)&g_146203c10;
        *(uint32_u *)&local_200[396] = 0;
        *(uint64_u *)&local_200[432] = 0;
        *(uint32_u *)&local_200[440] = 0;
        *(uint128_u *)local_200 = 0;
        *(v256_u *)&local_200[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[44] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_200[456] = 0;
        *(uint128_u *)&local_200[468] = 0;
        v1 = *(v256_u *)local_268;
        v2 = *(uint64_u *)&local_228[24];
        *(v256_u *)&g_1476cfad0 = *(v256_u *)&local_268[32];
        v3 = *(uint128_u *)&local_228[8];
        *(v256_u *)&g_1476cfab0 = v1;
        *(uint64_u *)&g_1476cfb08 = v2;
        v4 = *(uint64_u *)&local_228[32];
        *(uint128_u *)&g_1476cfaf8 = v3;
        *(uint64_u *)&g_1476cfb10 = v4;
        memcpy(&g_1476cfb18, local_200, 484);
        *(v256_u *)&g_1476cff50 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1476cff70 = v256(0, 0, 0, 0);
        sub_142637550();
    } else if (a1 == 1) {
        sub_142637870();
        sub_1426369e0();
        sub_14262e410(); return;
    }
    return;
}

void sub_142637b00(uint8_t a1, uint8_t a2)
{
    struct s_142637b00_32 *v1;
    uint8_t local_9;

    local_9 = a1;
    if (*(uint8_t *)&g_1476d03b8 == a1) {
        return;
    }
    *(uint8_t *)&g_1476d03b8 = a1;
    if (a1 == 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_1476cfab0 != 0 && ((((uint32_t)*(uint16_u *)&g_1476cfb55 & 0x1020) == 0) | a2) == 0), 0)) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v1 != NULL) {
                if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
                    sub_141baf210(0x71c21326, 0, 0, 0, 0);
                    sub_141baf210(0xf5a638b9, 0, 0, 0, 0);
                }
            }
        }
    } else {
        sub_141baf210(0xf5a638b9, 0, 0, 0, 0);
        sub_14262d0e0(4096);
    }
    sub_141ddd490(0xaa4896aa, &local_9, 0);
    return;
}

int8_t sub_142637bd0(void)
{
    return *(uint8_t *)&g_1476d01a0;
}

void sub_142637be0(struct s_142637be0_0 *a1, struct s_1414a8b20_3 *a2)
{
    struct s_1414a8b20_0 *v1;
    struct s_1452e2b10_0 *v2;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_1409b1700(0xd7491b08);
    v1 = (struct s_1414a8b20_0 *)sub_14111dc50(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_1414a8b20_0 *)sub_14111dbe0(a1);
        if (v1 == NULL) {
            return;
        }
    }
    local_90 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
    sub_1437fe840(((struct s_1424bc500_0 *)(local_78)), a2, ((struct s_14003be70_32 *)(&local_90)), 0, 0, 0xffffffff00000000, 0, 0, 0);
    sub_1414a8b20(v1, ((struct s_1414a7ef0_1 *)(local_78)), 0.0, a2, 0, 0x91f9a755, 0);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)local_78);
    }
    return;
}

void sub_142637cd0(struct s_142637cd0_0 *a1, struct s_1414a8b20_3 *a2, uint8_t a3)
{
    struct s_1414a8b20_0 *v1;
    struct s_1452e2b10_0 *v2;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];

    v1 = (struct s_1414a8b20_0 *)sub_14111dc50(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_1414a8b20_0 *)sub_14111dbe0(a1);
        if (v1 == NULL) {
            return;
        }
    }
    local_98 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_90)), 0);
    sub_1437fe840(((struct s_1424bc500_0 *)(local_80)), a2, ((struct s_14003be70_32 *)(&local_98)), 0, 0, 0xffffffff00000000, 0, 0, 0);
    sub_1414a8b20(v1, ((struct s_1414a7ef0_1 *)(local_80)), 0.0, a2, 0, 0xf05905b9, a3 != 0 ? (uint32_t)0xf73af9d9 : 0x95782bc9);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[8]));
    if (v2 == NULL) {
        return;
    }
    sub_1452e2b10(v2, *(uint16_u *)local_80);
    return;
}

void sub_142637db0(struct s_142637db0_0 *a1, struct s_142637db0_1 *a2, uint8_t a3)
{
    uint8_t local_50[17];
    uint8_t local_38[32];

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                return;
            }
        }
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_142637e40;
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_50[8] = a2;
        *(uint8_t *)&local_50[16] = a3;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_142637e40(struct s_142637e40_0 *a1)
{
    sub_142637cd0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_8); return;
}

void sub_142637e60(uint32_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_141bf1110(0x7169a46, 0, &local_8, 0);
    return;
}

void sub_142637e90(uint32_t a1, uint32_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_141bf1110(0xddf04818, 0, ((void *)(a1 == 0 ? 0 : (uint64_t)&local_8)), &local_10);
    return;
}

void sub_142637ed0(void)
{
    sub_141baf210(0, 0, 0x9196c06f, 0, 0);
    sub_14262c7a0();
    sub_142636a50();
    sub_141bf1110(0x9196c06f, 0, 0, 0);
    sub_1409b1700(0x402df314); return;
}

void sub_142637f20(void)
{
    *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x80;
    return;
}

void sub_142637f30(float a1, float a2)
{
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint8_t *)&g_1476d03ba == 0) {
        local_19 = 1;
        local_10 = f32_to_i64_trunc(a1);
        local_18 = f32_to_i64_trunc(a2);
        sub_141bf1110(0x61f25938, &local_19, &local_10, &local_18);
        *(uint8_t *)&g_1476d03ba = 1;
    }
    return;
}

void sub_142637f80(float a1, float a2)
{
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint8_t *)&g_1476d03ba == 1) {
        local_19 = 0;
        local_10 = f32_to_i64_trunc(a1);
        local_18 = f32_to_i64_trunc(a2);
        sub_141bf1110(0x61f25938, &local_19, &local_10, &local_18);
        *(uint8_t *)&g_1476d03ba = 0;
    }
    return;
}

void sub_142637fd0(void)
{
    uint8_t local_1;

    local_1 = 1;
    sub_1408dd3e0(0xcc488c6b, &local_1, 0, 0);
    return;
}

void sub_142638000(void)
{
    uint8_t local_1;

    local_1 = 0;
    sub_1408dd3e0(0xcc488c6b, &local_1, 0, 0);
    return;
}

void sub_142638030(struct s_142638030_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_9;
    uint64_t local_8;

    local_9 = a2;
    if (a1 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        v2 = (uint64_t)&local_8;
    }
    local_8 = v1;
    sub_140005c50(0x8c12cde2, &local_9, ((void *)(v2)), 0);
    return;
}

void sub_142638080(struct s_142638090_0 *a1)
{
    sub_142638090(a1, ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 12))); return;
}

struct s_142638090_0 *sub_142638090(struct s_142638090_0 *a1, struct s_142638090_1 *a2)
{
    uint64_t v1, v2;
    struct s_142638090_1 *v3, *v5;
    struct s_142638090_0 *v4;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = *(int32_u *)&g_1476d0470;
    v2 = v1 * 12 + (uint64_t)g_1476d03f8;
    if (v2 != (uint64_t)a2) {
        v3 = a2;
        v4 = a1;
        do {
            v4->f0x8_32 = v3->f0x8_32;
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 12));
            v4->f0x0_64 = v3->f0x0_64;
            v3 = v5;
            v4 = ((struct s_14005d3e0_1 *)(((char *)((void *)v4)) + 12));
        } while ((uint64_t)v3 != v2);
        v1 = *(uint32_u *)&g_1476d0470;
    }
    *(uint32_u *)&g_1476d0470 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 2) * 0x55555555 + (uint32_t)v1;
    return a1;
}

void sub_142638100(uint32_t a1, uint32_t a2)
{
    struct s_142638100_32 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_142638100_32 *)sub_141140040(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x4_32;
    }
    local_10 = v2;
    local_18 = a1;
    sub_140005c50(0x98c6ac0e, 0, &local_10, &local_18);
    return;
}

void sub_142638140(uint32_t a1, uint32_t a2)
{
    struct s_142638140_32 *v1;
    uint64_t v2;
    uint64_t local_10;
    uint64_t local_8;

    local_10 = a1;
    v1 = (struct s_142638140_32 *)sub_141140040(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x4_32;
    }
    local_8 = v2;
    sub_140005c50(0x9816facf, 0, &local_8, &local_10);
    return;
}

struct class_146203dd0 *class_146203dd0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146203dd0__vf3(void)
{
    struct s_1426381b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1ea4 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1ea4);
        if (*(uint32_u *)&g_1476d1ea4 != -1) {
            v1 = (struct s_1426381b0_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1e8d = 0xf744443d4735324f;
            *(uint64_u *)&g_1476d1e88 = 0x35324f343b363e2e;
            *(uint8_t *)g_1476d1e95 = 0;
            atexit(sub_142638370);
            sub_1455db934(&g_1476d1ea4);
            v1 = (struct s_1426381b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1e95 == 0) {
        *(uint8_t *)g_1476d1e95 = 1;
        v2 = 0xfffffffffffffff3;
        v3 = 21;
        do {
            *(uint8_t *)(g_1476d1ea3 + v2) = *(uint8_t *)(g_1476d1e95 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1e96;
}

int32_t class_146203dd0__vf7(void)
{
    return 576;
}

uint64_t class_146203dd0__vf8(void)
{
    return 0xe5b7bfa4;
}

int32_t class_146203dd0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 576), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203dd0;
            memcpy(((char *)((void *)a2)) + 64, ((char *)((void *)this)) + 64, 500);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_142638370(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1e95 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1ea3 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1426383a0(uint32_t a1)
{
    sub_1426383b0(a1, 0, 0); return;
}

void sub_1426383b0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1426383b0_32 *v1;
    struct s_142635730_1 *v2;
    uint64_t v3, v9, v14, v16;
    struct s_1426383b0_33 *v4;
    uint32_t v5, v8, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31;
    uint16_t v6;
    void *v7;
    struct s_1426383b0_34 *v10;
    struct s_1426383b0_35 *v11;
    uint32_t v12, v23;
    bool v13;
    uint8_t local_2c8[48];
    uint8_t local_298[592];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142635730_1 *)sub_1450e1520(v1->f0x9c_32);
    ((struct class_146203f90 *)((struct class_146203f90 *)local_298))->ctor(v2, *(uint32_u *)(g_146204040 + ((uint64_t)a1 << 2)), a2, a3);
    v3 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
    if (v3 == 0) {
        sub_140bb9650(local_298);
        return;
    }
    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v3 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
    if (v4 == NULL) {
        sub_140bb9650(local_298);
        return;
    }
    if (a1 != 4) {
        v5 = a1 & 0xfffffffe;
        *(uint32_u *)&local_2c8[44] = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 != 2) & (a1 - 7 < 0xfffffffe));
    } else {
        *(uint32_u *)&local_2c8[44] = 0;
    }
    v6 = v4->f0x10_16;
    if (v6 == 0) {
        sub_140bb9650(local_298);
        return;
    }
    v7 = (void *)v4->f0x8_64;
    v8 = a1 - 2;
    v9 = 0;
    do {
        v10 = ((struct s_1426383b0_34 *)(*(ptr_u *)(((char *)(v7)) + (v9 << 3))));
        v11 = (struct s_1426383b0_35 *)v10->f0x38_64;
        v12 = v10->f0x40_32;
        v13 = v11 == NULL;
        v14 = v13 ? (uint64_t)&g_14671a1d0 : (uint64_t)v11 + 8;
        v15 = *(uint32_u *)v14;
        v16 = sub_144da4370((v14 & 0xffffffffffffff00) | v10->f0x44_8);
        if (__builtin_expect(!!(v12 > 201743427), 1)) {
            if (__builtin_expect(!!(v12 >= 1218594303), 1)) {
                if (__builtin_expect(!!(v12 < 1746169791), 1)) {
                    if (v12 < 1419152594) {
                        if (v12 == 1218594303) goto L_142638889;
                        if (v12 != 1329346666) goto L_1426388c1;
                        goto L_14263885f;
                    }
                    if (v12 == 1419152594) goto L_142638889;
                    if (v12 == 1422447294) goto L_14263885f;
                    if (v12 != 1472235420) goto L_1426388c1;
                    if (v8 < 5) goto continue_b86;
                    *(uint32_u *)&local_298[192] = v15;
                    goto continue_b86;
                }
                if (__builtin_expect(!!(v12 > 1958117626), 0)) {
                    if (v12 == 1958117627) goto L_142638725;
                    if (v12 != 1978362199 && v12 != 2067461913) goto L_1426388c1;
                } else {
                    if (v12 == 1746169791) goto L_142638889;
                    if (v12 != 1768969092) {
                        if (v12 == 1837192706) goto L_14263878b;
                        goto L_1426388c1;
                    }
                }
                if (v8 < 5) goto continue_b86;
                v17 = *(uint32_u *)&local_298[300];
                if (((uint8_t)v16 & (v17 < 8)) != 1) goto continue_b86;
                *(uint32_u *)(local_2c8 + ((uint64_t)v17 << 2) + 316) = v15;
                *(uint32_u *)&local_298[300] = *(uint32_u *)&local_298[300] + 1;
                goto continue_b86;
            }
            if (__builtin_expect(!!(v12 > 454815307), 0)) {
                if (__builtin_expect(!!(v12 < 837782796), 0)) {
                    if (v12 == 454815308 || v12 == 518959704) goto L_142638889;
                    goto L_1426388c1;
                }
                if (v12 == 837782796 || v12 == 990701735) goto L_14263885f;
                if (v12 == 1054620688) goto L_142638821;
                goto L_1426388c1;
            }
            if (v12 < 273537802) {
                if (v12 == 201743428) goto L_1426387ec;
                if (v12 == 270758174) goto L_142638821;
                goto L_1426388c1;
            }
            if (v12 == 273537802) goto L_142638889;
            if (v12 == 275607994) goto L_142638821;
            if (v12 == 276341343) goto L_14263885f;
            goto L_1426388c1;
        }
        if (v12 >= -435544852) {
            if (v12 < -170255458) {
                if (v12 < -287055804) {
                    if (v12 == -435544852) goto L_142638821;
                    if (v12 != -422989681) goto L_1426388c1;
                    goto L_1426387ec;
                }
                if (v12 == -287055804 || v12 == -205211551 || v12 == -204031859) goto L_142638821;
                goto L_1426388c1;
            }
            if (v12 > 39703954) {
                if (v12 == 39703955) goto L_142638821;
                if (v12 == 155413195 || v12 == 163647879) goto L_1426387ec;
                goto L_1426388c1;
            }
            if (v12 == -170255458 || v12 == 28168942) goto L_1426387ec;
            if (v12 == 36427063) goto L_142638821;
            goto L_1426388c1;
        }
        if (v12 > -1454580542) {
            if (v12 < -1003960027) {
                if (v12 == -1454580541) goto L_1426387ec;
                if (v12 != -1281169622) goto L_1426388c1;
            } else {
                if (v12 == -1003960027) goto L_142638889;
                if (v12 != -779855726) {
                    if (v12 == -563463201) goto L_1426387ec;
                    goto L_1426388c1;
                }
            }
        } else {
            if (v12 >= -1716729113) {
                if (v12 == -1716729113) goto L_142638725;
                if (v12 == -1606948449 || v12 == -1552224251) goto L_14263885f;
                goto L_1426388c1;
            }
            if (v12 == -2047073402) goto L_142638725;
            if (v12 != -1869815243) goto L_1426388c1;
        }
    L_14263878b:
        v18 = *(uint32_u *)&local_298[336];
        if (((v18 > 7) | (v8 < 3)) != 0) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v18 << 2) + 352) = v15;
        *(uint32_u *)&local_298[336] = *(uint32_u *)&local_298[336] + 1;
        goto continue_b86;
    L_142638725:
        if (v8 < 5) goto continue_b86;
        v19 = *(uint32_u *)&local_298[188];
        if (((uint8_t)v16 & (v19 < 8)) != 1) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v19 << 2) + 204) = v15;
        *(uint32_u *)&local_298[188] = *(uint32_u *)&local_298[188] + 1;
        goto continue_b86;
    L_1426387ec:
        if (v8 < 5) goto continue_b86;
        v20 = *(uint32_u *)&local_298[228];
        if (((uint8_t)v16 & (v20 < 8)) != 1) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v20 << 2) + 244) = v15;
        *(uint32_u *)&local_298[228] = *(uint32_u *)&local_298[228] + 1;
        goto continue_b86;
    L_142638821:
        if (v8 < 5) goto continue_b86;
        v21 = *(uint32_u *)&local_298[264];
        if (((uint8_t)v16 & (v21 < 8)) != 1) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v21 << 2) + 280) = v15;
        *(uint32_u *)&local_298[264] = *(uint32_u *)&local_298[264] + 1;
        goto continue_b86;
    L_14263885f:
        if (v8 < 5) goto continue_b86;
        v22 = *(uint32_u *)&local_298[152];
        if (((uint8_t)v16 & (v22 < 8)) != 1) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v22 << 2) + 168) = v15;
        *(uint32_u *)&local_298[152] = *(uint32_u *)&local_298[152] + 1;
        goto continue_b86;
    L_1426388c1:
        if (__builtin_expect(!!(v12 == 504619052), 0)) {
            if (v13) goto continue_b86;
            v23 = v11->f0xc_32;
            if (v23 < 34128946) {
                if (v23 < -498539208) {
                    if (v23 < -1269285921) {
                        if (v23 < -1809386668) {
                            if (v23 == -2064766702) goto L_142638dc3;
                            if (v23 == -1994345180) goto L_142638e05;
                            if (v23 == -1883364648) goto L_142638d81;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 > -1395455938) {
                            if (v23 == -1395455937) goto L_142638e05;
                            if (v23 == -1312726434) goto L_142638dc3;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == -1809386668) goto L_142638d81;
                        if (v23 == -1798594664) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 > -781038360) {
                        if (v23 > -662386873) {
                            if (v23 == -662386872) goto L_142638d81;
                            if (v23 == -610161990) goto L_142638e05;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == -781038359) goto L_142638cf9;
                        if (v23 == -766767647) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 > -983000414) {
                        if (v23 == -983000413 || v23 == -857267460) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 != -1269285921) {
                        if (v23 == -1221938169) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                } else if (v23 > -272550085) {
                    if (v23 <= -112810433) {
                        if (v23 > -194621662) {
                            if (v23 == -194621661) goto L_142638d81;
                            if (v23 == -155028705) goto L_142638dc3;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == -272550084) goto L_142638dc3;
                        if (v23 == -244130343) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 <= -46602401) {
                        if (v23 == -112810432) goto L_142638e05;
                        if (v23 == -99740155) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 != -46602400) {
                        if (v23 == 15678489) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                } else {
                    if (v23 > -403616666) {
                        if (v23 > -361903973) {
                            if (v23 == -361903972) goto L_142638e05;
                            if (v23 == -321862466) goto L_142638dc3;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == -403616665) goto L_142638dc3;
                        if (v23 == -402849562) goto L_142638cf9;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 <= -441901311) {
                        if (v23 == -498539208 || v23 == -447395101) goto L_142638dc3;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 != -441901310) {
                        if (v23 == -429631375) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                }
            } else {
                if (__builtin_expect(!!(v23 > 1203379297), 0)) {
                    if (v23 > 1649989071) {
                        if (__builtin_expect(!!(v23 > 1837488625), 0)) {
                            if (v23 > 2086669831) {
                                if (v23 == 2138492374) goto L_142638dc3;
                                if (v23 == 2086669832) goto L_142638e05;
                                v24 = v23;
                                goto L_b100;
                            }
                            if (v23 == 1837488626) goto L_142638dc3;
                            if (v23 == 1882591352) goto L_142638e05;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 > 1740581724) {
                            if (v23 == 1740581725 || v23 == 1808726768) goto L_142638e05;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == 1649989072) goto L_142638dc3;
                        if (v23 == 1708927745) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 > 1548909030) {
                        if (v23 > 1621171826) {
                            if (v23 == 1621171827) goto L_142638dc3;
                            if (v23 == 1625229293) goto L_142638cf9;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == 1548909031) goto L_142638dc3;
                        if (v23 == 1606815975) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (__builtin_expect(!!(v23 > 1336047905), 0)) {
                        if (v23 == 1336047906) goto L_142638d81;
                        if (v23 == 1547177808) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 == 1203379298) goto L_142638e05;
                    if (v23 == 1280123508) goto L_142638d81;
                    v24 = v23;
                    goto L_b100;
                }
                if (v23 > 562634093) {
                    if (v23 > 932408023) {
                        if (v23 > 1031517362) {
                            if (v23 == 1031517363) goto L_142638d81;
                            if (v23 == 1197301567) goto L_142638dc3;
                            v24 = v23;
                            goto L_b100;
                        }
                        if (v23 == 932408024) goto L_142638d81;
                        if (v23 == 959027956) goto L_142638e05;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 > 836783134) {
                        if (v23 == 836783135) goto L_142638e05;
                        if (v23 == 924206570) goto L_142638d81;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 == 562634094 || v23 == 806692192) goto L_142638e05;
                    v24 = v23;
                    goto L_b100;
                }
                if (v23 <= 233552006) {
                    if (v23 > 138371483) {
                        if (v23 == 138371484) goto L_142638e05;
                        if (v23 == 194771226) goto L_142638dc3;
                        v24 = v23;
                        goto L_b100;
                    }
                    if (v23 == 34128946) goto L_142638d81;
                    if (v23 == 115174444) goto L_142638e05;
                    v24 = v23;
                    goto L_b100;
                }
                if (__builtin_expect(!!(v23 <= 358303398), 1)) {
                    if (v23 == 233552007) goto L_142638dc3;
                    if (v23 == 281642516) goto L_142638e05;
                    v24 = v23;
                    goto L_b100;
                }
                if (v23 == 358303399) goto L_142638e05;
                if (v23 != 414968819) {
                    v24 = v23;
                    goto L_b100;
                }
            }
            v25 = *(uint32_u *)&local_298[444];
            if (((v25 < 8) & *(uint8_t *)&local_2c8[44]) != 1) goto continue_b86;
            *(uint32_u *)(local_2c8 + ((uint64_t)v25 << 2) + 460) = v15;
            *(uint32_u *)&local_298[444] = *(uint32_u *)&local_298[444] + 1;
            goto continue_b86;
        L_142638cf9:
            v26 = *(uint32_u *)&local_298[552];
            if (((v26 > 7) | (v8 < 5)) != 0) goto continue_b86;
            *(uint32_u *)(local_2c8 + ((uint64_t)v26 << 2) + 568) = v15;
            *(uint32_u *)&local_298[552] = *(uint32_u *)&local_298[552] + 1;
            goto continue_b86;
        L_142638d81:
            v27 = *(uint32_u *)&local_298[516];
            if (((v27 > 7) | (v8 < 5)) != 0) goto continue_b86;
            *(uint32_u *)(local_2c8 + ((uint64_t)v27 << 2) + 532) = v15;
            *(uint32_u *)&local_298[516] = *(uint32_u *)&local_298[516] + 1;
            goto continue_b86;
        L_142638e05:
            v28 = *(uint32_u *)&local_298[408];
            if (((v28 > 7) | (v8 < 5)) != 0) goto continue_b86;
            *(uint32_u *)(local_2c8 + ((uint64_t)v28 << 2) + 424) = v15;
            *(uint32_u *)&local_298[408] = *(uint32_u *)&local_298[408] + 1;
            goto continue_b86;
        L_142638dc3:
            v29 = *(uint32_u *)&local_298[480];
            if (((v29 > 7) | (v8 < 5)) != 0) goto continue_b86;
            *(uint32_u *)(local_2c8 + ((uint64_t)v29 << 2) + 496) = v15;
            *(uint32_u *)&local_298[480] = *(uint32_u *)&local_298[480] + 1;
            goto continue_b86;
        }
        if (v13) goto continue_b86;
        v24 = v11->f0xc_32;
    L_b100:
        v30 = *(uint32_u *)&local_298[588];
        if (((v30 < 8) & (v24 != 0x857a36bb)) != 1) goto continue_b86;
        *(uint32_u *)(local_2c8 + ((uint64_t)v30 << 2) + 604) = v15;
        *(uint32_u *)&local_298[588] = *(uint32_u *)&local_298[588] + 1;
        goto continue_b86;
    L_142638889:
        v31 = *(uint32_u *)&local_298[372];
        if (((v31 > 7) | (v8 < 3)) == 0) {
            *(uint32_u *)(local_2c8 + ((uint64_t)v31 << 2) + 388) = v15;
            *(uint32_u *)&local_298[372] = *(uint32_u *)&local_298[372] + 1;
        }
    continue_b86:
        v9 = v9 + 1;
    } while (v6 != v9);
    sub_140bb9650(local_298);
    return;
}

void sub_142638e90(uint32_t a1, void *a2)
{
    sub_1426383b0(a1, a2, 0); return;
}

void sub_142638ea0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_1426383b0(0, 0, ((uint64_t)(&local_4)));
    return;
}

void sub_142638ec0(uint8_t a1)
{
    *(uint8_t *)&g_1476cff80 = a1;
    return;
}

void sub_142638ed0(struct s_142638fc0_0 *a1, struct s_142638ed0_1 *a2, uint64_t a3)
{
    struct s_142638ed0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142638ed0_33 *v4;
    void *v7, *v8;

    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_142637010(a2->f0x9c_32) == 0) {
        return;
    }
    if (((uint64_t)(sub_144fe4780(((struct s_1400016d0_33 *)(a2))))) != (uint64_t)a1) {
        sub_142638fc0(a1, a2, a3); return;
    }
    v1 = (struct s_142638ed0_32 *)sub_140b07760(a2);
    if (v1 == NULL) {
        sub_142638fc0(a1, a2, a3); return;
    }
    v2 = v1->f0x398_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        sub_142638fc0(a1, a2, a3); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        sub_142638fc0(a1, a2, a3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            if (v8 == a1 && *(uint8_t *)(((char *)(v8)) + 48) == 3) {
                return;
            }
        }
    }
    sub_142638fc0(a1, a2, a3); return;
}

uint64_t sub_142638fc0(struct s_142638fc0_0 *a1, struct s_1426372b0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (__builtin_expect(!!(((a3 != 0) & (uint8_t)v1) != 1), 0)) {
        return v1;
    }
    return sub_1426372b0(a1, a2, a3);
}

void sub_142639010(struct s_142639010_0 *a1, struct s_142636be0_1 *a2, uint64_t a3)
{
    if (((a3 != 0) & (uint8_t)sub_144da28f0(a1->f0x9c_32)) != 1) {
        return;
    }
    sub_142636be0(a1, a2, a3, 0); return;
}

uint64_t sub_142639060(struct s_142639060_0 *a1, struct s_142639060_1 *a2, struct s_142639060_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    struct s_142639060_32 *v3;

    v1 = a3 == NULL;
    if (((a1 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_144da28f0(a1->f0x9c_32);
    if (a2 == NULL || (uint8_t)v2 == 0) {
        return v2;
    }
    v2 = VCALL(a2, 114)(a2);
    if ((uint8_t)v2 == 0 || a2->f0x30_8 != 3) {
        return v2;
    }
    v3 = (struct s_142639060_32 *)a3->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    return sub_142636be0(a1, a3, v4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
}
