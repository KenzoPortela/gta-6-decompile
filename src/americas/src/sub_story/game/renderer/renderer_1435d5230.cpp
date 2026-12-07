#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/network/network_1400f9d20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341730.h"
#include "americas/src/sub_story/game/peds/peds_140390af0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/camera/camera_14049be10.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/network/network_1407dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/peds/peds_140a582c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95c30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/physics/physics_142033540.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d20.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/physics/physics_1432825c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/physics/physics_14355fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/audio/audio_145576a30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"

void sub_1435d5230(void)
{
    uint8_t v1;
    float v2;

    *(uint32_u *)&g_146b531f0 = *(uint32_u *)&g_148d3bdc4;
    v1 = *(uint8_t *)&g_148d3be57;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = *(float_u *)&g_148d3bdc8;
        *(float_u *)&g_146b531f0 = f32_fma(*(float_u *)&g_148d3bdcc - v2, *(float_u *)(g_1491890b0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296), v2);
    }
    return;
}

void sub_1435d5290(struct s_1435d5290_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140d0f2a0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            v2 = (struct s_140d0f2a0_0 *)sub_1450705c0(v1);
            if (v2 != NULL) {
                sub_140d0f2a0(v2, a2); return;
            }
        }
    }
    return;
}

void sub_1435d52d0(void *a1)
{
    *(uint128_t *)&g_146b531e0 = *(uint128_t *)a1;
    return;
}

void sub_1435d52e0(uint128_t a1)
{
    *(uint32_u *)&g_146b531dc = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32));
    return;
}

void sub_1435d5310(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    if (!(a1 == 1)) {
        if (a1 != 8) {
            return;
        }
        v1 = *(uint32_u *)&g_148d3be6c;
        if (v1 == 0) {
            (void)(atomic_xchg32((uint64_t)&g_148d3be6c, 0));
            return;
        }
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            *(uint32_u *)(g_148d3be84 + v3) = 0;
            v4 = v3 + (uint64_t)g_148d3be88;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(g_148d3be80 + v3) = 0;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(g_148d3be74 + v3) = 0;
            v6 = v3 + (uint64_t)g_148d3be78;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(g_148d3be70 + v3) = 0;
            *(uint64_u *)v6 = 0;
            v3 = v3 + 48;
        } while (v2 != v3);
        (void)(atomic_xchg32((uint64_t)&g_148d3be6c, 0));
    } else {
        *(uint32_u *)&g_148d41c34 = 0;
    }
    return;
}

int8_t sub_1435d53c0(void)
{
    if (*(uint32_u *)&g_148d41c4c != 0) {
        return 1;
    }
    return *(uint32_u *)&g_148d3be6c != 0;
}

void sub_1435d53e0(float a1)
{
    *(float_u *)&g_146b531f4 = a1 * a1;
    return;
}

void sub_1435d53f0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 21) {
        v1 = (void *)&g_148d41c58;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    }
    v2 = *(uint32_u *)&g_148d41c4c;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_148d41c50)), (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_148d41c50;
    if (((v3 == 0) | (v3 == (uint64_t)&g_148d41c58)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148d41c50 = v1;
    *(uint32_u *)&g_148d41c48 = a1;
    return;
}

void sub_1435d5470(struct s_1435d5470_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 4);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1435d54c0(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_1406b9a20_0 *v24;
    struct class_146197d60 *v25;
    struct class_146197d60 *v26;
    struct s_141b78860_0 *v27;
    struct class_146197d60 *v28;
    struct s_141b78860_0 *v29;
    struct class_146197d60 *v30;
    struct s_141b78860_0 *v31;
    struct class_146197d60 *v32;
    struct s_141b78860_0 *v33;
    struct class_146197d60 *v34;
    struct s_141b78860_0 *v35;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v37;
    struct class_146197d60 *v38;
    struct s_141b78860_0 *v39;
    struct s_144faf600_0 *v40;
    struct s_141b78860_0 *v41;
    struct s_144faf600_0 *v42;
    struct s_141b78860_0 *v43;
    struct s_144faf600_0 *v44;
    struct s_141b78860_0 *v45;
    struct s_144faf600_0 *v46;
    struct s_141b78860_0 *v47;
    struct s_144faf600_0 *v48;
    struct s_141b78860_0 *v49;
    struct s_144faf600_0 *v50;
    struct s_141b78860_0 *v51;
    struct s_144faf600_0 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct s_141b78860_0 *v55;
    struct s_144faf600_0 *v56;
    struct s_141b78860_0 *v57;
    struct class_146197d60 *v58;
    struct s_141b78860_0 *v59;
    struct class_146197d60 *v60;
    struct s_141b78860_0 *v61;
    struct s_144faf600_0 *v62;
    struct s_141b78860_0 *v63;
    struct class_146197d60 *v64;
    struct s_141b78860_0 *v65;
    struct s_144faf600_0 *v66;
    struct s_141b78860_0 *v67;
    struct class_146197d60 *v68;
    struct s_141b78860_0 *v69;
    struct class_146197d60 *v70;
    struct s_141b78860_0 *v71;
    struct s_144faf600_0 *v72;
    struct s_141b78860_0 *v73;
    struct class_146197d60 *v74;
    struct s_141b78860_0 *v75;
    struct s_144faf600_0 *v76;
    struct s_141b78860_0 *v77;
    struct s_144faf600_0 *v78;
    struct s_141b78860_0 *v79;
    struct s_144faf600_0 *v80;
    struct s_141b78860_0 *v81;
    struct s_144faf600_0 *v82;
    struct s_141b78860_0 *v83;
    struct s_144faf600_0 *v84;
    struct s_141b78860_0 *v85;
    struct s_144faf600_0 *v86;
    struct s_141b78860_0 *v87;
    struct s_144faf600_0 *v88;
    struct s_141b78860_0 *v89;
    struct s_144faf600_0 *v90;
    struct s_141b78860_0 *v91;
    struct class_146197d60 *v92;
    struct s_141b78860_0 *v93;
    struct class_146197d60 *v94;
    struct s_141b78860_0 *v95;
    struct s_144faf600_0 *v96;
    struct s_141b78860_0 *v97;
    struct class_146197d60 *v98;
    struct s_141b78860_0 *v99;
    struct class_146197d60 *v100;
    struct s_141b78860_0 *v101;
    struct class_146197d60 *v102;
    struct s_141b78860_0 *v103;
    struct class_146197d60 *v104;
    struct s_141b78860_0 *v105;
    struct class_146197d60 *v106;
    struct s_141b78860_0 *v107;
    struct class_146197d60 *v108;
    struct s_141b78860_0 *v109;
    struct class_146197d60 *v110;
    struct s_141b78860_0 *v111;
    struct class_146197d60 *v112;
    struct s_141b78860_0 *v113;
    struct class_146197d60 *v114;
    struct s_141b78860_0 *v115;
    struct class_146197d60 *v116;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41eb0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_148d41eb0 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc538));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_148fdc538 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ec0));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_148d41ec0 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41eb8));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_148d41eb8 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f40));
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f38));
    if (v5 != NULL) {
        sub_141b78860(v5);
    }
    if (v6 != NULL) {
        sub_14529c130(v6);
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ee0));
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ed8));
    *(uint64_u *)&g_148d41f40 = 0;
    *(uint64_u *)&g_148d41f38 = 0;
    if (v7 != NULL) {
        sub_141b78860(v7);
    }
    if (v8 != NULL) {
        sub_14529c130(v8);
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f48));
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc548));
    *(uint64_u *)&g_148d41ee0 = 0;
    *(uint64_u *)&g_148d41ed8 = 0;
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ed0));
    *(uint64_u *)&g_148d41f48 = 0;
    *(uint64_u *)&g_148fdc548 = 0;
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_148d41ed0 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ec8));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_148d41ec8 = 0;
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f00));
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ef8));
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f10));
    v16 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f08));
    *(uint64_u *)&g_148d41f00 = 0;
    *(uint64_u *)&g_148d41ef8 = 0;
    if (v15 != NULL) {
        sub_141b78860(v15);
    }
    if (v16 != NULL) {
        sub_14529c130(v16);
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f20));
    v18 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f18));
    *(uint64_u *)&g_148d41f10 = 0;
    *(uint64_u *)&g_148d41f08 = 0;
    if (v17 != NULL) {
        sub_141b78860(v17);
    }
    if (v18 != NULL) {
        sub_14529c130(v18);
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f30));
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f28));
    *(uint64_u *)&g_148d41f20 = 0;
    *(uint64_u *)&g_148d41f18 = 0;
    if (v19 != NULL) {
        sub_141b78860(v19);
    }
    if (v20 != NULL) {
        sub_14529c130(v20);
    }
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc550));
    *(uint64_u *)&g_148d41f30 = 0;
    *(uint64_u *)&g_148d41f28 = 0;
    if (v21 != NULL) {
        sub_14529c130(v21);
        *(uint64_u *)&g_148fdc550 = 0;
    }
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f68));
    if (v22 != NULL) {
        sub_141b78860(v22);
        *(uint64_u *)&g_148d41f68 = 0;
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f70));
    if (v23 != NULL) {
        sub_141b78860(v23);
        *(uint64_u *)&g_148d41f70 = 0;
    }
    v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148d41f78));
    if (v24 != NULL) {
        sub_1406b9a20(v24);
        *(uint64_u *)&g_148d41f78 = 0;
    }
    v25 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f60));
    if (v25 != NULL) {
        sub_14529c130(v25);
        *(uint64_u *)&g_148d41f60 = 0;
    }
    v26 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f58));
    if (v26 != NULL) {
        sub_14529c130(v26);
        *(uint64_u *)&g_148d41f58 = 0;
    }
    v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f88));
    v28 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f80));
    if (v27 != NULL) {
        sub_141b78860(v27);
    }
    if (v28 != NULL) {
        sub_14529c130(v28);
    }
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fd8));
    v30 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fd0));
    *(uint64_u *)&g_148d41f88 = 0;
    *(uint64_u *)&g_148d41f80 = 0;
    if (v29 != NULL) {
        sub_141b78860(v29);
    }
    if (v30 != NULL) {
        sub_14529c130(v30);
    }
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fb8));
    v32 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fb0));
    *(uint64_u *)&g_148d41fd8 = 0;
    *(uint64_u *)&g_148d41fd0 = 0;
    if (v31 != NULL) {
        sub_141b78860(v31);
    }
    if (v32 != NULL) {
        sub_14529c130(v32);
    }
    v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f98));
    v34 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f90));
    *(uint64_u *)&g_148d41fb8 = 0;
    *(uint64_u *)&g_148d41fb0 = 0;
    if (v33 != NULL) {
        sub_141b78860(v33);
    }
    if (v34 != NULL) {
        sub_14529c130(v34);
    }
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fe8));
    v36 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fe0));
    *(uint64_u *)&g_148d41f98 = 0;
    *(uint64_u *)&g_148d41f90 = 0;
    if (v35 != NULL) {
        sub_141b78860(v35);
    }
    if (v36 != NULL) {
        sub_14529c130(v36);
    }
    v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fc8));
    v38 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fc0));
    *(uint64_u *)&g_148d41fe8 = 0;
    *(uint64_u *)&g_148d41fe0 = 0;
    if (v37 != NULL) {
        sub_141b78860(v37);
    }
    if (v38 != NULL) {
        sub_14529c130(v38);
    }
    v39 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42190));
    *(uint64_u *)&g_148d41fc8 = 0;
    *(uint64_u *)&g_148d41fc0 = 0;
    if (v39 != NULL) {
        sub_141b78860(v39);
        *(uint64_u *)&g_148d42190 = 0;
    }
    v40 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42198));
    if (v40 != NULL) {
        sub_144faf600(v40);
        *(uint64_u *)&g_148d42198 = 0;
    }
    v41 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42168));
    if (v41 != NULL) {
        sub_141b78860(v41);
        *(uint64_u *)&g_148d42168 = 0;
    }
    v42 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42160));
    if (v42 != NULL) {
        sub_144faf600(v42);
        *(uint64_u *)&g_148d42160 = 0;
    }
    v43 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42158));
    if (v43 != NULL) {
        sub_141b78860(v43);
        *(uint64_u *)&g_148d42158 = 0;
    }
    v44 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42150));
    if (v44 != NULL) {
        sub_144faf600(v44);
        *(uint64_u *)&g_148d42150 = 0;
    }
    v45 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42178));
    if (v45 != NULL) {
        sub_141b78860(v45);
        *(uint64_u *)&g_148d42178 = 0;
    }
    v46 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42170));
    if (v46 != NULL) {
        sub_144faf600(v46);
        *(uint64_u *)&g_148d42170 = 0;
    }
    v47 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421c0));
    if (v47 != NULL) {
        sub_141b78860(v47);
        *(uint64_u *)&g_148d421c0 = 0;
    }
    v48 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421b8));
    if (v48 != NULL) {
        sub_144faf600(v48);
        *(uint64_u *)&g_148d421b8 = 0;
    }
    v49 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421a0));
    if (v49 != NULL) {
        sub_141b78860(v49);
        *(uint64_u *)&g_148d421a0 = 0;
    }
    v50 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421a8));
    if (v50 != NULL) {
        sub_144faf600(v50);
        *(uint64_u *)&g_148d421a8 = 0;
    }
    v51 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42188));
    if (v51 != NULL) {
        sub_141b78860(v51);
        *(uint64_u *)&g_148d42188 = 0;
    }
    v52 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42180));
    if (v52 != NULL) {
        sub_144faf600(v52);
        *(uint64_u *)&g_148d42180 = 0;
    }
    v53 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ff8));
    v54 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ff0));
    if (v53 != NULL) {
        sub_141b78860(v53);
    }
    if (v54 != NULL) {
        sub_14529c130(v54);
    }
    v55 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42130));
    *(uint64_u *)&g_148d41ff8 = 0;
    *(uint64_u *)&g_148d41ff0 = 0;
    if (v55 != NULL) {
        sub_141b78860(v55);
        *(uint64_u *)&g_148d42130 = 0;
    }
    v56 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42120));
    if (v56 != NULL) {
        sub_144faf600(v56);
        *(uint64_u *)&g_148d42120 = 0;
    }
    v57 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420a0));
    v58 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42090));
    if (v57 != NULL) {
        sub_141b78860(v57);
    }
    if (v58 != NULL) {
        sub_14529c130(v58);
    }
    v59 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420c0));
    v60 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420b0));
    *(uint64_u *)&g_148d420a0 = 0;
    *(uint64_u *)&g_148d42090 = 0;
    if (v59 != NULL) {
        sub_141b78860(v59);
    }
    if (v60 != NULL) {
        sub_14529c130(v60);
    }
    v61 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42110));
    *(uint64_u *)&g_148d420c0 = 0;
    *(uint64_u *)&g_148d420b0 = 0;
    if (v61 != NULL) {
        sub_141b78860(v61);
        *(uint64_u *)&g_148d42110 = 0;
    }
    v62 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42100));
    if (v62 != NULL) {
        sub_144faf600(v62);
        *(uint64_u *)&g_148d42100 = 0;
    }
    v63 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420f0));
    v64 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420e0));
    if (v63 != NULL) {
        sub_141b78860(v63);
    }
    if (v64 != NULL) {
        sub_14529c130(v64);
    }
    v65 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42138));
    *(uint64_u *)&g_148d420f0 = 0;
    *(uint64_u *)&g_148d420e0 = 0;
    if (v65 != NULL) {
        sub_141b78860(v65);
        *(uint64_u *)&g_148d42138 = 0;
    }
    v66 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42128));
    if (v66 != NULL) {
        sub_144faf600(v66);
        *(uint64_u *)&g_148d42128 = 0;
    }
    v67 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420a8));
    v68 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42098));
    if (v67 != NULL) {
        sub_141b78860(v67);
    }
    if (v68 != NULL) {
        sub_14529c130(v68);
    }
    v69 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420c8));
    v70 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420b8));
    *(uint64_u *)&g_148d420a8 = 0;
    *(uint64_u *)&g_148d42098 = 0;
    if (v69 != NULL) {
        sub_141b78860(v69);
    }
    if (v70 != NULL) {
        sub_14529c130(v70);
    }
    v71 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42118));
    *(uint64_u *)&g_148d420c8 = 0;
    *(uint64_u *)&g_148d420b8 = 0;
    if (v71 != NULL) {
        sub_141b78860(v71);
        *(uint64_u *)&g_148d42118 = 0;
    }
    v72 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42108));
    if (v72 != NULL) {
        sub_144faf600(v72);
        *(uint64_u *)&g_148d42108 = 0;
    }
    v73 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420f8));
    v74 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420e8));
    if (v73 != NULL) {
        sub_141b78860(v73);
    }
    if (v74 != NULL) {
        sub_14529c130(v74);
    }
    v75 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421d0));
    *(uint64_u *)&g_148d420f8 = 0;
    *(uint64_u *)&g_148d420e8 = 0;
    if (v75 != NULL) {
        sub_141b78860(v75);
        *(uint64_u *)&g_148d421d0 = 0;
    }
    v76 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421c8));
    if (v76 != NULL) {
        sub_144faf600(v76);
        *(uint64_u *)&g_148d421c8 = 0;
    }
    v77 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42208));
    if (v77 != NULL) {
        sub_141b78860(v77);
        *(uint64_u *)&g_148d42208 = 0;
    }
    v78 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421d8));
    if (v78 != NULL) {
        sub_144faf600(v78);
        *(uint64_u *)&g_148d421d8 = 0;
    }
    v79 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42210));
    if (v79 != NULL) {
        sub_141b78860(v79);
        *(uint64_u *)&g_148d42210 = 0;
    }
    v80 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421e0));
    if (v80 != NULL) {
        sub_144faf600(v80);
        *(uint64_u *)&g_148d421e0 = 0;
    }
    v81 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42218));
    if (v81 != NULL) {
        sub_141b78860(v81);
        *(uint64_u *)&g_148d42218 = 0;
    }
    v82 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421e8));
    if (v82 != NULL) {
        sub_144faf600(v82);
        *(uint64_u *)&g_148d421e8 = 0;
    }
    v83 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42220));
    if (v83 != NULL) {
        sub_141b78860(v83);
        *(uint64_u *)&g_148d42220 = 0;
    }
    v84 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421f0));
    if (v84 != NULL) {
        sub_144faf600(v84);
        *(uint64_u *)&g_148d421f0 = 0;
    }
    v85 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42228));
    if (v85 != NULL) {
        sub_141b78860(v85);
        *(uint64_u *)&g_148d42228 = 0;
    }
    v86 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421f8));
    if (v86 != NULL) {
        sub_144faf600(v86);
        *(uint64_u *)&g_148d421f8 = 0;
    }
    v87 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42230));
    if (v87 != NULL) {
        sub_141b78860(v87);
        *(uint64_u *)&g_148d42230 = 0;
    }
    v88 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42200));
    if (v88 != NULL) {
        sub_144faf600(v88);
        *(uint64_u *)&g_148d42200 = 0;
    }
    v89 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d422e0));
    if (v89 != NULL) {
        sub_141b78860(v89);
        *(uint64_u *)&g_148d422e0 = 0;
    }
    v90 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422d8));
    if (v90 != NULL) {
        sub_144faf600(v90);
        *(uint64_u *)&g_148d422d8 = 0;
    }
    v91 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42a88));
    v92 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42a80));
    if (v91 != NULL) {
        sub_141b78860(v91);
    }
    if (v92 != NULL) {
        sub_14529c130(v92);
    }
    v93 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42a98));
    v94 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42a90));
    *(uint64_u *)&g_148d42a88 = 0;
    *(uint64_u *)&g_148d42a80 = 0;
    if (v93 != NULL) {
        sub_141b78860(v93);
    }
    if (v94 != NULL) {
        sub_14529c130(v94);
    }
    v95 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42248));
    *(uint64_u *)&g_148d42a98 = 0;
    *(uint64_u *)&g_148d42a90 = 0;
    if (v95 != NULL) {
        sub_141b78860(v95);
        *(uint64_u *)&g_148d42248 = 0;
    }
    v96 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42240));
    if (v96 != NULL) {
        sub_144faf600(v96);
        *(uint64_u *)&g_148d42240 = 0;
    }
    v97 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42048));
    v98 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42040));
    if (v97 != NULL) {
        sub_141b78860(v97);
    }
    if (v98 != NULL) {
        sub_14529c130(v98);
    }
    v99 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42008));
    v100 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42000));
    *(uint64_u *)&g_148d42048 = 0;
    *(uint64_u *)&g_148d42040 = 0;
    if (v99 != NULL) {
        sub_141b78860(v99);
    }
    if (v100 != NULL) {
        sub_14529c130(v100);
    }
    v101 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42058));
    v102 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42050));
    *(uint64_u *)&g_148d42008 = 0;
    *(uint64_u *)&g_148d42000 = 0;
    if (v101 != NULL) {
        sub_141b78860(v101);
    }
    if (v102 != NULL) {
        sub_14529c130(v102);
    }
    v103 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42018));
    v104 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42010));
    *(uint64_u *)&g_148d42058 = 0;
    *(uint64_u *)&g_148d42050 = 0;
    if (v103 != NULL) {
        sub_141b78860(v103);
    }
    if (v104 != NULL) {
        sub_14529c130(v104);
    }
    v105 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42068));
    v106 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42060));
    *(uint64_u *)&g_148d42018 = 0;
    *(uint64_u *)&g_148d42010 = 0;
    if (v105 != NULL) {
        sub_141b78860(v105);
    }
    if (v106 != NULL) {
        sub_14529c130(v106);
    }
    v107 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42028));
    v108 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42020));
    *(uint64_u *)&g_148d42068 = 0;
    *(uint64_u *)&g_148d42060 = 0;
    if (v107 != NULL) {
        sub_141b78860(v107);
    }
    if (v108 != NULL) {
        sub_14529c130(v108);
    }
    v109 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42038));
    v110 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42030));
    *(uint64_u *)&g_148d42028 = 0;
    *(uint64_u *)&g_148d42020 = 0;
    if (v109 != NULL) {
        sub_141b78860(v109);
    }
    if (v110 != NULL) {
        sub_14529c130(v110);
    }
    v111 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42078));
    v112 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42070));
    *(uint64_u *)&g_148d42038 = 0;
    *(uint64_u *)&g_148d42030 = 0;
    if (v111 != NULL) {
        sub_141b78860(v111);
    }
    if (v112 != NULL) {
        sub_14529c130(v112);
    }
    v113 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42088));
    v114 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42080));
    *(uint64_u *)&g_148d42078 = 0;
    *(uint64_u *)&g_148d42070 = 0;
    if (v113 != NULL) {
        sub_141b78860(v113);
    }
    if (v114 != NULL) {
        sub_14529c130(v114);
    }
    v115 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420d8));
    v116 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420d0));
    *(uint64_u *)&g_148d42088 = 0;
    *(uint64_u *)&g_148d42080 = 0;
    if (v115 != NULL) {
        sub_141b78860(v115);
    }
    if (v116 != NULL) {
        sub_14529c130(v116);
    }
    *(uint64_u *)&g_148d420d8 = 0;
    *(uint64_u *)&g_148d420d0 = 0;
    return;
}

void sub_1435d6120(void)
{
    struct s_1435d6120_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;

    sub_1435d54c0();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148d42258))->ctor_4();
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_148fdc530));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_148fdc530 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f50));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_148d41f50 = 0;
    }
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc528));
    if (v6 != NULL) {
        sub_144faf600(v6);
        *(uint64_u *)&g_148fdc528 = 0;
    }
    v7 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc540));
    if (v7 != NULL) {
        sub_144faf600(v7);
        *(uint64_u *)&g_148fdc540 = 0;
    }
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ee8));
    if (v8 != NULL) {
        sub_144faf600(v8);
        *(uint64_u *)&g_148d41ee8 = 0;
    }
    v9 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ef0));
    if (v9 != NULL) {
        sub_144faf600(v9);
        *(uint64_u *)&g_148d41ef0 = 0;
    }
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422b8));
    if (v10 != NULL) {
        sub_144faf600(v10);
        *(uint64_u *)&g_148d422b8 = 0;
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d422c8));
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_148d422c8 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422c0));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_148d422c0 = 0;
    }
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422d0));
    if (v13 != NULL) {
        sub_144faf600(v13);
        *(uint64_u *)&g_148d422d0 = 0;
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fa8));
    if (v14 != NULL) {
        sub_141b78860(v14);
        *(uint64_u *)&g_148d41fa8 = 0;
    }
    v15 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41fa0));
    if (v15 != NULL) {
        sub_144faf600(v15);
        *(uint64_u *)&g_148d41fa0 = 0;
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42148));
    if (v16 != NULL) {
        sub_141b78860(v16);
        *(uint64_u *)&g_148d42148 = 0;
    }
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42140));
    if (v17 != NULL) {
        sub_144faf600(v17);
        *(uint64_u *)&g_148d42140 = 0;
    }
    sub_143259f50();
    sub_143259f60(); return;
}

void sub_1435d6320(uint8_t a1)
{
    struct s_1435d6320_35 *v1;
    struct s_1435d6320_36 *v2;
    uint64_t v3, v10, v13, v14, v15, v18, v19, v20, v25, v27, v30, v32, v39;
    struct s_1435d6320_37 *v4;
    struct s_1435d6320_38 *v5;
    uint32_t v6, v8;
    struct s_1435d6320_39 *v7;
    struct s_1435d6320_40 *v9;
    struct s_1435d6320_41 *v11;
    uint16_t v12, v17, v23, v24;
    struct s_1435d6320_42 *v16;
    struct s_1435d6320_43 *v21;
    struct s_1435d6320_44 *v22;
    struct s_1435d6320_45 *v26;
    struct s_1435d6320_46 *v28, *v29;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v41;
    uint8_t local_b8[32];
    uint8_t local_78[60];

    if (a1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_1435d6320_36 *)sub_14525e850();
    v3 = sub_142033540();
    v4 = (struct s_1435d6320_37 *)sub_1450cc3e0(1);
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v4, ((struct s_140037f30_1 *)(local_b8)), 259);
        }
    }
    v5 = (struct s_1435d6320_38 *)sub_1450d1710(1);
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v5, ((struct s_140037f30_1 *)(local_b8)), 257);
        }
    }
    sub_140a95c30(v1);
    v6 = v2->f0x4_32;
    if (v6 != 0) {
        v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
        if (v7 == NULL) {
            v8 = v6;
            v7 = NULL;
        } else if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v8 = v6;
        } else {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_b8)), 281);
            v8 = v2->f0x4_32;
            v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
        }
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 1;
        *(ptr_u *)&local_b8[8] = ((char *)((void *)v2)) + 8;
        *(uint64_u *)&local_b8[16] = (uint64_t)v8 << 9;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = v7;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        sub_1452dd400(v1, ((struct s_1404f4210_1 *)(local_78)), ((struct s_1404f4210_2 *)(local_b8)));
        v9 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
        if (v9 != NULL) {
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                sub_144dbce00(v1, 0, v9, ((struct s_140037f30_1 *)(local_b8)), 281);
                v9 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
            }
        }
        v10 = v2->f0x4_32;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = v3 + 8;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = v9;
        *(uint64_u *)&local_b8[16] = v10 << 4;
        *(uint64_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[32] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
        sub_1452dd400(v1, ((struct s_1404f4210_1 *)(local_78)), ((struct s_1404f4210_2 *)(local_b8)));
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v1, 0, v11, ((struct s_140037f30_1 *)(local_b8)), 257);
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
    }
    v12 = *(uint16_u *)&g_148d41df4;
    if (v12 != 0) {
        v13 = v11->f0x28_64;
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v1 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v1, v12, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v1, 0, v16, ((struct s_140037f30_1 *)(local_b8)), 257);
        v16 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
    }
    v17 = *(uint16_u *)&g_148d41df6;
    if (v17 != 0) {
        v18 = v16->f0x28_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v1 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d422e0));
    *(uint32_u *)local_78 = v21->f0x12_32;
    *(uint16_u *)&local_78[4] = v21->f0x16_16;
    v22 = (struct s_1435d6320_44 *)v21->f0x8_64;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v23 = *(uint16_u *)&local_78[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_78;
        *(uint16_u *)&local_b8[4] = v23;
        sub_144dbce00(v1, 1, v22, ((struct s_140037f30_1 *)(local_b8)), 261);
        v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d422e0));
    }
    v24 = *(uint16_u *)&g_148d41e58;
    if (v24 != 0) {
        v25 = (uint64_t)v1 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != (uint64_t)v21) {
            *(ptr_u *)v25 = v21;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    v26 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v27 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea3 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v27 + 24;
    v28 = ((struct s_140004430_0 *)(*(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 29) << 3))));
    v29 = (struct s_1435d6320_46 *)v1->f0x10_64;
    if (v29 != v28) {
        if (v28 == NULL || v29 == NULL) {
            v30 = 0x700002f0ff;
        } else {
            v31 = (void *)v29->f0xe8_64;
            if (v31 == NULL) {
                v32 = 4113;
            } else {
                v33 = (void *)v28->f0xe8_64;
                if (v33 == NULL) {
                    v32 = 4113;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v32 = 4113;
                } else if (v28->f0x108_8 != v29->f0x108_8) {
                    v32 = 4113;
                } else {
                    v32 = 0;
                }
            }
            v34 = (void *)v29->f0xf0_64;
            if (v34 == NULL) {
                v32 = v32 | 0x2022;
            } else {
                v35 = (void *)v28->f0xf0_64;
                if (v35 == NULL) {
                    v32 = v32 | 0x2022;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v32 = v32 | 0x2022;
                } else if (v28->f0x109_8 != v29->f0x109_8) {
                    v32 = v32 | 0x2022;
                }
            }
            v36 = (void *)v29->f0xf8_64;
            if (v36 == NULL) {
                v32 = v32 | 0x4044;
            } else {
                v37 = (void *)v28->f0xf8_64;
                if (v37 == NULL) {
                    v32 = v32 | 0x4044;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v32 = v32 | 0x4044;
                } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                    v32 = v32 | 0x4044;
                }
            }
            v38 = (void *)v29->f0x100_64;
            if (v38 == NULL) {
                v39 = v32 | 0x8088;
                v30 = v39 | 0x20000;
            } else {
                v40 = (void *)v28->f0x100_64;
                if (v40 == NULL) {
                    v32 = v32 | 0x8088;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v32 = v32 | 0x8088;
                } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                    v32 = v32 | 0x8088;
                }
                v30 = v32 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v28;
        v1->f0x20_64 = v1->f0x20_64 | v30;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 5, 5, 30);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) == 0), 1)) {
        return;
    }
    v41 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
        sub_140037a50(v41, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_1435d6940(void)
{
    struct s_1435d6940_35 *v1;
    uint64_t v2, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    struct s_1435d6940_36 *v3;
    struct s_1435d6940_37 *v4;
    struct s_1435d6940_38 *v5;
    struct s_1435d6940_39 *v6;
    struct s_1435d6940_40 *v7;
    struct s_1435d6940_41 *v8;
    uint16_t v9, v10, v13, v17, v21, v25, v29;
    struct s_1435d6940_42 *v11;
    struct s_1435d6940_43 *v12;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (1 - *(uint32_u *)&g_148d42238) << 3;
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d42090 + v2)));
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420b0 + v2)));
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420e0 + v2)));
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v2)));
    v7 = (struct s_1435d6940_40 *)v3->f0x8_64;
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42100 + v2)));
    v9 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v7->f0x12_16 - 1) >= v9) {
        v10 = v9;
    } else {
        *(uint16_u *)&local_38[4] = v3->f0x1c_16;
        *(uint32_u *)local_38 = v3->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_38)), 259);
        v10 = *(uint16_u *)&g_14a943ab8;
    }
    v11 = (struct s_1435d6940_42 *)v4->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < v10) {
        *(uint16_u *)&local_38[4] = v4->f0x1c_16;
        *(uint32_u *)local_38 = v4->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v11, ((struct s_140037f30_1 *)(local_38)), 259);
        v10 = *(uint16_u *)&g_14a943ab8;
    }
    v12 = (struct s_1435d6940_43 *)v5->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < v10) {
        *(uint16_u *)&local_38[4] = v5->f0x1c_16;
        *(uint32_u *)local_38 = v5->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v12, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    if (v6 != NULL) {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v1, 0, v6, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    if (v8 != NULL) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v1, 0, v8, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v13 = *(uint16_u *)&g_148d41e0e;
    if (v13 != 0) {
        v14 = (uint32_t)v13 >> 2;
        v15 = *(uint64_u *)(v4->f0x8_64 + 40);
        v16 = (uint64_t)v1 + (v14 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v1, v13, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_148d41e16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(v5->f0x8_64 + 40);
        v20 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_148d41e10;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = *(uint64_u *)(v3->f0x8_64 + 40);
        v24 = (uint64_t)v1 + (v22 << 3) + 64;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v1, v21, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_148d41e0c;
    if (v25 != 0) {
        v26 = v6->f0x28_64;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v1 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v1, v25, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = *(uint16_u *)&g_148d41e12;
    if (v29 != 0) {
        v30 = v8->f0x28_64;
        v31 = (uint32_t)v29 >> 2;
        v32 = (uint64_t)v1 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v30) {
            *(uint64_u *)v32 = v30;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v1, v29, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v31 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1435d6cb0(void)
{
    uint16_t v1, v6, v12, v18, v24, v25, v29, v30, v34, v39, v45, v46, v50, v51, v55, v56, v60, v61, v65,
        v66, v70, v71;
    struct s_1435d6cb0_35 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v13, v14, v15, v19, v20, v21, v26, v31, v35, v36, v37, v40, v41,
        v42, v47, v52, v57, v62, v67, v72;
    struct s_1435d6cb0_40 *v10;
    struct s_1435d6cb0_41 *v11;
    struct s_1435d6cb0_43 *v16;
    struct s_1435d6cb0_44 *v17;
    struct s_1435d6cb0_46 *v22;
    struct s_1435d6cb0_47 *v23;
    struct s_1435d6cb0_48 *v27;
    struct s_1435d6cb0_49 *v28;
    struct s_1435d6cb0_50 *v32;
    struct s_1435d6cb0_51 *v33;
    struct s_1435d6cb0_53 *v38;
    struct s_1435d6cb0_55 *v43;
    struct s_1435d6cb0_56 *v44;
    struct s_1435d6cb0_57 *v48;
    struct s_1435d6cb0_58 *v49;
    struct s_1435d6cb0_59 *v53;
    struct s_1435d6cb0_60 *v54;
    struct s_1435d6cb0_61 *v58;
    struct s_1435d6cb0_62 *v59;
    struct s_1435d6cb0_63 *v63;
    struct s_1435d6cb0_64 *v64;
    struct s_1435d6cb0_65 *v68;
    struct s_1435d6cb0_66 *v69;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148d41df8;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v5 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v2, v1, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(uint16_u *)&g_148d41dfa;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40);
        v9 = (uint64_t)v2 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v2, v6, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    v10 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f80));
    v11 = (struct s_1435d6cb0_41 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v10->f0x1c_16;
        *(uint32_u *)local_18 = v10->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v11, ((struct s_140037f30_1 *)(local_18)), 259);
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f80 + 8)));
    }
    v12 = *(uint16_u *)&g_148d41dfc;
    if (v12 != 0) {
        v13 = v11->f0x28_64;
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v2 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d59c48));
    v17 = (struct s_1435d6cb0_44 *)v16->f0x8_64;
    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v16->f0x1c_16;
        *(uint32_u *)local_18 = v16->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v17, ((struct s_140037f30_1 *)(local_18)), 259);
        v17 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d59c48 + 8)));
    }
    v18 = *(uint16_u *)&g_148d41e36;
    if (v18 != 0) {
        v19 = v17->f0x28_64;
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)v2 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
    local_20 = v22->f0x12_32;
    local_1c = v22->f0x16_16;
    v23 = (struct s_1435d6cb0_47 *)v22->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v24 = local_1c;
        *(uint32_u *)local_18 = local_20;
        *(uint16_u *)&local_18[4] = v24;
        sub_144dbce00(v2, 1, v23, ((struct s_140037f30_1 *)(local_18)), 261);
        v22 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
    }
    v25 = *(uint16_u *)&g_148d41e88;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v22) {
            *(ptr_u *)v26 = v22;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
    local_20 = v27->f0x12_32;
    local_1c = v27->f0x16_16;
    v28 = (struct s_1435d6cb0_49 *)v27->f0x8_64;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v29 = local_1c;
        *(uint32_u *)local_18 = local_20;
        *(uint16_u *)&local_18[4] = v29;
        sub_144dbce00(v2, 1, v28, ((struct s_140037f30_1 *)(local_18)), 261);
        v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
    }
    v30 = *(uint16_u *)&g_148d41e8a;
    if (v30 != 0) {
        v31 = (uint64_t)v2 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v31 != (uint64_t)v27) {
            *(ptr_u *)v31 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v32 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aac8));
    v33 = (struct s_1435d6cb0_51 *)v32->f0x8_64;
    if ((uint16_t)((uint32_t)v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v32->f0x1c_16;
        *(uint32_u *)local_18 = v32->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v33, ((struct s_140037f30_1 *)(local_18)), 259);
        v33 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aac8 + 8)));
    }
    v34 = *(uint16_u *)&g_148d41e3a;
    if (v34 != 0) {
        v35 = v33->f0x28_64;
        v36 = (uint32_t)v34 >> 2;
        v37 = (uint64_t)v2 + (v36 << 3) + 64;
        if (*(uint64_u *)v37 != v35) {
            *(uint64_u *)v37 = v35;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v2, v34, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v36 << 1) + 0x6200) = 0;
        }
    }
    v38 = (struct s_1435d6cb0_53 *)sub_1425f3d20();
    if (__builtin_expect(!!(*(int32_u *)&g_148d42abc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148d42abc);
        if (*(uint32_u *)&g_148d42abc == -1) {
            *(uint16_u *)&g_148d42ab8 = (uint16_t)sub_1408e8930(0xe34dd70e, 0);
            sub_1455db934(&g_148d42abc);
        }
    }
    if (__builtin_expect(!!(v38 == NULL), 0)) {
        v38 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
    }
    v39 = *(uint16_u *)&g_148d42ab8;
    if (v39 != 0) {
        v40 = v38->f0x28_64;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v2 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v40) {
            *(uint64_u *)v42 = v40;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v2, v39, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v41 << 1) + 0x6200) = 0;
        }
    }
    sub_1435d6940();
    v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
    if (v43 != NULL) {
        v44 = (struct s_1435d6cb0_56 *)v43->f0x8_64;
        if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v43->f0x12_32;
            local_1c = v43->f0x16_16;
            v2->f0x121a4_8 = 1;
            v45 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v45;
            sub_144dbce00(v2, 1, v44, ((struct s_140037f30_1 *)(local_18)), 261);
            v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
        }
    }
    v46 = *(uint16_u *)&g_148d41e76;
    if (v46 != 0) {
        v47 = (uint64_t)v2 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != (uint64_t)v43) {
            *(ptr_u *)v47 = v43;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
    if (v48 != NULL) {
        v49 = (struct s_1435d6cb0_58 *)v48->f0x8_64;
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v48->f0x12_32;
            local_1c = v48->f0x16_16;
            v2->f0x121a4_8 = 1;
            v50 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v50;
            sub_144dbce00(v2, 1, v49, ((struct s_140037f30_1 *)(local_18)), 261);
            v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
        }
    }
    v51 = *(uint16_u *)&g_148d41e78;
    if (v51 != 0) {
        v52 = (uint64_t)v2 + ((uint64_t)((uint32_t)v51 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v52 != (uint64_t)v48) {
            *(ptr_u *)v52 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v51 & 3));
        }
    }
    v53 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
    if (v53 != NULL) {
        v54 = (struct s_1435d6cb0_60 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v53->f0x12_32;
            local_1c = v53->f0x16_16;
            v2->f0x121a4_8 = 1;
            v55 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v55;
            sub_144dbce00(v2, 1, v54, ((struct s_140037f30_1 *)(local_18)), 261);
            v53 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
        }
    }
    v56 = *(uint16_u *)&g_148d41e7a;
    if (v56 != 0) {
        v57 = (uint64_t)v2 + ((uint64_t)((uint32_t)v56 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != (uint64_t)v53) {
            *(ptr_u *)v57 = v53;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v56 & 3));
        }
    }
    v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
    if (v58 != NULL) {
        v59 = (struct s_1435d6cb0_62 *)v58->f0x8_64;
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v58->f0x12_32;
            local_1c = v58->f0x16_16;
            v2->f0x121a4_8 = 1;
            v60 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v60;
            sub_144dbce00(v2, 1, v59, ((struct s_140037f30_1 *)(local_18)), 261);
            v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
        }
    }
    v61 = *(uint16_u *)&g_148d41e7c;
    if (v61 != 0) {
        v62 = (uint64_t)v2 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 != (uint64_t)v58) {
            *(ptr_u *)v62 = v58;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
    if (v63 != NULL) {
        v64 = (struct s_1435d6cb0_64 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v63->f0x12_32;
            local_1c = v63->f0x16_16;
            v2->f0x121a4_8 = 1;
            v65 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v65;
            sub_144dbce00(v2, 1, v64, ((struct s_140037f30_1 *)(local_18)), 261);
            v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
        }
    }
    v66 = *(uint16_u *)&g_148d41e7e;
    if (v66 != 0) {
        v67 = (uint64_t)v2 + ((uint64_t)((uint32_t)v66 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v67 != (uint64_t)v63) {
            *(ptr_u *)v67 = v63;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v66 & 3));
        }
    }
    v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
    if (v68 != NULL) {
        v69 = (struct s_1435d6cb0_66 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_20 = v68->f0x12_32;
            local_1c = v68->f0x16_16;
            v2->f0x121a4_8 = 1;
            v70 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v70;
            sub_144dbce00(v2, 1, v69, ((struct s_140037f30_1 *)(local_18)), 261);
            v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
        }
    }
    v71 = *(uint16_u *)&g_148d41e80;
    if (v71 != 0) {
        v72 = (uint64_t)v2 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v72 != (uint64_t)v68) {
            *(ptr_u *)v72 = v68;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
        }
    }
    return;
}

void sub_1435d7510(void)
{
    struct s_1435d7510_34 *v1;
    struct s_1435d7510_36 *v2;
    uint64_t v3, v10, v14, v18, v22, v26, v29, v31, v32, v33, v37, v38, v39, v41, v42, v43, v47, v51,
        v55, v59, v62, v65;
    struct s_1435d7510_37 *v4;
    struct s_1435d7510_38 *v5;
    struct s_1435d7510_39 *v6;
    struct s_1435d7510_40 *v7;
    struct s_1435d7510_41 *v8;
    uint16_t v9, v13, v17, v21, v25, v28, v30, v36, v40, v46, v50, v54, v58, v61, v64;
    struct s_1435d7510_42 *v11;
    struct s_1435d7510_43 *v12;
    struct s_1435d7510_44 *v15;
    struct s_1435d7510_45 *v16;
    bool v19, v23;
    struct s_1435d7510_46 *v20, *v60;
    struct s_1435d7510_47 *v24, *v63;
    struct s_1435d7510_48 *v27;
    struct s_1435d7510_49 *v34;
    struct s_1435d7510_50 *v35;
    struct s_1435d7510_54 *v44;
    struct s_1435d7510_55 *v45;
    struct s_1435d7510_56 *v48;
    struct s_1435d7510_57 *v49;
    struct s_1435d7510_58 *v52;
    struct s_1435d7510_59 *v53;
    struct s_1435d7510_60 *v56;
    struct s_1435d7510_61 *v57;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41ff8));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v3)));
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420a0 + v3)));
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420c0 + v3)));
    sub_145338c90();
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_30)), 263);
    }
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
    if (v7 != NULL) {
        v8 = (struct s_1435d7510_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v7->f0x16_16;
            *(uint32_u *)local_30 = v7->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v8, ((struct s_140037f30_1 *)(local_30)), 261);
            v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        }
    }
    v9 = *(uint16_u *)&g_148d41e6e;
    if (v9 != 0) {
        v10 = (uint64_t)v2 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != (uint64_t)v7) {
            *(ptr_u *)v10 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
    if (v11 != NULL) {
        v12 = (struct s_1435d7510_43 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v11->f0x16_16;
            *(uint32_u *)local_30 = v11->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v12, ((struct s_140037f30_1 *)(local_30)), 261);
            v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        }
    }
    v13 = *(uint16_u *)&g_148d41e72;
    if (v13 != 0) {
        v14 = (uint64_t)v2 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v11) {
            *(ptr_u *)v14 = v11;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v15 != NULL) {
        v16 = (struct s_1435d7510_45 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v15->f0x16_16;
            *(uint32_u *)local_30 = v15->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v16, ((struct s_140037f30_1 *)(local_30)), 261);
            v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v17 = *(uint16_u *)&g_148d41e6a;
    if (v17 != 0) {
        v18 = (uint64_t)v2 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v15) {
            *(ptr_u *)v18 = v15;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = v6 == NULL;
    if (!v19) {
        v20 = (struct s_1435d7510_46 *)v6->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v6->f0x16_16;
            *(uint32_u *)local_30 = v6->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v20, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v21 = *(uint16_u *)&g_148d41e6c;
    if (v21 != 0) {
        v22 = (uint64_t)v2 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != (uint64_t)v6) {
            *(ptr_u *)v22 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v23 = v1 == NULL;
    if (!v23) {
        v24 = (struct s_1435d7510_47 *)v1->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v24, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v25 = *(uint16_u *)&g_148d41e84;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v1) {
            *(ptr_u *)v26 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if (v5 != NULL) {
        v27 = (struct s_1435d7510_48 *)v5->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v5->f0x16_16;
            *(uint32_u *)local_30 = v5->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v27, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v28 = *(uint16_u *)&g_148d41e86;
    if (v28 != 0) {
        v29 = (uint64_t)v2 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != (uint64_t)v5) {
            *(ptr_u *)v29 = v5;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    sub_14200d790();
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_30)), 259);
    }
    v30 = *(uint16_u *)&g_148d41e0a;
    if (v30 != 0) {
        v31 = v4->f0x28_64;
        v32 = (uint32_t)v30 >> 2;
        v33 = (uint64_t)v2 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v2, v30, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v32 << 1) + 0x6200) = 0;
        }
    }
    v34 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f28));
    v35 = (struct s_1435d7510_50 *)v34->f0x8_64;
    if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_30[4] = v34->f0x1c_16;
        *(uint32_u *)local_30 = v34->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v35, ((struct s_140037f30_1 *)(local_30)), 259);
        v35 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f28 + 8)));
    }
    v36 = *(uint16_u *)&g_148d41e30;
    if (v36 != 0) {
        v37 = v35->f0x28_64;
        v38 = (uint32_t)v36 >> 2;
        v39 = (uint64_t)v2 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v37) {
            *(uint64_u *)v39 = v37;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v2, v36, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = *(uint16_u *)&g_148d41df8;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        v42 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v43 = (uint64_t)v2 + (v41 << 3) + 64;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v2, v40, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v41 << 1) + 0x6200) = 0;
        }
    }
    v44 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v44 != NULL) {
        v45 = (struct s_1435d7510_55 *)v44->f0x8_64;
        if ((uint16_t)(v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v44->f0x16_16;
            *(uint32_u *)local_30 = v44->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v45, ((struct s_140037f30_1 *)(local_30)), 261);
            v44 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v46 = *(uint16_u *)&g_148d41e6a;
    if (v46 != 0) {
        v47 = (uint64_t)v2 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != (uint64_t)v44) {
            *(ptr_u *)v47 = v44;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
    if (v48 != NULL) {
        v49 = (struct s_1435d7510_57 *)v48->f0x8_64;
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v48->f0x16_16;
            *(uint32_u *)local_30 = v48->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v49, ((struct s_140037f30_1 *)(local_30)), 261);
            v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        }
    }
    v50 = *(uint16_u *)&g_148d41e6e;
    if (v50 != 0) {
        v51 = (uint64_t)v2 + ((uint64_t)((uint32_t)v50 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != (uint64_t)v48) {
            *(ptr_u *)v51 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v50 & 3));
        }
    }
    v52 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
    if (v52 != NULL) {
        v53 = (struct s_1435d7510_59 *)v52->f0x8_64;
        if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v52->f0x16_16;
            *(uint32_u *)local_30 = v52->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v53, ((struct s_140037f30_1 *)(local_30)), 261);
            v52 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        }
    }
    v54 = *(uint16_u *)&g_148d41e72;
    if (v54 != 0) {
        v55 = (uint64_t)v2 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != (uint64_t)v52) {
            *(ptr_u *)v55 = v52;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
        }
    }
    v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v56 != NULL) {
        v57 = (struct s_1435d7510_61 *)v56->f0x8_64;
        if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v56->f0x16_16;
            *(uint32_u *)local_30 = v56->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v57, ((struct s_140037f30_1 *)(local_30)), 261);
            v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v58 = *(uint16_u *)&g_148d41e6a;
    if (v58 != 0) {
        v59 = (uint64_t)v2 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v59 != (uint64_t)v56) {
            *(ptr_u *)v59 = v56;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
        }
    }
    if (!v19) {
        v60 = (struct s_1435d7510_46 *)v6->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v6->f0x16_16;
            *(uint32_u *)local_30 = v6->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v60, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v61 = *(uint16_u *)&g_148d41e6c;
    if (v61 != 0) {
        v62 = (uint64_t)v2 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 != (uint64_t)v6) {
            *(ptr_u *)v62 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    if (!v23) {
        v63 = (struct s_1435d7510_47 *)v1->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v63, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v64 = *(uint16_u *)&g_148d41e84;
    if (v64 != 0) {
        v65 = (uint64_t)v2 + ((uint64_t)((uint32_t)v64 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != (uint64_t)v1) {
            *(ptr_u *)v65 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v64 & 3));
        }
    }
    if (*(uint8_t *)&g_148d59c29 != 1) {
        return;
    }
    sub_1435d6cb0(); return;
}

uint64_t sub_1435d7da0(void)
{
    return *(uint8_t *)&g_146b53208 == 0 ? (uint64_t)0x100000001 : 0x100000002;
}

void sub_1435d7dc0(void)
{
    struct s_1435d7dc0_35 *v1;
    struct s_1435d7dc0_36 *v2;
    uint16_t v3, v7;
    uint64_t v4, v5, v6, v8, v9, v11, v14, v16, v23;
    struct s_1435d7dc0_38 *v10;
    struct s_1435d7dc0_39 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v33;
    struct s_1435d7dc0_40 *v25;
    struct s_1435d7dc0_41 *v26;
    uint32_t v27, v29, v31, v32;
    uint8_t v28, v30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 1);
    v2 = (struct s_1435d7dc0_36 *)sub_1452b8c10();
    v3 = *(uint16_u *)&g_148d41df8;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = *(uint64_u *)(v2->f0x8_64 + 40);
        v6 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v7 = *(uint16_u *)&g_148d41e52;
    if (v7 != 0) {
        v8 = *(uint64_u *)&g_148d42a88;
        v9 = (uint64_t)v1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v11 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v11 + 192;
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 197) << 3))));
    v13 = (struct s_1435d7dc0_39 *)v1->f0x10_64;
    if (v13 != v12) {
        if (v12 == NULL || v13 == NULL) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v12;
        v1->f0x20_64 = v1->f0x20_64 | v14;
    }
    v25 = ((struct s_1435d7dc0_40 *)(*(ptr_u *)&g_148d42a80));
    v26 = (struct s_1435d7dc0_41 *)v25->f0x8_64;
    v27 = v26->f0x38_16;
    v28 = v25->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v29 = v26->f0x3a_16;
    v30 = v28 & 0xf;
    v31 = lshr32(v27, v30);
    v32 = lshr32(v29, v30);
    sub_140056a20(v1, (v31 + 7 + (v31 == 0)) >> 3, (v32 + 7 + (v32 == 0)) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v33 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
        sub_140037a50(v33, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_1435d80a0(uint8_t a1, uint8_t a2)
{
    bool v1;
    struct s_1435d80a0_34 *v2;
    struct s_1435d80a0_36 *v3;
    struct s_1435d80a0_37 *v4;
    struct s_1435d80a0_38 *v5;
    uint16_t v6, v9, v10, v14, v15, v18, v23, v24;
    uint64_t v7, v11, v16, v19, v25, v27, v30, v32, v39, v42, v45, v47, v54;
    struct s_1435d80a0_39 *v8;
    struct s_1435d80a0_40 *v12;
    struct s_1435d80a0_41 *v13;
    uint8_t v17, v20;
    struct s_1435d80a0_42 *v21;
    struct s_1435d80a0_43 *v22;
    struct s_1435d80a0_44 *v26;
    struct s_1435d80a0_45 *v28, *v29, *v43, *v44;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55,
        *v56;
    struct s_1435d80a0_46 *v41;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 == 0;
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v1 ? (uint64_t)&g_148d42148 : (uint64_t)&g_148d42158)));
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v1 ? (uint64_t)&g_148d42190 : (uint64_t)&g_148d421c0)));
    if (v2 != NULL) {
        v5 = (struct s_1435d80a0_38 *)v2->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v2->f0x16_16;
            *(uint32_u *)local_30 = v2->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v5, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v6 = *(uint16_u *)&g_148d41e6a;
    if (v6 != 0) {
        v7 = (uint64_t)v3 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != (uint64_t)v2) {
            *(ptr_u *)v7 = v2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    local_34 = v4->f0x16_16;
    local_38 = v4->f0x12_32;
    v8 = (struct s_1435d80a0_39 *)v4->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v9 = local_34;
        *(uint32_u *)local_30 = local_38;
        *(uint16_u *)&local_30[4] = v9;
        sub_144dbce00(v3, 1, v8, ((struct s_140037f30_1 *)(local_30)), 261);
    }
    v10 = *(uint16_u *)&g_148d41e70;
    if (v10 != 0) {
        v11 = (uint64_t)v3 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != (uint64_t)v4) {
            *(ptr_u *)v11 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    if (v1) {
        v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421a0));
        local_34 = v12->f0x16_16;
        local_38 = v12->f0x12_32;
        v13 = (struct s_1435d80a0_41 *)v12->f0x8_64;
        if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            v14 = local_34;
            *(uint32_u *)local_30 = local_38;
            *(uint16_u *)&local_30[4] = v14;
            sub_144dbce00(v3, 1, v13, ((struct s_140037f30_1 *)(local_30)), 261);
            v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421a0));
        }
        v15 = *(uint16_u *)&g_148d41e74;
        if (v15 != 0) {
            v16 = (uint64_t)v3 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v16 != (uint64_t)v12) {
                *(ptr_u *)v16 = v12;
                v17 = v15;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << (v17 & 3));
            }
        }
    } else {
        v18 = *(uint16_u *)&g_148d41e74;
        if (v18 != 0) {
            v19 = (uint64_t)v3 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v19 != 0) {
                *(uint64_u *)v19 = 0;
                v20 = v18;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << (v20 & 3));
            }
        }
    }
    if (a1 != 0) {
        if (*(uint8_t *)&g_148d59c29 == 1) {
            v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421d0));
            local_38 = v21->f0x12_32;
            local_34 = v21->f0x16_16;
            v22 = (struct s_1435d80a0_43 *)v21->f0x8_64;
            if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                v23 = local_34;
                *(uint32_u *)local_30 = local_38;
                *(uint16_u *)&local_30[4] = v23;
                sub_144dbce00(v3, 1, v22, ((struct s_140037f30_1 *)(local_30)), 261);
                v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421d0));
            }
            v24 = *(uint16_u *)&g_148d41e82;
            if (v24 != 0) {
                v25 = (uint64_t)v3 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v25 != (uint64_t)v21) {
                    *(ptr_u *)v25 = v21;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
                }
            }
            v26 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
            v27 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v27 + 576;
            v28 = ((struct s_140004430_0 *)(*(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 581) << 3))));
            v29 = (struct s_1435d80a0_45 *)v3->f0x10_64;
            if (v29 == v28) goto L_b68;
            if (__builtin_expect(!!(v28 == NULL || v29 == NULL), 1)) {
                v30 = 0x700002f0ff;
            } else {
                v31 = (void *)v29->f0xe8_64;
                if (__builtin_expect(!!(v31 == NULL), 1)) {
                    v32 = 4113;
                } else {
                    v33 = (void *)v28->f0xe8_64;
                    if (v33 == NULL) {
                        v32 = 4113;
                    } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                        v32 = 4113;
                    } else if (v28->f0x108_8 != v29->f0x108_8) {
                        v32 = 4113;
                    } else {
                        v32 = 0;
                    }
                }
                v34 = (void *)v29->f0xf0_64;
                if (v34 == NULL) {
                    v32 = v32 | 0x2022;
                } else {
                    v35 = (void *)v28->f0xf0_64;
                    if (v35 == NULL) {
                        v32 = v32 | 0x2022;
                    } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                        v32 = v32 | 0x2022;
                    } else if (v28->f0x109_8 != v29->f0x109_8) {
                        v32 = v32 | 0x2022;
                    }
                }
                v36 = (void *)v29->f0xf8_64;
                if (v36 == NULL) {
                    v32 = v32 | 0x4044;
                } else {
                    v37 = (void *)v28->f0xf8_64;
                    if (v37 == NULL) {
                        v32 = v32 | 0x4044;
                    } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                        v32 = v32 | 0x4044;
                    } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                        v32 = v32 | 0x4044;
                    }
                }
                v38 = (void *)v29->f0x100_64;
                if (v38 == NULL) {
                    v39 = v32 | 0x8088;
                    v30 = v39 | 0x20000;
                } else {
                    v40 = (void *)v28->f0x100_64;
                    if (v40 == NULL) {
                        v32 = v32 | 0x8088;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                        v32 = v32 | 0x8088;
                    } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                        v32 = v32 | 0x8088;
                    }
                    v30 = v32 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v28;
            v3->f0x20_64 = v3->f0x20_64 | v30;
            goto L_b68;
        }
    }
    v41 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v42 = v41->f0xc70_64 + (uint64_t)((*(uint32_u *)(v41->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v42 + 264;
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)(v41->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 269) << 3))));
    v44 = (struct s_1435d80a0_45 *)v3->f0x10_64;
    if (v44 != v43) {
        if (v43 == NULL || v44 == NULL) {
            v45 = 0x700002f0ff;
        } else {
            v46 = (void *)v44->f0xe8_64;
            if (v46 == NULL) {
                v47 = 4113;
            } else {
                v48 = (void *)v43->f0xe8_64;
                if (v48 == NULL) {
                    v47 = 4113;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v47 = 4113;
                } else if (v43->f0x108_8 != v44->f0x108_8) {
                    v47 = 4113;
                } else {
                    v47 = 0;
                }
            }
            v49 = (void *)v44->f0xf0_64;
            if (v49 == NULL) {
                v47 = v47 | 0x2022;
            } else {
                v50 = (void *)v43->f0xf0_64;
                if (v50 == NULL) {
                    v47 = v47 | 0x2022;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v47 = v47 | 0x2022;
                } else if (v43->f0x109_8 != v44->f0x109_8) {
                    v47 = v47 | 0x2022;
                }
            }
            v51 = (void *)v44->f0xf8_64;
            if (v51 == NULL) {
                v47 = v47 | 0x4044;
            } else {
                v52 = (void *)v43->f0xf8_64;
                if (v52 == NULL) {
                    v47 = v47 | 0x4044;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v47 = v47 | 0x4044;
                } else if (v43->f0x10a_8 != v44->f0x10a_8) {
                    v47 = v47 | 0x4044;
                }
            }
            v53 = (void *)v44->f0x100_64;
            if (v53 == NULL) {
                v54 = v47 | 0x8088;
                v45 = v54 | 0x20000;
            } else {
                v55 = (void *)v43->f0x100_64;
                if (v55 == NULL) {
                    v47 = v47 | 0x8088;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v47 = v47 | 0x8088;
                } else if (v43->f0x10b_8 != v44->f0x10b_8) {
                    v47 = v47 | 0x8088;
                }
                v45 = v47 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v43;
        v3->f0x20_64 = v3->f0x20_64 | v45;
    }
    *(uint32_u *)local_30 = a2 ^ 1;
    sub_144e89080(v3, ((struct s_140121c70_1 *)(local_30)), 1, 0);
L_b68:
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, 1, 1, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) == 0), 1)) {
        return;
    }
    v56 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
        sub_140037a50(v56, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg); return;
}

void sub_1435d8710(uint8_t a1)
{
    struct s_1435d8710_34 *v1;
    struct s_1435d8710_36 *v2;
    bool v3;
    struct s_1435d8710_37 *v4, *v23;
    uint16_t v5;
    uint64_t v6, v8, v11, v13, v20;
    struct s_1435d8710_38 *v7;
    struct s_1435d8710_39 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22;
    uint8_t local_30[6];
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)(a1 == 0 ? (uint64_t)&g_148d42148 : (uint64_t)&g_148d42158)));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = v1 == NULL;
    if (!v3) {
        v4 = (struct s_1435d8710_37 *)v1->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v4, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v5 = *(uint16_u *)&g_148d41e6a;
    if (v5 != 0) {
        v6 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v1) {
            *(ptr_u *)v6 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v8;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3))));
    v10 = (struct s_1435d8710_39 *)v2->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v9;
        v2->f0x20_64 = v2->f0x20_64 | v11;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v22 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    if (!v3) {
        v23 = (struct s_1435d8710_37 *)v1->f0x8_64;
        if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v1->f0x16_16;
            *(uint32_u *)local_28 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v23, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    return;
}

void sub_1435d89f0(uint64_t a1, uint128_t a2)
{
    struct s_1435d89f0_33 *v1;
    uint16_t v2, v22, v23, v29;
    uint32_t v3, v6, v9, v14, v17, v18, v19, v25, v26, v27, v28, v30, v35, v38, v39, v41, v43, v44, v45,
        v46, v52, v58, v59, v60, v62, v72, v83;
    uint128_t v4, v7, v8, v10, v31, v32, v33, v34, v42, v50, v51, v53, v65, v74, v75, v76, v77, v78, v79;
    struct s_1435d89f0_35 *v5;
    struct s_1435d89f0_37 *v11;
    struct s_1435d89f0_38 *v12;
    struct s_1435d89f0_40 *v13;
    struct s_1435d89f0_41 *v15;
    uint64_t v16, v36, v40, v47, v54, v61, v63, v67, v68, v84;
    struct s_1435d89f0_43 *v20;
    struct s_1435d89f0_44 *v21;
    uint8_t v24, v37, v64;
    float v48, v49, v55, v56, v57, v69, v70, v71, v73, v80, v81, v82;
    int64_t v66;
    struct s_1435d89f0_55 *v85, *v86;
    uint8_t local_308[544];
    uint8_t local_e8[32];
    uint128_t local_a8;
    uint8_t local_98[60];

    *(uint64_u *)&local_308[224] = 0;
    *(uint32_u *)&local_308[232] = 0;
    *(uint64_u *)&local_308[432] = 0;
    *(uint32_u *)&local_308[440] = 0;
    *(v256_u *)&local_308[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_308 = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[176] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_308[240] = 0;
    *(uint128_u *)&local_308[252] = 0;
    *(uint128_t *)&local_308[272] = 0;
    *(uint128_u *)&local_308[284] = 0;
    *(uint128_t *)&local_308[304] = 0;
    *(uint128_u *)&local_308[316] = 0;
    *(uint128_u *)&local_308[348] = 0;
    *(uint128_t *)&local_308[336] = 0;
    *(uint128_u *)&local_308[380] = 0;
    *(uint128_t *)&local_308[368] = 0;
    *(uint128_t *)&local_308[400] = 0;
    *(uint128_u *)&local_308[412] = 0;
    *(uint128_t *)&local_308[448] = 0;
    *(uint64_u *)&local_308[464] = 0;
    *(uint128_t *)&local_308[496] = 0;
    *(uint64_u *)&local_308[512] = 0;
    *(uint128_t *)&local_308[528] = 0;
    v1 = (struct s_1435d89f0_33 *)sub_1452b8c10();
    v2 = *(uint16_u *)(v1->f0x8_64 + 58);
    v3 = (uint32_t)v2 >> ((v1->f0x12_8 >> 1) & 0xf);
    v4 = insert128(a2, as_u32((float)(int32_t)(v3 + (v3 == 0))), 0, 32);
    v5 = (struct s_1435d89f0_35 *)((void * (*)(FD_ANYARGS))sub_1452b8c10)((uint8_t)v2);
    v6 = (uint32_t)*(uint16_u *)(v5->f0x8_64 + 56) >> ((v5->f0x12_8 >> 1) & 0xf);
    v7 = insert128(a2, as_u32((float)(int32_t)(v6 + (v6 == 0))), 0, 32);
    v8 = v_shuffle32x4(v_shuffle32x4(v7, v4, 0, 4, 2, 3), v7, 0, 1, 4, 4);
    if (*(uint8_t *)&g_148d4229b != 0) {
        v9 = 3;
    } else {
        v9 = 6;
    }
    v10 = rcpps(v8);
    v11 = ((struct s_1435d89f0_37 *)(*(ptr_u *)&g_148d41f90));
    v12 = ((struct s_1435d89f0_38 *)(*(ptr_u *)&g_148d41f80));
    *(uint64_u *)local_308 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), u128(0xc3000000c3000000, 0xc3000000c3000000));
    v13 = (struct s_1435d89f0_40 *)v12->f0x8_64;
    *(uint32_u *)&local_308[8] = v9;
    v14 = ((uint32_t)v12->f0x12_8 >> 1) & 0xf;
    v15 = ((struct s_1435d89f0_41 *)(*(ptr_u *)&g_148d42a80));
    *(uint64_u *)&local_308[16] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v11->f0x8_64 + 56), (uint64_t)(((uint32_t)v11->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[24] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v13->f0x38_32, (uint64_t)v14), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[32] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v15->f0x8_64 + 56), (uint64_t)(((uint32_t)v15->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[40] = 0;
    v16 = sub_1420335a0();
    v17 = *(uint32_u *)&g_146b53210;
    v18 = *(uint32_u *)&g_146b5320c;
    v19 = *(uint32_u *)&g_146b53214;
    *(uint32_u *)&local_308[48] = (uint8_t)v16;
    v20 = ((struct s_1435d89f0_43 *)(*(ptr_u *)&g_148d41ff0));
    *(uint64_u *)&local_308[52] = 0x100000001;
    *(uint64_u *)&local_308[60] = 0x3f80000000000003;
    *(uint32_u *)&local_308[68] = v19;
    *(uint32_u *)&local_308[72] = v18;
    *(uint32_u *)&local_308[76] = v17;
    v21 = (struct s_1435d89f0_44 *)v20->f0x8_64;
    v22 = v21->f0x38_16;
    v23 = v21->f0x3a_16;
    v24 = (v20->f0x12_8 >> 1) & 0xf;
    v25 = lshr32((uint32_t)v22, v24);
    v26 = lshr32((uint32_t)v23, v24);
    v28 = v26 + (v26 == 0);
    v27 = v25 + (v25 == 0);
    v29 = (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1435d7da0)((uint8_t)v23, (uint8_t)v22);
    v30 = v28 * v27 / (uint8_t)(64 / v29);
    *(uint32_u *)&local_308[84] = v30;
    *(uint32_u *)&local_308[80] = (uint16_t)v27 / (8 / v29);
    *(uint64_u *)&local_308[88] = 0xfd6fb0a30000000c;
    ((void (*)(FD_ANYARGS))sub_1432825c0)(local_e8, __noarg, __noarg);
    *(uint128_t *)&local_308[96] = *(uint128_u *)local_e8;
    v31 = *(uint64_u *)&g_148d422a8;
    *(uint64_u *)&local_308[112] = 0x3ccccccd;
    v32 = v_fmul32x4(v31, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v33 = cosf(v32);
    v34 = cosf(v_shuffle32x4(v32, v32, 1, 1, 3, 3));
    v35 = *(uint32_u *)&g_148d422a0;
    v36 = *(uint8_t *)&g_146b53208;
    *(uint64_u *)&local_308[120] = v_shuffle32x4(v33, v34, 0, 4, 2, 3);
    v37 = *(uint8_t *)&g_148d59c29;
    v38 = v36 + ((uint64_t)(v35 == 0) << 1) + ((uint64_t)v37 << 2);
    if (*(uint8_t *)&g_148d7aae0 != 1 || ((v37 | *(uint8_t *)&g_148d59c28) & 1) == 0) {
        v39 = 0;
    } else {
        v39 = (uint32_t)(uint8_t)sub_14049be10() << 4;
    }
    v41 = v38 | (((uint32_t)*(uint8_t *)&g_148d4229c << 5) | v39) | 8;
    v40 = *(uint64_u *)&g_14a943aa8;
    *(uint64_u *)&local_308[536] = (((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc518 + 8) + 40) + 24) - v40) >> 5) & 0xffffffff) | (((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a998 + 8) + 40) + 24) - v40) & 0xffffffffffffffe0) << 27);
    ((uint64_t (*)(FD_ANYARGS))sub_140688e90)(5,   &v42);
    v43 = (uint32_t)sub_145576a30() & 0x6d7ac7ff;
    if (*(uint8_t *)(g_1491890c0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296) != 1) {
        v44 = 0;
    } else {
        sub_1451b4150(local_e8);
        v44 = (uint32_t)(*(uint64_u *)local_e8 != 0) << 18;
    }
    v45 = *(uint32_u *)&g_146b5321c;
    v46 = *(uint32_u *)&g_146b53224;
    *(uint32_u *)&local_308[128] = v44 | v43;
    *(uint32_u *)&local_308[132] = 0x4080bf;
    *(uint32_u *)&local_308[136] = v41;
    *(uint32_u *)&local_308[140] = v42;
    v47 = *(uint64_u *)&g_148d41da0;
    v48 = 1.0f - *(float_u *)&g_146b53220;
    *(uint32_u *)&local_308[496] = v45;
    *(float_u *)&local_308[500] = v48;
    v49 = 1.0f - *(float_u *)&g_146b53228;
    *(uint32_u *)&local_308[504] = v46;
    v50 = *(uint128_t *)&g_148d41d60;
    *(float_u *)&local_308[508] = v49;
    *(uint64_u *)&local_308[416] = v50;
    *(uint32_u *)&local_308[424] = (uint32_t)(v50 >> 64);
    v51 = *(uint128_t *)&g_148d41d70;
    v52 = *(uint32_u *)&g_148d41d80;
    *(uint64_u *)&local_308[432] = v51;
    *(uint32_u *)&local_308[440] = (uint32_t)(v51 >> 64);
    *(uint32_u *)&local_308[428] = v52;
    v53 = *(uint128_t *)&g_148d41d90;
    *(uint128_t *)&local_308[448] = v53;
    *(uint32_u *)&local_308[444] = *(uint32_u *)&g_148d41d84;
    *(uint64_u *)&local_308[464] = v47;
    v54 = ((uint64_t)(sub_143572900()));
    v55 = *(float_u *)&g_14ab4a550;
    if (v54 == 0) {
        v56 = 0.0f;
    } else {
        v56 = v55 * *(float_u *)&g_146b53260;
    }
    *(float_u *)&local_308[472] = v56;
    if (sub_143572900() == 0) {
        v57 = 0.0f;
    } else {
        v57 = v55 * *(float_u *)&g_146b53264;
    }
    v58 = *(uint32_u *)&g_146b53268;
    v59 = *(uint32_u *)&g_146b5326c;
    v60 = *(uint32_u *)&g_146b53270;
    *(float_u *)&local_308[476] = v57;
    *(uint32_u *)&local_308[480] = v58;
    *(uint32_u *)&local_308[484] = v59;
    *(uint32_u *)&local_308[488] = v60;
    *(uint64_u *)&local_308[520] = 0x3d4ccccd3c23d70a;
    sub_1435713d0(local_e8);
    *(uint64_u *)&local_308[528] = *(uint64_u *)local_e8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v62 = *(uint32_u *)v61;
    if (((uint8_t)v62 & 6) != 0) {
        v63 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v64 = *(uint32_u *)v61;
        } else {
            v64 = v62;
        }
        if ((v64 & 0x20) == 0) {
            v63 = 88;
        } else {
            v63 = 92;
        }
    }
    local_a8 = *(uint128_t *)(g_14a94bdb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v63) * 1840);
    ((__regs_t (*)(FD_ANYARGS))sub_140a58450)(&local_a8, __noarg, 0,   &v65);
    v66 = *(uint32_u *)&g_148d422b0;
    v67 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&local_308[192] = v65;
    v68 = v67 * 0x11e50;
    v69 = *(float_u *)(g_1491890b8 + v68);
    *(float_u *)&local_308[196] = (float)v66;
    v70 = *(float_u *)(g_1491890bc + v68);
    *(uint64_u *)&local_308[200] = 0x3f19999a;
    v71 = (v70 - v69) * 0.049999997f;
    *(float_u *)&local_308[512] = v69 - v71;
    *(float_u *)&local_308[516] = v71 + v70;
    sub_1407dfc40(&local_308[144]);
    sub_1435d5230();
    v72 = *(uint32_u *)&g_146b531f0;
    *(uint32_u *)&local_308[176] = 0x3e800000;
    *(uint64_u *)&local_308[180] = 0;
    *(uint32_u *)&local_308[188] = v72;
    v73 = *(float_u *)&g_146b531dc;
    *(uint32_u *)&local_308[216] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.01f), u128(0x45c8000045c80000, 0x45c8000045c80000), insert128(0x42800000, as_u32(64.0f / f32_min_x86(1.0f, v73)), 0, 32));
    sub_140390af0(local_e8, 0);
    v74 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[224] = v74;
    *(uint32_u *)&local_308[232] = (uint32_t)(v74 >> 64);
    sub_140390af0(local_e8, 1);
    v75 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[256] = v75;
    *(uint32_u *)&local_308[264] = (uint32_t)(v75 >> 64);
    sub_140390af0(local_e8, 2);
    v76 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[288] = v76;
    *(uint32_u *)&local_308[296] = (uint32_t)(v76 >> 64);
    sub_140390af0(local_e8, 3);
    v77 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[320] = v77;
    *(uint32_u *)&local_308[328] = (uint32_t)(v77 >> 64);
    sub_140390af0(local_e8, 4);
    v78 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[352] = v78;
    *(uint32_u *)&local_308[360] = (uint32_t)(v78 >> 64);
    sub_140390af0(local_e8, 5);
    v79 = *(uint128_t *)local_e8;
    v80 = f32_max_x86(*(float_u *)&g_148d3bddc, 0.001f);
    *(uint64_u *)&local_308[384] = v79;
    *(uint32_u *)&local_308[392] = (uint32_t)(v79 >> 64);
    v81 = *(float_u *)&g_148d3bdd8;
    v82 = 1.0f / (v80 + v81);
    *(float_u *)&local_308[208] = v82;
    v83 = *(uint32_u *)&g_148d41db0;
    *(float_u *)&local_308[212] = v82 * as_f32(as_u32(v81) ^ 0x80000000);
    *(uint32_u *)&local_308[492] = v83;
    *(uint32_u *)&local_308[220] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v85 = ((struct s_140004430_0 *)(*(ptr_u *)v84));
        v85->f0x121a4_8 = 1;
        *(uint32_u *)local_e8 = 0xffffffff;
        *(uint16_u *)&local_e8[4] = 0xffff;
        sub_144dbce00(v85, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_e8)), 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v86 = ((struct s_140004430_0 *)(*(ptr_u *)v84));
    v86->f0x121a4_8 = 1;
    *(uint32_u *)local_e8 = 1;
    *(ptr_u *)&local_e8[8] = local_308;
    *(uint64_u *)&local_e8[16] = 544;
    *(ptr_u *)&local_98[8] = (void *)&g_148d42258;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    sub_1452dd400(v86, ((struct s_1404f4210_1 *)(local_98)), ((struct s_1404f4210_2 *)(local_e8)));
    return;
}

uint64_t sub_1435d93d0(void)
{
    void *v1, *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v62;
    uint64_t v2, v6, v8, v11, v13, v19, v20, v22, v23, v26, v28, v31, v33, v36, v38, v40, v43, v45, v52;
    struct s_1435d93d0_35 *v3;
    struct s_1435d93d0_37 *v4;
    struct s_1435d93d0_38 *v5;
    uint16_t v7, v12, v18, v21, v27, v32, v37;
    struct s_1435d93d0_39 *v9;
    struct s_1435d93d0_40 *v10;
    struct s_1435d93d0_41 *v14;
    struct s_1435d93d0_42 *v15;
    struct s_1435d93d0_43 *v16;
    struct s_1435d93d0_44 *v17;
    struct s_1435d93d0_45 *v24;
    struct s_1435d93d0_46 *v25;
    struct s_1435d93d0_47 *v29;
    struct s_1435d93d0_48 *v30;
    struct s_1435d93d0_49 *v34;
    struct s_1435d93d0_50 *v35;
    struct s_1435d93d0_51 *v39;
    struct s_1435d93d0_52 *v41, *v42;
    struct s_1435d93d0_53 *v54;
    struct s_1435d93d0_54 *v55;
    uint32_t v56, v58, v60, v61;
    uint8_t v57, v59;
    struct s_1435d93d0_55 *v63;
    struct s_1435d93d0_56 *v64;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_14249d0f0(2, ((struct s_14249d0f0_1 *)(v3)), 0x4d197f32);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    v4 = (struct s_1435d93d0_37 *)sub_145425710();
    if (v4 != NULL) {
        v5 = (struct s_1435d93d0_38 *)v4->f0x8_64;
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v6 = ((uint64_t)(sub_145425710()));
    v7 = *(uint16_u *)&g_148d41e52;
    if (v7 != 0) {
        v8 = (uint64_t)v3 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = (struct s_1435d93d0_39 *)sub_142618020();
    if (v9 != NULL) {
        v10 = (struct s_1435d93d0_40 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v9->f0x16_16;
            *(uint32_u *)local_20 = v9->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v10, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v11 = ((uint64_t)(sub_142618020()));
    v12 = *(uint16_u *)&g_148d41e54;
    if (v12 != 0) {
        v13 = (uint64_t)v3 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v14 = (struct s_1435d93d0_41 *)sub_144e6b070();
    if (v14 != NULL) {
        v15 = (struct s_1435d93d0_42 *)v14->f0x8_64;
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v14->f0x1c_16;
            *(uint32_u *)local_20 = v14->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v15, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v16 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v16 != NULL) {
        v17 = (struct s_1435d93d0_44 *)v16->f0x8_64;
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v16->f0x1c_16;
            *(uint32_u *)local_20 = v16->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v17, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v18 = *(uint16_u *)&g_148d41e60;
    if (v18 != 0) {
        v19 = *(uint64_u *)&g_148d41f68;
        v20 = (uint64_t)v3 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v21 = *(uint16_u *)&g_148d41e5a;
    if (v21 != 0) {
        v22 = *(uint64_u *)&g_148d41f70;
        v23 = (uint64_t)v3 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v24 = (struct s_1435d93d0_45 *)sub_14359a450();
    if (v24 != NULL) {
        v25 = (struct s_1435d93d0_46 *)v24->f0x8_64;
        if ((uint16_t)((uint32_t)v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v24->f0x16_16;
            *(uint32_u *)local_20 = v24->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v25, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v26 = ((uint64_t)(sub_14359a450()));
    v27 = *(uint16_u *)&g_148d41e5c;
    if (v27 != 0) {
        v28 = (uint64_t)v3 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    v29 = (struct s_1435d93d0_47 *)sub_143572950();
    if (v29 != NULL) {
        v30 = (struct s_1435d93d0_48 *)v29->f0x8_64;
        if ((uint16_t)((uint32_t)v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v29->f0x16_16;
            *(uint32_u *)local_20 = v29->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v30, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v31 = ((uint64_t)(sub_143572950()));
    v32 = *(uint16_u *)&g_148d41e5e;
    if (v32 != 0) {
        v33 = (uint64_t)v3 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
        }
    }
    v34 = (struct s_1435d93d0_49 *)sub_14261dab0();
    if (v34 != NULL) {
        v35 = (struct s_1435d93d0_50 *)v34->f0x8_64;
        if ((uint16_t)((uint32_t)v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v34->f0x16_16;
            *(uint32_u *)local_20 = v34->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v35, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v36 = ((uint64_t)(sub_14261dab0()));
    v37 = *(uint16_u *)&g_148d41ea0;
    if (v37 != 0) {
        v38 = (uint64_t)v3 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v36) {
            *(uint64_u *)v38 = v36;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v40 = v39->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v40 + 24;
    v41 = ((struct s_140004430_0 *)(*(ptr_u *)(v39->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 29) << 3))));
    v42 = (struct s_1435d93d0_52 *)v3->f0x10_64;
    if (v42 != v41) {
        if (v41 == NULL || v42 == NULL) {
            v43 = 0x700002f0ff;
        } else {
            v44 = (void *)v42->f0xe8_64;
            if (v44 == NULL) {
                v45 = 4113;
            } else {
                v46 = (void *)v41->f0xe8_64;
                if (v46 == NULL) {
                    v45 = 4113;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v45 = 4113;
                } else if (v41->f0x108_8 != v42->f0x108_8) {
                    v45 = 4113;
                } else {
                    v45 = 0;
                }
            }
            v47 = (void *)v42->f0xf0_64;
            if (v47 == NULL) {
                v45 = v45 | 0x2022;
            } else {
                v48 = (void *)v41->f0xf0_64;
                if (v48 == NULL) {
                    v45 = v45 | 0x2022;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                    v45 = v45 | 0x2022;
                } else if (v41->f0x109_8 != v42->f0x109_8) {
                    v45 = v45 | 0x2022;
                }
            }
            v49 = (void *)v42->f0xf8_64;
            if (v49 == NULL) {
                v45 = v45 | 0x4044;
            } else {
                v50 = (void *)v41->f0xf8_64;
                if (v50 == NULL) {
                    v45 = v45 | 0x4044;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v45 = v45 | 0x4044;
                } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                    v45 = v45 | 0x4044;
                }
            }
            v51 = (void *)v42->f0x100_64;
            if (v51 == NULL) {
                v52 = v45 | 0x8088;
                v43 = v52 | 0x20000;
            } else {
                v53 = (void *)v41->f0x100_64;
                if (v53 == NULL) {
                    v45 = v45 | 0x8088;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v45 = v45 | 0x8088;
                } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                    v45 = v45 | 0x8088;
                }
                v43 = v45 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v41;
        v3->f0x20_64 = v3->f0x20_64 | v43;
    }
    *(uint32_u *)local_20 = (uint32_t)sub_1400f9d20();
    sub_144e89080(v3, ((struct s_140121c70_1 *)(local_20)), 1, 0);
    v54 = ((struct s_1435d93d0_53 *)(*(ptr_u *)&g_148d41f58));
    v55 = (struct s_1435d93d0_54 *)v54->f0x8_64;
    v56 = v55->f0x38_16;
    v57 = v54->f0x12_8 >> 1;
    v3->f0x121a4_8 = 1;
    v58 = v55->f0x3a_16;
    v59 = v57 & 0xf;
    v60 = lshr32(v56, v59);
    v61 = lshr32(v58, v59);
    sub_140056a20(v3, (v60 + 7 + (v60 == 0)) >> 3, (v61 + 7 + (v61 == 0)) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v62 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                sub_140037a50(v62, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v63 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v63 != NULL) {
        v64 = (struct s_1435d93d0_56 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v63->f0x1c_16;
            *(uint32_u *)local_20 = v63->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v64, ((struct s_140037f30_1 *)(local_20)), 271);
        }
    }
    sub_144fa7ab0(v3);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(((struct s_14249d0f0_1 *)(v3)), 0x4d197f32)));
}

void sub_1435d9a60(void)
{
    struct s_1435d9a60_35 *v1;
    struct s_1435d9a60_36 *v2;
    struct s_1435d9a60_37 *v3;
    uint16_t v4, v5, v25, v26, v38, v41, v44, v49, v52, v53, v56, v62, v68, v73, v75, v79, v81, v111,
        v113, v125, v126, v130, v134, v138, v142, v161, v163, v168, v172, v178, v181, v182, v185, v188;
    uint64_t v6, v8, v11, v13, v20, v39, v40, v42, v43, v45, v46, v54, v55, v57, v58, v61, v63, v64, v65,
        v69, v70, v74, v76, v80, v82, v86, v88, v91, v93, v100, v127, v128, v129, v131, v132, v133, v135,
        v136, v137, v139, v140, v141, v143, v144, v146, v149, v151, v158, v169, v170, v171, v173, v174,
        v175, v183, v184, v186, v187, v189, v190, v192, v195, v197, v204;
    struct s_1435d9a60_38 *v7;
    struct s_1435d9a60_39 *v9, *v10, *v89, *v90, *v147, *v148, *v193, *v194;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v92, *v94, *v95, *v96, *v97, *v98, *v99,
        *v101, *v110, *v150, *v152, *v153, *v154, *v155, *v156, *v157, *v159, *v160, *v196, *v198, *v199,
        *v200, *v201, *v202, *v203, *v205, *v214;
    struct s_1435d9a60_40 *v23;
    struct s_1435d9a60_41 *v24;
    uint8_t v27, v106, v107, v210, v211;
    uint32_t v28, v29, v30, v31, v104, v105, v108, v109, v208, v209, v212, v213;
    struct s_1435d9a60_42 *v32;
    struct s_1435d9a60_43 *v33;
    struct s_1435d9a60_44 *v34;
    struct s_1435d9a60_45 *v35;
    struct s_1435d9a60_46 *v36;
    struct s_1435d9a60_47 *v37;
    struct s_1435d9a60_48 *v47;
    struct s_1435d9a60_49 *v48;
    struct s_1435d9a60_50 *v50;
    struct s_1435d9a60_51 *v51;
    struct s_1435d9a60_54 *v59;
    struct s_1435d9a60_55 *v60;
    struct s_1435d9a60_58 *v66;
    struct s_1435d9a60_59 *v67;
    struct s_1435d9a60_60 *v71;
    struct s_1435d9a60_61 *v72;
    struct s_1435d9a60_62 *v77;
    struct s_1435d9a60_63 *v78;
    struct s_1435d9a60_64 *v83;
    struct s_1435d9a60_65 *v84;
    struct s_1435d9a60_66 *v85;
    struct s_1435d9a60_67 *v87;
    struct s_1435d9a60_68 *v102;
    struct s_1435d9a60_69 *v103;
    struct s_1435d9a60_70 *v112;
    struct s_1435d9a60_71 *v114;
    struct s_1435d9a60_72 *v115;
    struct s_1435d9a60_73 *v116;
    struct s_1435d9a60_74 *v117;
    struct s_1435d9a60_75 *v118;
    struct s_1435d9a60_76 *v119;
    struct s_1435d9a60_77 *v120;
    struct s_1435d9a60_78 *v121;
    struct s_1435d9a60_79 *v122;
    struct s_1435d9a60_80 *v123;
    struct s_1435d9a60_81 *v124;
    struct s_1435d9a60_90 *v145;
    struct s_1435d9a60_91 *v162;
    struct s_1435d9a60_92 *v164;
    struct s_1435d9a60_93 *v165;
    struct s_1435d9a60_94 *v166;
    struct s_1435d9a60_95 *v167;
    struct s_1435d9a60_100 *v176;
    struct s_1435d9a60_101 *v177;
    struct s_1435d9a60_102 *v179;
    struct s_1435d9a60_103 *v180;
    struct s_1435d9a60_104 *v191;
    struct s_1435d9a60_105 *v206;
    struct s_1435d9a60_106 *v207;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v1, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_38)), 263);
    }
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fa8));
    local_40 = v2->f0x12_32;
    local_3c = v2->f0x16_16;
    v3 = (struct s_1435d9a60_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v4;
        sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_38)), 261);
        v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fa8));
    }
    v5 = *(uint16_u *)&g_148d41e68;
    if (v5 != 0) {
        v6 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v2) {
            *(ptr_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v8;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3))));
    v10 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v9;
        v1->f0x20_64 = v1->f0x20_64 | v11;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 4, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v22 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v23 = ((struct s_1435d9a60_40 *)(*(ptr_u *)&g_148d41ef8));
    v24 = (struct s_1435d9a60_41 *)v23->f0x8_64;
    v25 = v24->f0x38_16;
    v26 = v24->f0x3a_16;
    v27 = (v23->f0x12_8 >> 1) & 0xf;
    v28 = lshr32((uint32_t)v25, v27);
    v29 = lshr32((uint32_t)v26, v27);
    v31 = v29 + (v29 == 0);
    v30 = v28 + (v28 == 0);
    ((uint64_t (*)(FD_ANYARGS))sub_145215520)((uint8_t)v26, (uint8_t)v25);
    sub_140f66b90();
    v32 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f00));
    if (v32 != NULL) {
        v33 = (struct s_1435d9a60_43 *)v32->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v32->f0x16_16;
            *(uint32_u *)local_38 = v32->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v33, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v34 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f10));
    if (v34 != NULL) {
        v35 = (struct s_1435d9a60_45 *)v34->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v34->f0x16_16;
            *(uint32_u *)local_38 = v34->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v35, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v36 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f20));
    if (v36 != NULL) {
        v37 = (struct s_1435d9a60_47 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v36->f0x16_16;
            *(uint32_u *)local_38 = v36->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v37, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v38 = *(uint16_u *)&g_148d41e96;
    if (v38 != 0) {
        v39 = *(uint64_u *)&g_148d41f00;
        v40 = (uint64_t)v1 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    v41 = *(uint16_u *)&g_148d41e98;
    if (v41 != 0) {
        v42 = *(uint64_u *)&g_148d41f10;
        v43 = (uint64_t)v1 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v44 = *(uint16_u *)&g_148d41e9a;
    if (v44 != 0) {
        v45 = *(uint64_u *)&g_148d41f20;
        v46 = (uint64_t)v1 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v46 != v45) {
            *(uint64_u *)v46 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    v47 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f88));
    local_40 = v47->f0x12_32;
    local_3c = v47->f0x16_16;
    v48 = (struct s_1435d9a60_49 *)v47->f0x8_64;
    if (v48 != NULL && (uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v49 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v49;
        sub_144dbce00(v1, 1, v48, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v50 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fb8));
    local_40 = v50->f0x12_32;
    local_3c = v50->f0x16_16;
    v51 = (struct s_1435d9a60_51 *)v50->f0x8_64;
    if (v51 != NULL && (uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v52 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v52;
        sub_144dbce00(v1, 1, v51, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v53 = *(uint16_u *)&g_148d41e62;
    if (v53 != 0) {
        v54 = *(uint64_u *)&g_148d41f88;
        v55 = (uint64_t)v1 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != v54) {
            *(uint64_u *)v55 = v54;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
        }
    }
    v56 = *(uint16_u *)&g_148d41e66;
    if (v56 != 0) {
        v57 = *(uint64_u *)&g_148d41fb8;
        v58 = (uint64_t)v1 + ((uint64_t)((uint32_t)v56 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v58 != v57) {
            *(uint64_u *)v58 = v57;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v56 & 3));
        }
    }
    v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f38 + 8) + 40)));
    v60 = (struct s_1435d9a60_55 *)v59->f0x8_64;
    if ((uint16_t)((uint32_t)v60->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v60->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b74;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        v61 = (uint64_t)local_38;
    } else {
        if ((uint16_t)((uint32_t)v60->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b74;
        *(uint16_u *)&local_38[4] = v59->f0x16_16;
        *(uint32_u *)local_38 = v59->f0x12_32;
        v1->f0x121a4_8 = 1;
        v61 = (uint64_t)local_38;
    }
    sub_144dbce00(v1, 0, v60, ((struct s_140037f30_1 *)(v61)), 259);
L_b74:
    v62 = *(uint16_u *)&g_148d41e3c;
    if (v62 != 0) {
        v63 = (uint32_t)v62 >> 2;
        v64 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f38 + 8) + 40);
        v65 = (uint64_t)v1 + (v63 << 3) + 64;
        if (*(uint64_u *)v65 != v64) {
            *(uint64_u *)v65 = v64;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v62 & 3));
            sub_144d9dcb0(v1, v62, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v63 << 1) + 0x6200) = 0;
        }
    }
    v66 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v66 != NULL) {
        v67 = (struct s_1435d9a60_59 *)v66->f0x8_64;
        if ((uint16_t)((uint32_t)v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v66->f0x1c_16;
            *(uint32_u *)local_38 = v66->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v67, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v68 = *(uint16_u *)&g_148d41e60;
    if (v68 != 0) {
        v69 = *(uint64_u *)&g_148d41f68;
        v70 = (uint64_t)v1 + ((uint64_t)((uint32_t)v68 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v70 != v69) {
            *(uint64_u *)v70 = v69;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v68 & 3));
        }
    }
    v71 = (struct s_1435d9a60_60 *)sub_143572930();
    local_40 = v71->f0x12_32;
    local_3c = v71->f0x16_16;
    v72 = (struct s_1435d9a60_61 *)v71->f0x8_64;
    if (v72 != NULL && (uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v73 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v73;
        sub_144dbce00(v1, 1, v72, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v74 = ((uint64_t)(sub_143572930()));
    v75 = *(uint16_u *)&g_148d41e58;
    if (v75 != 0) {
        v76 = (uint64_t)v1 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v76 != v74) {
            *(uint64_u *)v76 = v74;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
        }
    }
    v77 = (struct s_1435d9a60_62 *)sub_143572940();
    local_3c = v77->f0x16_16;
    local_40 = v77->f0x12_32;
    v78 = (struct s_1435d9a60_63 *)v77->f0x8_64;
    if (v78 != NULL && (uint16_t)(v78->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v79 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v79;
        sub_144dbce00(v1, 1, v78, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v80 = ((uint64_t)(sub_143572940()));
    v81 = *(uint16_u *)&g_148d41e68;
    if (v81 != 0) {
        v82 = (uint64_t)v1 + ((uint64_t)((uint32_t)v81 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v82 != v80) {
            *(uint64_u *)v82 = v80;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v81 & 3));
        }
    }
    v83 = ((struct s_1435d9a60_64 *)(*(ptr_u *)&g_148d7aad0));
    if (v83 != NULL && v83->f0x108_8 == 1) {
        v84 = (struct s_1435d9a60_65 *)v83->f0x30_64;
        v85 = (struct s_1435d9a60_66 *)v84->f0x8_64;
        if ((v85->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            v86 = (uint64_t)local_38;
        } else {
            if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
            *(uint16_u *)&local_38[4] = v84->f0x16_16;
            *(uint32_u *)local_38 = v84->f0x12_32;
            v1->f0x121a4_8 = 1;
            v86 = (uint64_t)local_38;
        }
        sub_144dbce00(v1, 0, v85, ((struct s_140037f30_1 *)(v86)), 259);
    }
L_b103:
    v87 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v88 = v87->f0xc70_64 + (uint64_t)((*(uint32_u *)(v87->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v88 + 48;
    v89 = ((struct s_140004430_0 *)(*(ptr_u *)(v87->f0xc60_64 + ((uint64_t)*(uint8_t *)(v88 + 53) << 3))));
    v90 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v90 != v89) {
        if (v89 == NULL || v90 == NULL) {
            v91 = 0x700002f0ff;
        } else {
            v92 = (void *)v90->f0xe8_64;
            if (v92 == NULL) {
                v93 = 4113;
            } else {
                v94 = (void *)v89->f0xe8_64;
                if (v94 == NULL) {
                    v93 = 4113;
                } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                    v93 = 4113;
                } else if (v89->f0x108_8 != v90->f0x108_8) {
                    v93 = 4113;
                } else {
                    v93 = 0;
                }
            }
            v95 = (void *)v90->f0xf0_64;
            if (v95 == NULL) {
                v93 = v93 | 0x2022;
            } else {
                v96 = (void *)v89->f0xf0_64;
                if (v96 == NULL) {
                    v93 = v93 | 0x2022;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v96) {
                    v93 = v93 | 0x2022;
                } else if (v89->f0x109_8 != v90->f0x109_8) {
                    v93 = v93 | 0x2022;
                }
            }
            v97 = (void *)v90->f0xf8_64;
            if (v97 == NULL) {
                v93 = v93 | 0x4044;
            } else {
                v98 = (void *)v89->f0xf8_64;
                if (v98 == NULL) {
                    v93 = v93 | 0x4044;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v98) {
                    v93 = v93 | 0x4044;
                } else if (v89->f0x10a_8 != v90->f0x10a_8) {
                    v93 = v93 | 0x4044;
                }
            }
            v99 = (void *)v90->f0x100_64;
            if (v99 == NULL) {
                v100 = v93 | 0x8088;
                v91 = v100 | 0x20000;
            } else {
                v101 = (void *)v89->f0x100_64;
                if (v101 == NULL) {
                    v93 = v93 | 0x8088;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                    v93 = v93 | 0x8088;
                } else if (v89->f0x10b_8 != v90->f0x10b_8) {
                    v93 = v93 | 0x8088;
                }
                v91 = v93 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v89;
        v1->f0x20_64 = v1->f0x20_64 | v91;
    }
    v102 = ((struct s_1435d9a60_68 *)(*(ptr_u *)&g_148d41f80));
    v103 = (struct s_1435d9a60_69 *)v102->f0x8_64;
    v104 = v103->f0x3a_16;
    v105 = v103->f0x38_16;
    v106 = v102->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v107 = v106 & 0xf;
    v108 = lshr32(v104, v107);
    v109 = lshr32(v105, v107);
    sub_140056a20(v1, v109 + (v109 == 0), v108 + (v108 == 0), 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v110 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v110 & 0xe000000) != 0x2000000) {
                sub_140037a50(v110, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v111 = *(uint16_u *)&g_14a943ab8;
    v112 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v112 == NULL) {
        v113 = v111;
    } else {
        v114 = (struct s_1435d9a60_71 *)v112->f0x8_64;
        if ((uint16_t)((uint32_t)v114->f0x12_16 - 1) >= v111) {
            v113 = v111;
        } else {
            *(uint16_u *)&local_38[4] = v112->f0x1c_16;
            *(uint32_u *)local_38 = v112->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v114, ((struct s_140037f30_1 *)(local_38)), 271);
            v113 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v115 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41ef8));
    v116 = (struct s_1435d9a60_73 *)v115->f0x8_64;
    if ((uint16_t)(v116->f0x12_16 - 1) < v113) {
        *(uint16_u *)&local_38[4] = v115->f0x1c_16;
        *(uint32_u *)local_38 = v115->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v116, ((struct s_140037f30_1 *)(local_38)), 259);
        v113 = *(uint16_u *)&g_14a943ab8;
    }
    v117 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f08));
    v118 = (struct s_1435d9a60_75 *)v117->f0x8_64;
    if ((uint16_t)(v118->f0x12_16 - 1) < v113) {
        *(uint16_u *)&local_38[4] = v117->f0x1c_16;
        *(uint32_u *)local_38 = v117->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v118, ((struct s_140037f30_1 *)(local_38)), 259);
        v113 = *(uint16_u *)&g_14a943ab8;
    }
    v119 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f18));
    v120 = (struct s_1435d9a60_77 *)v119->f0x8_64;
    if ((uint16_t)(v120->f0x12_16 - 1) < v113) {
        *(uint16_u *)&local_38[4] = v119->f0x1c_16;
        *(uint32_u *)local_38 = v119->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v120, ((struct s_140037f30_1 *)(local_38)), 259);
        v113 = *(uint16_u *)&g_14a943ab8;
    }
    v121 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aac8));
    v122 = (struct s_1435d9a60_79 *)v121->f0x8_64;
    if ((uint16_t)((uint32_t)v122->f0x12_16 - 1) < v113) {
        *(uint16_u *)&local_38[4] = v121->f0x1c_16;
        *(uint32_u *)local_38 = v121->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v122, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v123 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f30));
    local_3c = v123->f0x16_16;
    local_40 = v123->f0x12_32;
    v124 = (struct s_1435d9a60_81 *)v123->f0x8_64;
    if (v124 != NULL && (uint16_t)(v124->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v125 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v125;
        sub_144dbce00(v1, 1, v124, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v126 = *(uint16_u *)&g_148d41e2a;
    if (v126 != 0) {
        v127 = (uint32_t)v126 >> 2;
        v128 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41ef8 + 8) + 40);
        v129 = (uint64_t)v1 + (v127 << 3) + 64;
        if (*(uint64_u *)v129 != v128) {
            *(uint64_u *)v129 = v128;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v126 & 3));
            sub_144d9dcb0(v1, v126, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v127 << 1) + 0x6200) = 0;
        }
    }
    v130 = *(uint16_u *)&g_148d41e2c;
    if (v130 != 0) {
        v131 = (uint32_t)v130 >> 2;
        v132 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f08 + 8) + 40);
        v133 = (uint64_t)v1 + (v131 << 3) + 64;
        if (*(uint64_u *)v133 != v132) {
            *(uint64_u *)v133 = v132;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v130 & 3));
            sub_144d9dcb0(v1, v130, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v131 << 1) + 0x6200) = 0;
        }
    }
    v134 = *(uint16_u *)&g_148d41e2e;
    if (v134 != 0) {
        v135 = (uint32_t)v134 >> 2;
        v136 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f18 + 8) + 40);
        v137 = (uint64_t)v1 + (v135 << 3) + 64;
        if (*(uint64_u *)v137 != v136) {
            *(uint64_u *)v137 = v136;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
            sub_144d9dcb0(v1, v134, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v135 << 1) + 0x6200) = 0;
        }
    }
    v138 = *(uint16_u *)&g_148d41e3a;
    if (v138 != 0) {
        v139 = (uint32_t)v138 >> 2;
        v140 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v141 = (uint64_t)v1 + (v139 << 3) + 64;
        if (*(uint64_u *)v141 != v140) {
            *(uint64_u *)v141 = v140;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v138 & 3));
            sub_144d9dcb0(v1, v138, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v139 << 1) + 0x6200) = 0;
        }
    }
    v142 = *(uint16_u *)&g_148d41e9c;
    if (v142 != 0) {
        v143 = *(uint64_u *)&g_148d41f30;
        v144 = (uint64_t)v1 + ((uint64_t)((uint32_t)v142 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v144 != v143) {
            *(uint64_u *)v144 = v143;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v142 & 3));
        }
    }
    v145 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v146 = v145->f0xc70_64 + (uint64_t)((*(uint32_u *)(v145->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v146 + 144;
    v147 = ((struct s_140004430_0 *)(*(ptr_u *)(v145->f0xc60_64 + ((uint64_t)*(uint8_t *)(v146 + 149) << 3))));
    v148 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v148 != v147) {
        if (v147 == NULL || v148 == NULL) {
            v149 = 0x700002f0ff;
        } else {
            v150 = (void *)v148->f0xe8_64;
            if (v150 == NULL) {
                v151 = 4113;
            } else {
                v152 = (void *)v147->f0xe8_64;
                if (v152 == NULL) {
                    v151 = 4113;
                } else if (*(uint64_u *)v150 != *(uint64_u *)v152) {
                    v151 = 4113;
                } else if (v147->f0x108_8 != v148->f0x108_8) {
                    v151 = 4113;
                } else {
                    v151 = 0;
                }
            }
            v153 = (void *)v148->f0xf0_64;
            if (v153 == NULL) {
                v151 = v151 | 0x2022;
            } else {
                v154 = (void *)v147->f0xf0_64;
                if (v154 == NULL) {
                    v151 = v151 | 0x2022;
                } else if (*(uint64_u *)v153 != *(uint64_u *)v154) {
                    v151 = v151 | 0x2022;
                } else if (v147->f0x109_8 != v148->f0x109_8) {
                    v151 = v151 | 0x2022;
                }
            }
            v155 = (void *)v148->f0xf8_64;
            if (v155 == NULL) {
                v151 = v151 | 0x4044;
            } else {
                v156 = (void *)v147->f0xf8_64;
                if (v156 == NULL) {
                    v151 = v151 | 0x4044;
                } else if (*(uint64_u *)v155 != *(uint64_u *)v156) {
                    v151 = v151 | 0x4044;
                } else if (v147->f0x10a_8 != v148->f0x10a_8) {
                    v151 = v151 | 0x4044;
                }
            }
            v157 = (void *)v148->f0x100_64;
            if (v157 == NULL) {
                v158 = v151 | 0x8088;
                v149 = v158 | 0x20000;
            } else {
                v159 = (void *)v147->f0x100_64;
                if (v159 == NULL) {
                    v151 = v151 | 0x8088;
                } else if (*(uint64_u *)v157 != *(uint64_u *)v159) {
                    v151 = v151 | 0x8088;
                } else if (v147->f0x10b_8 != v148->f0x10b_8) {
                    v151 = v151 | 0x8088;
                }
                v149 = v151 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v147;
        v1->f0x20_64 = v1->f0x20_64 | v149;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v30 + 7) >> 3, (v31 + 7) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v160 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v160 & 0xe000000) != 0x2000000) {
                sub_140037a50(v160, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v161 = *(uint16_u *)&g_14a943ab8;
    v162 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d41fa0));
    if (v162 == NULL || (uint16_t)(v162->f0x12_16 - 1) >= v161) {
        v163 = v161;
    } else {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v1, 1, v162, ((struct s_140037f30_1 *)(local_38)), 261);
        v163 = *(uint16_u *)&g_14a943ab8;
    }
    v164 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f80));
    v165 = (struct s_1435d9a60_93 *)v164->f0x8_64;
    if ((uint16_t)(v165->f0x12_16 - 1) < v163) {
        *(uint16_u *)&local_38[4] = v164->f0x1c_16;
        *(uint32_u *)local_38 = v164->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v165, ((struct s_140037f30_1 *)(local_38)), 259);
        v163 = *(uint16_u *)&g_14a943ab8;
    }
    v166 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41fb0));
    v167 = (struct s_1435d9a60_95 *)v166->f0x8_64;
    if ((uint16_t)(v167->f0x12_16 - 1) < v163) {
        *(uint16_u *)&local_38[4] = v166->f0x1c_16;
        *(uint32_u *)local_38 = v166->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v167, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v168 = *(uint16_u *)&g_148d41dfc;
    if (v168 != 0) {
        v169 = (uint32_t)v168 >> 2;
        v170 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f80 + 8) + 40);
        v171 = (uint64_t)v1 + (v169 << 3) + 64;
        if (*(uint64_u *)v171 != v170) {
            *(uint64_u *)v171 = v170;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v168 & 3));
            sub_144d9dcb0(v1, v168, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v169 << 1) + 0x6200) = 0;
        }
    }
    v172 = *(uint16_u *)&g_148d41e00;
    if (v172 != 0) {
        v173 = (uint32_t)v172 >> 2;
        v174 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fb0 + 8) + 40);
        v175 = (uint64_t)v1 + (v173 << 3) + 64;
        if (*(uint64_u *)v175 != v174) {
            *(uint64_u *)v175 = v174;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v172 & 3));
            sub_144d9dcb0(v1, v172, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v173 << 1) + 0x6200) = 0;
        }
    }
    v176 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f98));
    local_3c = v176->f0x16_16;
    local_40 = v176->f0x12_32;
    v177 = (struct s_1435d9a60_101 *)v176->f0x8_64;
    if (v177 != NULL && (uint16_t)(v177->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v178 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v178;
        sub_144dbce00(v1, 1, v177, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v179 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fc8));
    local_3c = v179->f0x16_16;
    local_40 = v179->f0x12_32;
    v180 = (struct s_1435d9a60_103 *)v179->f0x8_64;
    if (v180 != NULL && (uint16_t)(v180->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v181 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v181;
        sub_144dbce00(v1, 1, v180, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v182 = *(uint16_u *)&g_148d41e62;
    if (v182 != 0) {
        v183 = *(uint64_u *)&g_148d41f98;
        v184 = (uint64_t)v1 + ((uint64_t)((uint32_t)v182 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v184 != v183) {
            *(uint64_u *)v184 = v183;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v182 & 3));
        }
    }
    v185 = *(uint16_u *)&g_148d41e66;
    if (v185 != 0) {
        v186 = *(uint64_u *)&g_148d41fc8;
        v187 = (uint64_t)v1 + ((uint64_t)((uint32_t)v185 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v187 != v186) {
            *(uint64_u *)v187 = v186;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v185 & 3));
        }
    }
    v188 = *(uint16_u *)&g_148d41e68;
    if (v188 != 0) {
        v189 = *(uint64_u *)&g_148d41fa8;
        v190 = (uint64_t)v1 + ((uint64_t)((uint32_t)v188 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v190 != v189) {
            *(uint64_u *)v190 = v189;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v188 & 3));
        }
    }
    v191 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v192 = v191->f0xc70_64 + (uint64_t)((*(uint32_u *)(v191->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v192 + 72;
    v193 = ((struct s_140004430_0 *)(*(ptr_u *)(v191->f0xc60_64 + ((uint64_t)*(uint8_t *)(v192 + 77) << 3))));
    v194 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v194 != v193) {
        if (v193 == NULL || v194 == NULL) {
            v195 = 0x700002f0ff;
        } else {
            v196 = (void *)v194->f0xe8_64;
            if (v196 == NULL) {
                v197 = 4113;
            } else {
                v198 = (void *)v193->f0xe8_64;
                if (v198 == NULL) {
                    v197 = 4113;
                } else if (*(uint64_u *)v196 != *(uint64_u *)v198) {
                    v197 = 4113;
                } else if (v193->f0x108_8 != v194->f0x108_8) {
                    v197 = 4113;
                } else {
                    v197 = 0;
                }
            }
            v199 = (void *)v194->f0xf0_64;
            if (v199 == NULL) {
                v197 = v197 | 0x2022;
            } else {
                v200 = (void *)v193->f0xf0_64;
                if (v200 == NULL) {
                    v197 = v197 | 0x2022;
                } else if (*(uint64_u *)v199 != *(uint64_u *)v200) {
                    v197 = v197 | 0x2022;
                } else if (v193->f0x109_8 != v194->f0x109_8) {
                    v197 = v197 | 0x2022;
                }
            }
            v201 = (void *)v194->f0xf8_64;
            if (v201 == NULL) {
                v197 = v197 | 0x4044;
            } else {
                v202 = (void *)v193->f0xf8_64;
                if (v202 == NULL) {
                    v197 = v197 | 0x4044;
                } else if (*(uint64_u *)v201 != *(uint64_u *)v202) {
                    v197 = v197 | 0x4044;
                } else if (v193->f0x10a_8 != v194->f0x10a_8) {
                    v197 = v197 | 0x4044;
                }
            }
            v203 = (void *)v194->f0x100_64;
            if (v203 == NULL) {
                v204 = v197 | 0x8088;
                v195 = v204 | 0x20000;
            } else {
                v205 = (void *)v193->f0x100_64;
                if (v205 == NULL) {
                    v197 = v197 | 0x8088;
                } else if (*(uint64_u *)v203 != *(uint64_u *)v205) {
                    v197 = v197 | 0x8088;
                } else if (v193->f0x10b_8 != v194->f0x10b_8) {
                    v197 = v197 | 0x8088;
                }
                v195 = v197 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v193;
        v1->f0x20_64 = v1->f0x20_64 | v195;
    }
    v206 = ((struct s_1435d9a60_105 *)(*(ptr_u *)&g_148d41f90));
    v207 = (struct s_1435d9a60_106 *)v206->f0x8_64;
    v208 = v207->f0x3a_16;
    v209 = v207->f0x38_16;
    v210 = v206->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v211 = v210 & 0xf;
    v212 = lshr32(v208, v211);
    v213 = lshr32(v209, v211);
    sub_140056a20(v1, v213 + (v213 == 0), v212 + (v212 == 0), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v214 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v214 & 0xe000000) != 0x2000000) {
        sub_140037a50(v214, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
