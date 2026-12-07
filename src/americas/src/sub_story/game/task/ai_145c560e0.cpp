#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c560e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_140633750.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/camera/camera_143401d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/renderer/renderer_145c56dc0.h"

struct class_1463de070 *class_1463de070::ctor(uint64_t a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 60);
    this->vt = ((struct class_1463de070_vtbl *)((void *)&g_1463de070));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1968)));
    this->f0x760_8 = 0;
    this->f0x7a4_32 = 104;
    this->f0x750_8 = 15;
    this->f0x10_32 = 0xb4076;
    this->f0xc_32 = (uint32_t)sub_141aa4870(2, ((struct class_1463dd810 *)(this)));
    sub_145c56150();
    return this;
}

void sub_145c56150(void)
{
    uint8_t v1, v5, v21, v24, v27, v31, v36, v37, v46, v53, v64, v67, v75, v76, v79, v80;
    uint16_t v2, v3, v4, v6, v7, v8, v9, v10, v28, v29, v30, v32, v33, v34, v35, v38, v39, v40, v49, v50,
        v55, v57, v66, v74, v84;
    struct s_145c56150_34 *v11;
    struct s_145c56150_35 *v12;
    struct s_145c56150_36 *v13;
    struct s_145c56150_37 *v14;
    struct s_145c56150_38 *v15;
    struct s_145c56150_39 *v16;
    struct s_145c56150_66 *v17;
    struct s_145c56150_67 *v18;
    uint64_t v19, v42, v43, v44, v47, v48, v54, v59, v61, v65, v69, v70, v71, v73, v83, v86, v87, v88,
        v90, v91, v93, v95;
    uint32_t v20;
    struct s_145c56150_68 *v22;
    struct s_145c56150_69 *v23;
    struct s_145c56150_70 *v25;
    struct s_145c56150_71 *v26;
    struct s_145c56150_43 *v41;
    struct s_145c56150_45 *v45;
    struct s_145c56150_48 *v51;
    struct s_145c56150_49 *v52;
    struct s_1415069b0_0 *v56;
    struct s_145c56150_50 *v58;
    struct s_145c56150_51 *v60;
    struct s_145c56150_52 *v62;
    struct s_145c56150_55 *v63;
    struct s_145c56150_56 *v68;
    struct s_145c56150_57 *v72;
    struct s_145c56150_72 *v77;
    struct s_145c56150_58 *v78;
    struct s_145c56150_73 *v81;
    struct s_145c56150_59 *v82;
    struct s_145c56150_61 *v85;
    struct s_145c56150_62 *v89;
    struct s_145c56150_63 *v92;
    struct s_145c56150_64 *v94;
    uint8_t local_df;
    uint8_t local_de;
    uint8_t local_dd;
    uint8_t local_dc[16];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[24];
    uint8_t local_50[9];

    *(uint64_u *)local_50 = 0x311c;
    v1 = *(uint8_t *)(((char *)(sub_144e6b070())) + 19);
    *(uint128_t *)local_78 = 0;
    *(uint8_t *)&local_50[8] = v1;
    sub_145c56dc0(((struct s_140003fc0_0 *)(local_78)), ((struct s_140004550_1 *)(local_50)));
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_148528112;
    v4 = *(uint16_u *)&g_148528110;
    v5 = *(uint8_t *)&g_148528103;
    *(uint16_u *)&g_14852829c = *(uint16_u *)&g_149ab399a;
    v6 = *(uint16_u *)&g_148528114;
    *(uint16_u *)&g_148528296 = v2;
    *(uint16_u *)&g_148528298 = v3;
    *(uint16_u *)&g_14852829e = v3;
    *(uint16_u *)&g_1485282a2 = v2;
    v7 = *(uint16_u *)&g_14852811a;
    *(uint16_u *)&g_1485282a8 = v2;
    *(uint16_u *)&g_1485282ae = v2;
    *(uint16_u *)&g_148528290 = v2;
    *(uint16_u *)&g_148528292 = v4;
    *(uint16_u *)&g_1485282b4 = v2;
    *(uint16_u *)&g_1485282ba = v2;
    *(uint8_t *)&g_148528294 = v5;
    *(uint8_t *)&g_14852829a = v5;
    *(uint8_t *)&g_1485282a0 = v5;
    *(uint16_u *)&g_1485282a4 = v6;
    v8 = *(uint16_u *)&g_148528128;
    *(uint16_u *)&g_1485282aa = v7;
    v9 = *(uint16_u *)&g_14852812c;
    *(uint8_t *)&g_1485282a6 = v5;
    *(uint8_t *)&g_1485282ac = v5;
    *(uint16_u *)&g_1485282b0 = v8;
    v10 = *(uint16_u *)&g_149dd6f40;
    *(uint16_u *)&g_1485282b6 = v9;
    *(uint8_t *)&g_1485282b2 = v5;
    *(uint8_t *)&g_1485282b8 = v5;
    *(uint16_u *)&g_1485282bc = v10;
    *(uint8_t *)&g_1485282be = v5;
    v11 = (struct s_145c56150_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(2, 6, (uint8_t)v10, v9);
    v11->f0x0_32 = *(uint32_u *)&g_148528290;
    v11->f0x4_16 = *(uint16_u *)&g_148528294;
    v12 = (struct s_145c56150_35 *)sub_144d9c140(2, 12);
    v12->f0x0_32 = v11->f0x0_32;
    v12->f0x4_16 = v11->f0x4_16;
    sub_144d9c130(((uint64_t)(v11)));
    v12->f0xa_16 = *(uint16_u *)&g_14852829a;
    v12->f0x6_32 = *(uint32_u *)&g_148528296;
    v13 = (struct s_145c56150_36 *)sub_144d9c140(2, 18);
    v13->f0x0_64 = v12->f0x0_64;
    v13->f0x8_32 = v12->f0x8_32;
    sub_144d9c130(((uint64_t)(v12)));
    v13->f0x10_16 = *(uint16_u *)&g_1485282a0;
    v13->f0xc_32 = *(uint32_u *)&g_14852829c;
    v14 = (struct s_145c56150_37 *)sub_144d9c140(2, 24);
    *(uint128_u *)v14 = *(uint128_u *)v13;
    v14->f0x10_16 = v13->f0x10_16;
    sub_144d9c130(((uint64_t)(v13)));
    v14->f0x16_16 = *(uint16_u *)&g_1485282a6;
    v14->f0x12_32 = *(uint32_u *)&g_1485282a2;
    v15 = (struct s_145c56150_38 *)sub_144d9c140(2, 36);
    *(uint128_u *)v15 = *(uint128_u *)v14;
    v15->f0x10_64 = v14->f0x10_64;
    sub_144d9c130(((uint64_t)(v14)));
    v15->f0x1c_16 = *(uint16_u *)&g_1485282ac;
    v15->f0x18_32 = *(uint32_u *)&g_1485282a8;
    v15->f0x1e_32 = *(uint32_u *)&g_1485282ba;
    v15->f0x22_16 = *(uint16_u *)&g_1485282be;
    v16 = (struct s_145c56150_39 *)sub_144d9c140(2, 54);
    *(v256_u *)v16 = *(v256_u *)v15;
    v16->f0x20_32 = v15->f0x20_32;
    sub_144d9c130(((uint64_t)(v15)));
    v16->f0x28_16 = *(uint16_u *)&g_1485282b2;
    v16->f0x24_32 = *(uint32_u *)&g_1485282ae;
    v16->f0x2e_16 = *(uint16_u *)&g_1485282b8;
    v16->f0x2a_32 = *(uint32_u *)&g_1485282b4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_bc = 0;
            *(uint32_u *)local_dc = 0x10000;
        } else {
            sub_1455db994();
            v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_bc = 0;
            if (v17->f0x8_8 != 0) {
                *(uint32_u *)local_dc = 0x10000;
            } else {
                sub_1455db994();
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_dc = 0x10000;
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_bc = 0;
        *(uint32_u *)local_dc = 0x10000;
    }
    v19 = *(uint64_u *)&local_78[8];
    v20 = *(uint32_u *)&local_78[4];
    v21 = *(uint8_t *)&g_148527e64;
    *(ptr_u *)local_b8 = v16;
    local_8c = 1;
    *(uint32_u *)&local_b8[8] = 8;
    *(uint64_u *)local_88 = v19;
    *(uint32_u *)&local_88[8] = v20;
    sub_1419f4070(v21, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_b8)), ((uint64_t)(&local_8c)), ((uint64_t)(local_dc)), ((uint64_t)(&local_bc)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_c0 = 0;
        if (v22->f0x8_8 != 0) {
            local_c4 = 0x10000;
        } else {
            sub_1455db994();
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_c4 = 0x10000;
            if (v23->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_c0 = 0;
        local_c4 = 0x10000;
    }
    v24 = *(uint8_t *)&g_148527e64;
    *(ptr_u *)local_b8 = v16;
    *(uint64_u *)local_88 = v19;
    local_90 = 2;
    *(uint32_u *)&local_b8[8] = 8;
    *(uint32_u *)&local_88[8] = v20;
    sub_1419f4070(v24, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_b8)), ((uint64_t)(&local_90)), ((uint64_t)(&local_c4)), ((uint64_t)(&local_c0)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_c8 = 0;
        if (v25->f0x8_8 != 0) {
            local_cc = 0x10000;
        } else {
            sub_1455db994();
            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_cc = 0x10000;
            if (v26->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_c8 = 0;
        local_cc = 0x10000;
    }
    v27 = *(uint8_t *)&g_148527e64;
    *(ptr_u *)local_b8 = v16;
    *(uint64_u *)local_88 = v19;
    local_94 = 4;
    *(uint32_u *)&local_b8[8] = 8;
    *(uint32_u *)&local_88[8] = v20;
    sub_1419f4070(v27, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_b8)), ((uint64_t)(&local_94)), ((uint64_t)(&local_cc)), ((uint64_t)(&local_c8)), 0);
    sub_145a9c550(4, ((void *)(v19)), v20, v16, 8);
    sub_144d9c130(((uint64_t)(v16)));
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v28 = *(uint16_u *)&g_148528118;
    v29 = *(uint16_u *)&g_1490a2e7a;
    v30 = *(uint16_u *)&g_148528124;
    v31 = *(uint8_t *)&g_148528104;
    v32 = *(uint16_u *)&g_149dd6f40;
    v33 = *(uint16_u *)&g_149c3d7e8;
    v34 = *(uint16_u *)&g_148528116;
    v35 = *(uint16_u *)&g_148528130;
    v36 = *(uint8_t *)&g_14a9583d8;
    local_df = *(uint8_t *)&g_148528102;
    v37 = *(uint8_t *)&g_148528103;
    local_de = v31;
    *(uint16_u *)&local_dc[4] = v28;
    v38 = *(uint16_u *)&g_14852812a;
    *(uint16_u *)&local_dc[6] = v29;
    v39 = *(uint16_u *)&g_14852811e;
    *(uint16_u *)&local_dc[14] = v30;
    local_dd = v37;
    *(uint16_u *)&local_dc[10] = v38;
    v40 = *(uint16_u *)&g_14852811a;
    *(uint16_u *)&local_dc[8] = v39;
    *(uint16_u *)&local_dc[12] = v40;
    ((struct s_14140f340_0 * (*)(FD_ANYARGS))sub_14140f340)(local_78, (uint8_t)v40, v31, (uint8_t)v39);
    v41 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    v42 = *(uint8_t *)&g_1485280d8;
    *(uint64_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[22] = 4;
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_78[16];
    *(uint64_u *)local_b8 = *(uint64_u *)local_78;
    *(uint64_u *)&local_b8[8] = *(uint64_u *)&local_78[8];
    *(uint16_u *)&local_b8[18] = v32;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v33;
    v43 = (uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)&g_148527e80 + 19) << 16) | 0x311c;
    *(uint64_u *)local_b8 = *(uint64_u *)(v41->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v41->f0xc68_64 + (v42 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = v43;
    *(uint8_t *)&local_b8[31] = 0;
    v44 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v45 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint64_u *)&g_1485282c0 = v44;
    *(uint16_u *)&local_b8[18] = v34;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v33;
    v46 = *(uint8_t *)(*(uint64_u *)&g_1487598d0 + 19);
    v47 = (uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)&g_148527e80 + 19) << 16) | 0x311c;
    *(uint64_u *)local_b8 = *(uint64_u *)(v45->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v45->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280d9 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = v47;
    *(uint8_t *)&local_b8[31] = v46;
    v48 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v49 = *(uint16_u *)&local_dc[4];
    v50 = *(uint16_u *)&local_dc[6];
    *(uint64_u *)&g_1485282c8 = v48;
    v51 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_1487598d0));
    *(uint16_u *)&local_b8[18] = v49;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v50;
    v52 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    v53 = v51->f0x13_8;
    *(uint64_u *)local_b8 = *(uint64_u *)(v52->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v52->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280d8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = 0x311c;
    *(uint8_t *)&local_b8[31] = v53;
    v54 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v55 = *(uint16_u *)&g_148528122;
    v56 = ((struct s_140032130_34 *)(*(ptr_u *)&g_149188c60));
    *(uint16_u *)&local_78[4] = 2570;
    *(uint32_u *)local_78 = 0xa0a0a0a;
    *(uint64_u *)&g_1485282d0 = v54;
    sub_1415069b0(v56, ((struct s_140123730_33 *)(&g_148528338)), ((uint64_t)(local_78)), 20, v55);
    v57 = *(uint16_u *)&local_dc[8];
    sub_1415069b0(((struct s_140032130_34 *)(*(uint64_u *)&g_149188c60)), ((struct s_140123730_33 *)(&g_148528348)), ((uint64_t)(local_78)), 0, *(uint16_u *)&g_149dd6f40);
    v58 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint16_u *)&local_b8[18] = v32;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v33;
    *(uint64_u *)local_b8 = *(uint64_u *)(v58->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v58->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280df << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = 28;
    *(uint8_t *)&local_b8[31] = 0;
    v59 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v60 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint64_u *)&g_1485282d8 = v59;
    *(uint64_u *)local_b8 = *(uint64_u *)(v60->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v60->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280e0 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = 0x311c;
    *(uint8_t *)&local_b8[31] = 0;
    v61 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v62 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_148527e68));
    *(uint64_u *)&g_1485282e0 = v61;
    v63 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    v64 = *(uint8_t *)(*(uint64_u *)&g_1487598d0 + 19);
    *(uint64_u *)&local_b8[23] = ((uint32_t)v62->f0x13_8 << 8) | (uint64_t)*(uint8_t *)(*(uint64_u *)&g_149188c38 + 19);
    *(uint8_t *)&local_b8[31] = v64;
    *(uint16_u *)&local_b8[18] = v57;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v35;
    *(uint64_u *)local_b8 = *(uint64_u *)(v63->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v63->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280da << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_b8[22] = 4;
    v65 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v66 = *(uint16_u *)&local_dc[10];
    v67 = local_df;
    v68 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint64_u *)&g_1485282e8 = v65;
    v69 = *(uint8_t *)&g_1485280db;
    *(uint16_u *)&local_b8[18] = v66;
    *(uint8_t *)&local_b8[20] = v67;
    *(uint16_u *)&local_b8[16] = v35;
    v70 = *(uint64_u *)&g_1485280c0;
    *(uint64_u *)local_b8 = *(uint64_u *)(v68->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v68->f0xc68_64 + (v69 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[8] = v70;
    v71 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v72 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint16_u *)&local_b8[18] = v57;
    *(uint8_t *)&local_b8[20] = v67;
    *(uint64_u *)&g_1485282f0 = v71;
    *(uint16_u *)&local_b8[16] = v35;
    v73 = *(uint64_u *)&g_1485280c0;
    *(uint64_u *)local_b8 = *(uint64_u *)(v72->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v72->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280dc << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[8] = v73;
    *(uint64_u *)&g_1485282f8 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v74 = *(uint16_u *)&local_dc[12];
    v75 = local_de;
    *(uint64_u *)&local_b8[8] = 0;
    v76 = *(uint8_t *)&g_1485280dd;
    *(uint16_u *)&local_b8[18] = v74;
    *(uint8_t *)&local_b8[20] = v75;
    *(uint16_u *)&local_b8[16] = v35;
    if (v76 != 255) {
        v77 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
        *(uint64_u *)local_b8 = *(uint64_u *)(v77->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v77->f0xc68_64 + ((uint64_t)v76 << 2)) >> 15) & 0x1ff) << 3));
        *(uint64_u *)&g_148528300 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    }
    v78 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint64_u *)local_b8 = *(uint64_u *)(v78->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v78->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280de << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_148528310 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v79 = local_dd;
    v80 = *(uint8_t *)&g_1485280dd;
    *(uint16_u *)&local_b8[18] = v57;
    *(uint8_t *)&local_b8[20] = v79;
    *(uint16_u *)&local_b8[16] = v35;
    if (v80 != 255) {
        v81 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
        *(uint64_u *)local_b8 = *(uint64_u *)(v81->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v81->f0xc68_64 + ((uint64_t)v80 << 2)) >> 15) & 0x1ff) << 3) + 8);
        *(uint64_u *)&g_148528320 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    }
    v82 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint64_u *)local_b8 = *(uint64_u *)(v82->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v82->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1485280de << 2)) >> 15) & 0x1ff) << 3) + 8);
    v83 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v84 = *(uint16_u *)&local_dc[14];
    *(uint64_u *)&g_148528330 = v83;
    v85 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    v86 = *(uint8_t *)&g_1485280e3;
    v87 = *(uint8_t *)(*(uint64_u *)&g_149188c40 + 19);
    *(uint16_u *)&local_b8[18] = v84;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v33;
    *(uint64_u *)local_b8 = *(uint64_u *)(v85->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v85->f0xc68_64 + (v86 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = v87;
    *(uint8_t *)&local_b8[31] = 20;
    v88 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v89 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188c40));
    *(uint64_u *)&g_148528358 = v88;
    v90 = *(uint8_t *)&g_1485280e4;
    v91 = v89->f0x13_8;
    v92 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485280b8));
    *(uint16_u *)&local_b8[18] = v32;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint16_u *)&local_b8[16] = v33;
    *(uint64_u *)local_b8 = *(uint64_u *)(v92->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v92->f0xc68_64 + (v90 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = v91;
    *(uint8_t *)&local_b8[31] = 0;
    v93 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v94 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148528138));
    *(uint16_u *)&local_b8[18] = v32;
    *(uint8_t *)&local_b8[20] = v36;
    *(uint64_u *)&g_148528360 = v93;
    *(uint16_u *)&local_b8[16] = v33;
    v95 = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)local_b8 = *(uint64_u *)(v94->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v94->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148528140 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[23] = 10;
    *(uint8_t *)&local_b8[31] = 0;
    *(uint64_u *)&local_b8[8] = v95;
    *(uint8_t *)&local_b8[22] = 17;
    *(uint64_u *)&g_148528368 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    return;
}
