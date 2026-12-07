#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c316f0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/system/system_141e1a330.h"
#include "americas/src/sub_story/game/system/system_141e1a3a0.h"
#include "americas/src/sub_story/game/physics/physics_142678930.h"
#include "americas/src/sub_story/game/peds/peds_14282e3f0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"

void sub_145c316f0(void)
{
    uint8_t local_678[64];
    uint8_t local_630[800];
    uint8_t local_308[730];

    if (*(uint32_u *)&g_149099178 == 0) {
        *(uint64_u *)local_308 = 0x765c7d5f;
        *(uint16_u *)&local_308[8] = 7938;
        *(uint64_u *)&local_308[12] = 0xa8219307;
        *(uint16_u *)&local_308[20] = 7936;
        *(uint64_u *)&local_308[24] = 0xbd8d191d;
        *(uint16_u *)&local_308[32] = 7936;
        *(uint64_u *)&local_308[36] = 0x8c7154f2;
        *(uint16_u *)&local_308[44] = 7938;
        *(uint64_u *)&local_308[48] = 0x2e9d4b33;
        *(uint16_u *)&local_308[56] = 7938;
        *(uint64_u *)&local_308[60] = 0xaf65ca97;
        *(uint16_u *)&local_308[68] = 7936;
        *(uint64_u *)&local_308[72] = 0xa71f45c5;
        *(uint16_u *)&local_308[80] = 7936;
        *(uint64_u *)&local_308[84] = 0x3ec3bb37a03d21a2;
        *(uint16_u *)&local_308[92] = 7938;
        *(uint64_u *)&local_308[96] = 0xafce3373a03d21a2;
        *(uint16_u *)&local_308[104] = 7938;
        *(uint64_u *)&local_308[108] = 0xafce33733d7142ff;
        *(uint16_u *)&local_308[116] = 7938;
        *(uint64_u *)&local_308[120] = 0x3ec3bb373d7142ff;
        *(uint16_u *)&local_308[128] = 7938;
        *(uint64_u *)&local_308[132] = 0xc5ae05033d7142ff;
        *(uint16_u *)&local_308[140] = 7938;
        *(uint64_u *)&local_308[144] = 0x7e92b9943d7142ff;
        *(uint16_u *)&local_308[152] = 7938;
        *(uint64_u *)&local_308[156] = 0xafce33739e716986;
        *(uint16_u *)&local_308[164] = 7938;
        *(uint64_u *)&local_308[168] = 0x3ec3bb379e716986;
        *(uint16_u *)&local_308[176] = 7938;
        *(uint64_u *)&local_308[180] = 0xafce33732bac5820;
        *(uint16_u *)&local_308[188] = 7936;
        *(uint64_u *)&local_308[192] = 0x3ec3bb372bac5820;
        *(uint16_u *)&local_308[200] = 7936;
        *(uint64_u *)&local_308[204] = 0x3ec3bb37a8b60631;
        *(uint16_u *)&local_308[212] = 7938;
        *(uint64_u *)&local_308[216] = 0xafce3373a8b60631;
        *(uint16_u *)&local_308[224] = 7938;
        *(uint64_u *)&local_308[228] = 0x8801c767a8b60631;
        *(uint16_u *)&local_308[236] = 7938;
        *(uint64_u *)&local_308[240] = 0xe3e181aa8b60631;
        *(uint16_u *)&local_308[248] = 7938;
        *(uint64_u *)&local_308[252] = 0xa49bbd43a8b60631;
        *(uint16_u *)&local_308[260] = 7938;
        *(uint64_u *)&local_308[264] = 0xb35aba83a8b60631;
        *(uint16_u *)&local_308[272] = 7938;
        *(uint64_u *)&local_308[276] = 0xb14f571aa8b60631;
        *(uint16_u *)&local_308[284] = 7938;
        *(uint64_u *)&local_308[288] = 0x4666f78a8b60631;
        *(uint16_u *)&local_308[296] = 7938;
        *(uint64_u *)&local_308[300] = 0xb6108b542deefadd;
        *(uint16_u *)&local_308[308] = 7940;
        *(uint64_u *)&local_308[312] = 0xdcf7b4412deefadd;
        *(uint16_u *)&local_308[320] = 7940;
        *(uint64_u *)&local_308[324] = 0x37fa9cfd2deefadd;
        *(uint16_u *)&local_308[332] = 7940;
        *(uint64_u *)&local_308[336] = 0x2b322d4f2deefadd;
        *(uint16_u *)&local_308[344] = 7940;
        *(uint64_u *)&local_308[348] = 0xe5a913f72deefadd;
        *(uint16_u *)&local_308[356] = 7940;
        *(uint64_u *)&local_308[360] = 0x10351e8c2deefadd;
        *(uint16_u *)&local_308[368] = 7940;
        *(uint64_u *)&local_308[372] = 0xd5b164ab2deefadd;
        *(uint16_u *)&local_308[380] = 7940;
        *(uint64_u *)&local_308[384] = 0x3331f5d7f5c3a5b6;
        *(uint16_u *)&local_308[392] = 7938;
        *(uint64_u *)&local_308[396] = 0x81d2d8bef5c3a5b6;
        *(uint16_u *)&local_308[404] = 7938;
        *(uint64_u *)&local_308[408] = 0x3331f5d7d1e00769;
        *(uint16_u *)&local_308[416] = 7936;
        *(uint64_u *)&local_308[420] = 0x81d2d8bed1e00769;
        *(uint16_u *)&local_308[428] = 7936;
        *(uint64_u *)&local_308[432] = 0x64b85c4e2deefadd;
        *(uint16_u *)&local_308[440] = 7940;
        *(uint64_u *)&local_308[444] = 0xc31edf14d1e00769;
        *(uint16_u *)&local_308[452] = 7936;
        *(uint64_u *)&local_308[456] = 0xef4745066ddef121;
        *(uint16_u *)&local_308[464] = 7938;
        *(uint64_u *)&local_308[468] = 0xa49bbd43b3c29ff4;
        *(uint16_u *)&local_308[476] = 7940;
        *(uint64_u *)&local_308[480] = 0xb35aba83b3c29ff4;
        *(uint16_u *)&local_308[488] = 7940;
        *(uint64_u *)&local_308[492] = 0x3ec3bb37b3c29ff4;
        *(uint16_u *)&local_308[500] = 7940;
        *(uint64_u *)&local_308[504] = 0xafce3373b3c29ff4;
        *(uint16_u *)&local_308[512] = 7940;
        *(uint64_u *)&local_308[516] = 0x8133de19b3c29ff4;
        *(uint16_u *)&local_308[524] = 7940;
        *(uint64_u *)&local_308[528] = 0x2b3fa955b3c29ff4;
        *(uint16_u *)&local_308[536] = 7940;
        *(uint64_u *)&local_308[540] = 0x34c53e77b3c29ff4;
        *(uint16_u *)&local_308[548] = 7940;
        *(uint64_u *)&local_308[552] = 0xa49bbd43abd2feb8;
        *(uint16_u *)&local_308[560] = 7940;
        *(uint64_u *)&local_308[564] = 0xb35aba83abd2feb8;
        *(uint16_u *)&local_308[572] = 7940;
        *(uint64_u *)&local_308[576] = 0x3ec3bb37abd2feb8;
        *(uint16_u *)&local_308[584] = 7940;
        *(uint64_u *)&local_308[588] = 0xafce3373abd2feb8;
        *(uint16_u *)&local_308[596] = 7940;
        *(uint64_u *)&local_308[600] = 0x8133de19abd2feb8;
        *(uint16_u *)&local_308[608] = 7940;
        *(uint64_u *)&local_308[612] = 0x2b3fa955abd2feb8;
        *(uint16_u *)&local_308[620] = 7940;
        *(uint64_u *)&local_308[624] = 0x34c53e77abd2feb8;
        *(uint16_u *)&local_308[632] = 7940;
        *(uint64_u *)&local_308[636] = 0xa49bbd43135d54f6;
        *(uint16_u *)&local_308[644] = 7940;
        *(uint64_u *)&local_308[648] = 0xb35aba83135d54f6;
        *(uint16_u *)&local_308[656] = 7940;
        *(uint64_u *)&local_308[660] = 0x3ec3bb37135d54f6;
        *(uint16_u *)&local_308[668] = 7940;
        *(uint64_u *)&local_308[672] = 0xafce3373135d54f6;
        *(uint16_u *)&local_308[680] = 7940;
        *(uint64_u *)&local_308[684] = 0x8133de19135d54f6;
        *(uint16_u *)&local_308[692] = 7940;
        *(uint64_u *)&local_308[696] = 0x2b3fa955135d54f6;
        *(uint16_u *)&local_308[704] = 7940;
        *(uint64_u *)&local_308[708] = 0x34c53e77135d54f6;
        *(uint16_u *)&local_308[716] = 7940;
        *(uint64_u *)&local_308[720] = 0xd03034682deefadd;
        *(uint16_u *)&local_308[728] = 7940;
        sub_145c31f10();
        sub_144f92480(((struct s_140075a70_38 *)(local_678)));
        *(uint64_u *)local_630 = 0;
        *(uint64_u *)&local_630[12] = 0;
        *(uint64_u *)&local_630[24] = 0;
        *(uint64_u *)&local_630[36] = 0;
        *(uint64_u *)&local_630[48] = 0;
        *(uint64_u *)&local_630[60] = 0;
        *(uint64_u *)&local_630[72] = 0;
        *(uint64_u *)&local_630[84] = 0;
        *(uint64_u *)&local_630[96] = 0;
        *(uint64_u *)&local_630[108] = 0;
        *(uint64_u *)&local_630[120] = 0;
        *(uint64_u *)&local_630[132] = 0;
        *(uint64_u *)&local_630[144] = 0;
        *(uint64_u *)&local_630[156] = 0;
        *(uint64_u *)&local_630[168] = 0;
        *(uint64_u *)&local_630[180] = 0;
        *(uint64_u *)&local_630[192] = 0;
        *(uint64_u *)&local_630[204] = 0;
        *(uint64_u *)&local_630[216] = 0;
        *(uint64_u *)&local_630[228] = 0;
        *(uint64_u *)&local_630[240] = 0;
        *(uint64_u *)&local_630[252] = 0;
        *(uint64_u *)&local_630[264] = 0;
        *(uint64_u *)&local_630[276] = 0;
        *(uint64_u *)&local_630[288] = 0;
        *(uint64_u *)&local_630[300] = 0;
        *(uint64_u *)&local_630[312] = 0;
        *(uint64_u *)&local_630[324] = 0;
        *(uint64_u *)&local_630[336] = 0;
        *(uint64_u *)&local_630[348] = 0;
        *(uint64_u *)&local_630[360] = 0;
        *(uint64_u *)&local_630[372] = 0;
        *(uint64_u *)&local_630[384] = 0;
        *(uint64_u *)&local_630[396] = 0;
        *(uint64_u *)&local_630[408] = 0;
        *(uint64_u *)&local_630[420] = 0;
        *(uint64_u *)&local_630[432] = 0;
        *(uint64_u *)&local_630[444] = 0;
        *(uint64_u *)&local_630[456] = 0;
        *(uint64_u *)&local_630[468] = 0;
        *(uint64_u *)&local_630[480] = 0;
        *(uint64_u *)&local_630[492] = 0;
        *(uint64_u *)&local_630[504] = 0;
        *(uint64_u *)&local_630[516] = 0;
        *(uint64_u *)&local_630[528] = 0;
        *(uint64_u *)&local_630[540] = 0;
        *(uint64_u *)&local_630[552] = 0;
        *(uint64_u *)&local_630[564] = 0;
        *(uint64_u *)&local_630[576] = 0;
        *(uint64_u *)&local_630[588] = 0;
        *(uint64_u *)&local_630[600] = 0;
        *(uint64_u *)&local_630[612] = 0;
        *(uint64_u *)&local_630[624] = 0;
        *(uint64_u *)&local_630[636] = 0;
        *(uint64_u *)&local_630[648] = 0;
        *(uint64_u *)&local_630[660] = 0;
        *(uint64_u *)&local_630[672] = 0;
        *(uint64_u *)&local_630[684] = 0;
        *(uint64_u *)&local_630[696] = 0;
        *(uint64_u *)&local_630[708] = 0;
        *(uint64_u *)&local_630[720] = 0;
        *(uint64_u *)&local_630[732] = 0;
        *(uint64_u *)&local_630[744] = 0;
        *(uint64_u *)&local_630[756] = 0;
        *(uint64_u *)&local_630[768] = 0;
        *(uint64_u *)&local_630[780] = 0;
        *(uint64_u *)&local_630[792] = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_678)), local_630, 804);
        ((struct s_141e1a330_0 * (*)(FD_ANYARGS))sub_141e1a330)(local_678, &g_1499aa720, 36);
        sub_141e1a330(((struct s_140075a70_38 *)(&g_149099148)), ((struct s_140075a70_38 *)(local_678)));
        memcpy(&g_149099190, local_630, 804);
        sub_14521d280(((struct s_140b0ad20_0 *)(local_678)));
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_678))->ctor_6(0, 0, &g_14abbebc8);
        *(ptr_u *)local_678 = (void *)&g_146727740;
        *(uint32_u *)&local_678[48] = 61;
        *(ptr_u *)&local_678[56] = local_308;
        sub_144db8f30(((struct class_14667a880 *)(local_678)), ((struct s_140075a70_38 *)(&g_149099148)));
    }
    return;
}

void sub_145c31f10(void)
{
    uint8_t local_a8[22];
    uint8_t local_90[56];
    uint8_t local_58[64];

    if (*(uint32_u *)&g_1499aa750 == 0) {
        *(uint64_u *)local_a8 = 0x60d0644c;
        *(uint16_u *)&local_a8[8] = 7940;
        *(uint64_u *)&local_a8[12] = 0xb5c955c1;
        *(uint16_u *)&local_a8[20] = 7940;
        ((struct class_14667a8e0 *)((struct class_14667a8e0 *)local_90))->ctor();
        sub_144db8f30(((struct class_14667a880 *)(local_90)), ((struct s_140075a70_38 *)(&g_1499aa720)));
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_58))->ctor_6(0, 0, &g_14abbebc8);
        *(ptr_u *)local_58 = (void *)&g_146727740;
        *(uint32_u *)&local_58[48] = 2;
        *(ptr_u *)&local_58[56] = local_a8;
        ((void (*)(FD_ANYARGS))sub_144db8f30)(local_58, &g_1499aa720, 0, &g_14abbebc8);
    }
    return;
}
