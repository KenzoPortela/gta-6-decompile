#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405910e0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f180.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/control/control_1422da630.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/control/control_142328d40.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cecb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ced10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ceda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"

uint64_t class_1461b9f10::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1, v12, v13, v27, v28, v32, v33, v34, v35, v36, v37;
    uint8_t v2;
    void *v3, *v4, *v9, *v11, *v14, *v29, *v30, *v31, *v40;
    uint64_t v5, v6, v21, v22, v26;
    struct s_14232e720_0 *v7, *v8;
    struct s_1418601e0_33 *v10, *v24;
    struct s_14232e970_0 *v15;
    struct s_1418601e0_34 *v16;
    struct s_1418601e0_35 *v17;
    struct s_140591110_0 *v18;
    struct s_1418601e0_36 *v19;
    struct s_14232e720_0 *v20;
    struct s_144f21d00_0 *v23;
    struct s_1405934a0_0 *v25;
    struct s_1418601e0_32 *v38;
    struct s_14232e970_0 *v39;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[40];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    a2->vt->vf1(a2, &local_44);
    sub_1414f5650(&local_48);
    v1 = local_44;
    if (v1 == local_48) {
        sub_142330f90(this, ((struct s_14050c330_0 *)(a2->f0x8_64)));
    } else {
        sub_141860a30(&local_4c);
        if (v1 == local_4c) {
            if ((a2->f0x10_8 & 4) == 0) {
                sub_142331050(this, ((struct s_14050c330_0 *)(a2->f0x8_64)));
            }
        } else {
            sub_141860a40(&local_50);
            if (v1 == local_50) {
                v2 = this->f0x158_16;
                v3 = ((char *)((void *)this)) + 120;
                if ((this->f0x17c_8 & 0x20) != 0) {
                    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)this)) + 352)));
                } else {
                    sub_1457ceda0(((struct s_1418601e0_34 *)(this)));
                }
                sub_1457ced10(this);
                sub_1457cecb0(((struct s_14050c330_1 *)(v3)));
                this->f0x1a8_32 = 0;
                if ((v2 & 0x40) == 0) {
                    this->f0x1b1_8 = 0;
                    sub_1457cece0(((struct s_14050c330_0 *)(sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64))))), 0);
                }
            } else {
                sub_141860a50(&local_54);
                if (v1 == local_54) {
                    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)this)) + 352)));
                    this->f0x17c_8 = this->f0x17c_8 & 0xfd;
                    v4 = ((char *)((void *)this)) + 120;
                    sub_14230b500(((struct s_14050c330_1 *)(v4)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))));
                    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v6 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x8_8;
                } else {
                    sub_141860a60(&local_58);
                    if (v1 == local_58) {
                        v5 = (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x10_8;
                    } else {
                        sub_141860a70(&local_5c);
                        if (v1 == local_5c) {
                            v7 = (struct s_14232e720_0 *)this->f0x70_64;
                            if (v7 == NULL) {
                                if (this->f0x48_64 == 0) {
                                    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                }
                                sub_14232fe50(this);
                                sub_14232e970(((struct s_1418601e0_34 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            if (a2->f0x8_8 == 1) {
                                sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)this)) + 120)));
                                sub_1457cee50(((struct s_1418601e0_34 *)(this)), 0, 0);
                                v7 = (struct s_14232e720_0 *)this->f0x70_64;
                            }
                            sub_14232e720(v7, ((struct s_1418601e0_34 *)(this)));
                            return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                        }
                        sub_141860a80(&local_60);
                        if (v1 != local_60) {
                            sub_141860a90(&local_64);
                            if (v1 == local_64) {
                                v8 = (struct s_14232e720_0 *)this->f0x70_64;
                                if (v8 != NULL) {
                                    sub_14232e8a0(v8);
                                    sub_14232fad0(((struct s_1418601e0_34 *)(this->f0x70_64)));
                                    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                }
                                v9 = (void *)this->f0x48_64;
                                if (v9 != NULL) {
                                    sub_1422da720(v9, this);
                                }
                                sub_142331230(this);
                                sub_14232e8a0(((struct s_1418601e0_34 *)(this)));
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860aa0(&local_68);
                            if (v1 == local_68) {
                                v10 = (struct s_1418601e0_33 *)a2->f0x8_64;
                                v11 = (void *)sub_142328ed0(((void *)(v10->f0x70_64)));
                                if (v11 == NULL) {
                                    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                }
                                local_d8 = (uint64_t)local_b8;
                                local_bc = 0xffffffff;
                                local_d0 = (uint64_t)&local_bc;
                                sub_142a294d0(v11);
                                v12 = *(uint32_u *)local_b0;
                                v13 = *(uint32_u *)local_a0;
                                v14 = ((char *)((void *)this)) + 120;
                                sub_14230b6e0(((struct s_14050c330_1 *)(v14)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))), v10, v13, v12);
                                sub_14232e8f0(((struct s_1418601e0_34 *)(this)), *(uint32_u *)local_b8);
                                sub_14232e910(((struct s_1418601e0_34 *)(this)), local_bc);
                                sub_1457ceda0(((struct s_1418601e0_34 *)(this)));
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860ab0(&local_6c);
                            if (v1 == local_6c) {
                                this->f0x1b0_8 = 1;
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860ac0(&local_70);
                            if (v1 == local_70) {
                                this->f0x1b0_8 = 0;
                                if ((this->f0x158_8 & 0x40) == 0 || this->f0x1b1_8 != 0) {
                                    v15 = (struct s_14232e970_0 *)sub_14232fe40(((struct s_1418601e0_34 *)(this)));
                                    sub_14232e970(v15, 0, 1);
                                }
                                this->f0x17c_8 = (this->f0x17c_8 & 0xf3) | 4;
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_14105bdc0(&local_74);
                            if (v1 != local_74) {
                                sub_141860ad0(&local_78);
                                if (v1 != local_78) {
                                    sub_141860ae0(local_a0);
                                    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   != 0) {
                                        v16 = (struct s_1418601e0_34 *)sub_14232fe40(((struct s_1418601e0_34 *)(this)));
                                        v17 = (struct s_1418601e0_35 *)sub_141a3f180(v16);
                                        if (v17 == NULL) {
                                            *(ptr_u *)local_a0 = (void *)&g_1463178f0;
                                            v18 = (struct s_140591110_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v16->f0x30_64)));
                                        } else {
                                            *(ptr_u *)local_a0 = (void *)&g_1463178f0;
                                            v18 = (struct s_140591110_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v17->f0x30_64)));
                                        }
                                        sub_140591110(v18, ((uint64_t)(local_a0)));
                                        v19 = (struct s_1418601e0_36 *)sub_142331280(this, a2->f0x8_32);
                                        if (v19 == NULL) {
                                            return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                        }
                                        v20 = (struct s_14232e720_0 *)v19->f0x70_64;
                                        if (v20 != NULL) {
                                            sub_14232e720(v20, v19);
                                        }
                                        *(ptr_u *)local_a0 = (void *)&g_146317930;
                                        sub_140591110(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(v19->f0x30_64))))), ((uint64_t)(local_a0)));
                                        return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                    }
                                    sub_141860af0(local_a0);
                                    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   != 0) {
                                        *(ptr_u *)local_b0 = (void *)&g_146317970;
                                        *(ptr_u *)local_b8 = local_b0;
                                        *(ptr_u *)local_a0 = local_b8;
                                        *(ptr_u *)&local_a0[8] = (void *)sub_141fab800;
                                        v21 = (uint64_t)sub_1401167b0;
                                        v22 = (uint64_t)sub_140004380;
                                    } else {
                                        sub_141860b00(local_a0);
                                        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   == 0) {
                                            sub_141860b10(local_a0);
                                            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   != 0) {
                                                sub_14232e8a0(((struct s_1418601e0_34 *)(this)));
                                                sub_1423312b0(this);
                                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                            }
                                            sub_141860b20(local_a0);
                                            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   == 0) {
                                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                            }
                                            v23 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
                                            v24 = (struct s_1418601e0_33 *)a2->f0x8_64;
                                            *(ptr_u *)&local_b0[8] = v23;
                                            v25 = (struct s_1405934a0_0 *)sub_14076bf80(v23);
                                            v26 = ((uint64_t)(sub_141a3f1e0(((void *)(this->f0x78_64)), this->f0x80_64, v25)));
                                            v27 = a2->f0x10_32;
                                            v28 = a2->f0x14_32;
                                            *(uint32_u *)local_b0 = 0;
                                            *(uint32_u *)local_b8 = 0;
                                            if (v24 == NULL || v26 == (uint64_t)v24) {
                                                if (v26 != 0) {
                                                    local_d0 = (uint64_t)local_b8;
                                                    v29 = *(ptr_u *)&local_b0[8];
                                                    local_d8 = (uint64_t)local_b0;
                                                    sub_142a294d0(v29);
                                                }
                                            } else {
                                                v30 = *(ptr_u *)&local_b0[8];
                                                local_d0 = (uint64_t)local_b8;
                                                local_d8 = (uint64_t)local_b0;
                                                sub_142a294d0(v30);
                                                if (this->f0x68_16 == 0) {
                                                    sub_14232e3b0(((char *)((void *)this)) + 88, local_bc, *(uint32_u *)&local_a0[36]);
                                                } else {
                                                    sub_141a3efc0(local_a0);
                                                    sub_14232e720(((struct s_1418601e0_34 *)(this)), ((struct s_1418601e0_34 *)(sub_140c80c30(((struct s_140669d40_32 *)(v24->f0x78_64)), *(uint32_u *)local_a0))));
                                                }
                                            }
                                            v31 = *(ptr_u *)&local_b0[8];
                                            v32 = *(uint32_u *)local_b0 + v27;
                                            v33 = *(uint32_u *)local_b8 + v28;
                                            *(uint32_u *)local_a0 = v32;
                                            local_bc = v33;
                                            sub_142a2bb80(v31);
                                            v34 = *(uint32_u *)local_a0;
                                            v35 = local_bc;
                                            v36 = v32 == v34 ? v27 : v34 - *(uint32_u *)local_b0;
                                            v37 = v33 == v35 ? v28 : v35 - *(uint32_u *)local_b8;
                                            if ((v36 | v37) == 0) {
                                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                            }
                                            *(uint32_u *)&local_a0[8] = 0;
                                            *(uint8_t *)&local_a0[12] = 0;
                                            *(ptr_u *)local_a0 = (void *)&g_1463179f0;
                                            *(uint8_t *)&local_a0[16] = v36;
                                            *(uint8_t *)&local_a0[17] = v37;
                                            sub_14232fe90(this, ((struct s_14232aa60_1 *)(local_a0)));
                                            return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                        }
                                        *(ptr_u *)local_b0 = (void *)&g_1463179b0;
                                        *(ptr_u *)local_b8 = local_b0;
                                        *(ptr_u *)local_a0 = local_b8;
                                        *(ptr_u *)&local_a0[8] = (void *)sub_141fab800;
                                        v21 = (uint64_t)sub_1401167b0;
                                        v22 = (uint64_t)sub_140004380;
                                    }
                                    *(uint64_u *)&local_a0[16] = v21;
                                    *(uint64_u *)&local_a0[24] = v22;
                                    sub_14059c060(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), ((uint64_t)(local_a0)));
                                    sub_1405910e0(((struct s_14050c330_0 *)(*(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 112))));
                                    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                                }
                            }
                            if ((this->f0x17c_8 & 8) == 0) {
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            v38 = (struct s_1418601e0_32 *)((struct class_1463178b0 *)(a2))->sub_142331240();
                            if (v38 != NULL && v38->f0x10_8 != 0) {
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            if ((uint8_t)sub_14232e560(((struct s_140669d40_32 *)(this->f0x30_64))) == 0) {
                                return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                            }
                            v39 = (struct s_14232e970_0 *)sub_14232fe40(((struct s_1418601e0_34 *)(this)));
                            sub_14232e970(v39, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                            this->f0x17c_8 = this->f0x17c_8 & 0xf7;
                            return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                        }
                        sub_142331230(this);
                        sub_14232e8a0(((struct s_1418601e0_34 *)(this)));
                        sub_14232e930(((struct s_1418601e0_34 *)(this)), 0);
                        v40 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
                        sub_1408e8520(local_a0);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 3))(v40, local_a0)   != 0) {
                            this->f0x1a8_32 = 0;
                            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 424);
                            return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
                        }
                        v5 = 0;
                    }
                    v6 = 0;
                }
                sub_1457cee50(((struct s_1418601e0_34 *)(this)), v5, v6);
            }
        }
    }
    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
}

void sub_141860a30(void *a1)
{
    *(uint32_u *)a1 = 0x8c70921;
    return;
}

void sub_141860a40(void *a1)
{
    *(uint32_u *)a1 = 0x39486a64;
    return;
}

void sub_141860a50(void *a1)
{
    *(uint32_u *)a1 = 0x748d1fe3;
    return;
}

void sub_141860a60(void *a1)
{
    *(uint32_u *)a1 = 0xf2a89d25;
    return;
}

void sub_141860a70(void *a1)
{
    *(uint32_u *)a1 = 0xa80049c4;
    return;
}

void sub_141860a80(void *a1)
{
    *(uint32_u *)a1 = 0x2cb74f26;
    return;
}

void sub_141860a90(void *a1)
{
    *(uint32_u *)a1 = 0xaec16f08;
    return;
}

void sub_141860aa0(void *a1)
{
    *(uint32_u *)a1 = 0x91cc2ff;
    return;
}

void sub_141860ab0(void *a1)
{
    *(uint32_u *)a1 = 0x6686806e;
    return;
}

void sub_141860ac0(void *a1)
{
    *(uint32_u *)a1 = 0xc257187b;
    return;
}

void sub_141860ad0(void *a1)
{
    *(uint32_u *)a1 = 0x16405d95;
    return;
}

void sub_141860ae0(void *a1)
{
    *(uint32_u *)a1 = 0x6c999d71;
    return;
}

void sub_141860af0(void *a1)
{
    *(uint32_u *)a1 = 0xab609073;
    return;
}

void sub_141860b00(void *a1)
{
    *(uint32_u *)a1 = 0x14df3d4e;
    return;
}

void sub_141860b10(void *a1)
{
    *(uint32_u *)a1 = 0xb52cf304;
    return;
}

void sub_141860b20(void *a1)
{
    *(uint32_u *)a1 = 0xf700add2;
    return;
}
