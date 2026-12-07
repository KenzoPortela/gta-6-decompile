#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b37ed0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/audio/audio_1453617d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146398cd8 *class_146398cd8::ctor(void *a2)
{
    struct class_146398cd8 *self = this;
    self->vt = ((struct class_146398cd8_vtbl *)((void *)&g_146398cd8));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 16)))->ctor();
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 240)))->ctor();
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 464)))->ctor();
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 688)));
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)self + 704)))->deleting_dtor_2();
    self->f0x93c_16 = 257;
    self->f0x938_32 = 0;
    self->f0x930_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)self)) + 2368)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 2352)));
    sub_1456efb20(((struct s_1456efb20_0 *)(((char *)((void *)self)) + 2528)));
    self->f0xa90_64 = 0xffffffffffffffff;
    self->f0xaa0_8 = 0;
    self->f0xac0_64 = 0xffffffffffffffff;
    self->f0xad0_8 = 0;
    self->f0xaf0_64 = 0xffffffffffffffff;
    self->f0xb00_8 = 0;
    self->f0xb20_64 = 0xffffffffffffffff;
    self->f0xb30_8 = 0;
    self->f0xb50_64 = 0xffffffffffffffff;
    self->f0xb60_8 = 0;
    self->f0xb80_64 = 0xffffffffffffffff;
    self->f0xb90_8 = 0;
    self->f0xbb0_64 = 0xffffffffffffffff;
    self->f0xbc0_8 = 0;
    self->f0xbe0_64 = 0xffffffffffffffff;
    self->f0xbf0_8 = 0;
    self->f0xc10_64 = 0x800000000;
    *(uint128_t *)(((char *)((void *)self)) + 3072) = 0;
    self->f0xc18_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3104) = 0;
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xc30_64))->ctor();
    self->f0xc30_64 = (uint64_t)&g_1463a4500;
    self->f0xc74_32 = 0;
    self->f0xc78_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xc30_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xc80_64))->ctor();
    self->f0xc80_64 = (uint64_t)&g_1463a4500;
    self->f0xcc4_32 = 0;
    self->f0xcc8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xc80_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xcd0_64))->ctor();
    self->f0xcd0_64 = (uint64_t)&g_1463a4500;
    self->f0xd14_32 = 0;
    self->f0xd18_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xcd0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xd20_64))->ctor();
    self->f0xd20_64 = (uint64_t)&g_1463a4500;
    self->f0xd64_32 = 0;
    self->f0xd68_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xd20_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xd70_64))->ctor();
    self->f0xd70_64 = (uint64_t)&g_1463a4500;
    self->f0xdb4_32 = 0;
    self->f0xdb8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xd70_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xdc0_64))->ctor();
    self->f0xdc0_64 = (uint64_t)&g_1463a4500;
    self->f0xe04_32 = 0;
    self->f0xe08_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xdc0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xe10_64))->ctor();
    self->f0xe10_64 = (uint64_t)&g_1463a4500;
    self->f0xe54_32 = 0;
    self->f0xe58_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xe10_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xe60_64))->ctor();
    self->f0xe60_64 = (uint64_t)&g_1463a4500;
    self->f0xea4_32 = 0;
    self->f0xea8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xe60_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xeb0_64))->ctor();
    self->f0xeb0_64 = (uint64_t)&g_1463a4500;
    self->f0xef4_32 = 0;
    self->f0xef8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xeb0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xf00_64))->ctor();
    self->f0xf00_64 = (uint64_t)&g_1463a4500;
    self->f0xf44_32 = 0;
    self->f0xf48_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xf00_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xf50_64))->ctor();
    self->f0xf50_64 = (uint64_t)&g_1463a4500;
    self->f0xf94_32 = 0;
    self->f0xf98_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xf50_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xfa0_64))->ctor();
    self->f0xfa0_64 = (uint64_t)&g_1463a4500;
    self->f0xfe4_32 = 0;
    self->f0xfe8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xfa0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0xff0_64))->ctor();
    self->f0xff0_64 = (uint64_t)&g_1463a4500;
    self->f0x1034_32 = 0;
    self->f0x1038_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0xff0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1040_64))->ctor();
    self->f0x1040_64 = (uint64_t)&g_1463a4500;
    self->f0x1084_32 = 0;
    self->f0x1088_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1040_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1090_64))->ctor();
    self->f0x1090_64 = (uint64_t)&g_1463a4500;
    self->f0x10d4_32 = 0;
    self->f0x10d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1090_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x10e0_64))->ctor();
    self->f0x10e0_64 = (uint64_t)&g_1463a4500;
    self->f0x1124_32 = 0;
    self->f0x1128_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x10e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1130_64))->ctor();
    self->f0x1130_64 = (uint64_t)&g_1463a4500;
    self->f0x1174_32 = 0;
    self->f0x1178_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1130_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1180_64))->ctor();
    self->f0x1180_64 = (uint64_t)&g_1463a4500;
    self->f0x11c4_32 = 0;
    self->f0x11c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1180_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x11d0_64))->ctor();
    self->f0x11d0_64 = (uint64_t)&g_1463a4500;
    self->f0x1214_32 = 0;
    self->f0x1218_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x11d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1220_64))->ctor();
    self->f0x1220_64 = (uint64_t)&g_1463a4500;
    self->f0x1264_32 = 0;
    self->f0x1268_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1220_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1270_64))->ctor();
    self->f0x1270_64 = (uint64_t)&g_1463a4500;
    self->f0x12b4_32 = 0;
    self->f0x12b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1270_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x12c0_64))->ctor();
    self->f0x12c0_64 = (uint64_t)&g_1463a4500;
    self->f0x1304_32 = 0;
    self->f0x1308_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x12c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1310_64))->ctor();
    self->f0x1310_64 = (uint64_t)&g_1463a4500;
    self->f0x1354_32 = 0;
    self->f0x1358_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1310_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1360_64))->ctor();
    self->f0x1360_64 = (uint64_t)&g_1463a4500;
    self->f0x13a4_32 = 0;
    self->f0x13a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1360_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x13b0_64))->ctor();
    self->f0x13b0_64 = (uint64_t)&g_1463a4500;
    self->f0x13f4_32 = 0;
    self->f0x13f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x13b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1400_64))->ctor();
    self->f0x1400_64 = (uint64_t)&g_1463a4500;
    self->f0x1444_32 = 0;
    self->f0x1448_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1400_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1450_64))->ctor();
    self->f0x1450_64 = (uint64_t)&g_1463a4500;
    self->f0x1494_32 = 0;
    self->f0x1498_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1450_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x14a0_64))->ctor();
    self->f0x14a0_64 = (uint64_t)&g_1463a4500;
    self->f0x14e4_32 = 0;
    self->f0x14e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x14a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x14f0_64))->ctor();
    self->f0x14f0_64 = (uint64_t)&g_1463a4500;
    self->f0x1534_32 = 0;
    self->f0x1538_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x14f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1540_64))->ctor();
    self->f0x1540_64 = (uint64_t)&g_1463a4500;
    self->f0x1584_32 = 0;
    self->f0x1588_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1540_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1590_64))->ctor();
    self->f0x1590_64 = (uint64_t)&g_1463a4500;
    self->f0x15d4_32 = 0;
    self->f0x15d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1590_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x15e0_64))->ctor();
    self->f0x15e0_64 = (uint64_t)&g_1463a4500;
    self->f0x1624_32 = 0;
    self->f0x1628_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x15e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1630_64))->ctor();
    self->f0x1630_64 = (uint64_t)&g_1463a4500;
    self->f0x1674_32 = 0;
    self->f0x1678_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1630_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1680_64))->ctor();
    self->f0x1680_64 = (uint64_t)&g_1463a4500;
    self->f0x16c4_32 = 0;
    self->f0x16c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1680_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x16d0_64))->ctor();
    self->f0x16d0_64 = (uint64_t)&g_1463a4500;
    self->f0x1714_32 = 0;
    self->f0x1718_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x16d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1720_64))->ctor();
    self->f0x1720_64 = (uint64_t)&g_1463a4500;
    self->f0x1764_32 = 0;
    self->f0x1768_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1720_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1770_64))->ctor();
    self->f0x1770_64 = (uint64_t)&g_1463a4500;
    self->f0x17b4_32 = 0;
    self->f0x17b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1770_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x17c0_64))->ctor();
    self->f0x17c0_64 = (uint64_t)&g_1463a4500;
    self->f0x1804_32 = 0;
    self->f0x1808_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x17c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1810_64))->ctor();
    self->f0x1810_64 = (uint64_t)&g_1463a4500;
    self->f0x1854_32 = 0;
    self->f0x1858_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1810_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1860_64))->ctor();
    self->f0x1860_64 = (uint64_t)&g_1463a4500;
    self->f0x18a4_32 = 0;
    self->f0x18a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1860_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x18b0_64))->ctor();
    self->f0x18b0_64 = (uint64_t)&g_1463a4500;
    self->f0x18f4_32 = 0;
    self->f0x18f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x18b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1900_64))->ctor();
    self->f0x1900_64 = (uint64_t)&g_1463a4500;
    self->f0x1944_32 = 0;
    self->f0x1948_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1900_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1950_64))->ctor();
    self->f0x1950_64 = (uint64_t)&g_1463a4500;
    self->f0x1994_32 = 0;
    self->f0x1998_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1950_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x19a0_64))->ctor();
    self->f0x19a0_64 = (uint64_t)&g_1463a4500;
    self->f0x19e4_32 = 0;
    self->f0x19e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x19a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x19f0_64))->ctor();
    self->f0x19f0_64 = (uint64_t)&g_1463a4500;
    self->f0x1a34_32 = 0;
    self->f0x1a38_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x19f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1a40_64))->ctor();
    self->f0x1a40_64 = (uint64_t)&g_1463a4500;
    self->f0x1a84_32 = 0;
    self->f0x1a88_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1a40_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1a90_64))->ctor();
    self->f0x1a90_64 = (uint64_t)&g_1463a4500;
    self->f0x1ad4_32 = 0;
    self->f0x1ad8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1a90_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1ae0_64))->ctor();
    self->f0x1ae0_64 = (uint64_t)&g_1463a4500;
    self->f0x1b24_32 = 0;
    self->f0x1b28_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1ae0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1b30_64))->ctor();
    self->f0x1b30_64 = (uint64_t)&g_1463a4500;
    self->f0x1b74_32 = 0;
    self->f0x1b78_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1b30_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1b80_64))->ctor();
    self->f0x1b80_64 = (uint64_t)&g_1463a4500;
    self->f0x1bc4_32 = 0;
    self->f0x1bc8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1b80_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1bd0_64))->ctor();
    self->f0x1bd0_64 = (uint64_t)&g_1463a4500;
    self->f0x1c14_32 = 0;
    self->f0x1c18_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1bd0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1c20_64))->ctor();
    self->f0x1c20_64 = (uint64_t)&g_1463a4500;
    self->f0x1c64_32 = 0;
    self->f0x1c68_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1c20_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1c70_64))->ctor();
    self->f0x1c70_64 = (uint64_t)&g_1463a4500;
    self->f0x1cb4_32 = 0;
    self->f0x1cb8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1c70_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1cc0_64))->ctor();
    self->f0x1cc0_64 = (uint64_t)&g_1463a4500;
    self->f0x1d04_32 = 0;
    self->f0x1d08_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1cc0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1d10_64))->ctor();
    self->f0x1d10_64 = (uint64_t)&g_1463a4500;
    self->f0x1d54_32 = 0;
    self->f0x1d58_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1d10_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1d60_64))->ctor();
    self->f0x1d60_64 = (uint64_t)&g_1463a4500;
    self->f0x1da4_32 = 0;
    self->f0x1da8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1d60_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1db0_64))->ctor();
    self->f0x1db0_64 = (uint64_t)&g_1463a4500;
    self->f0x1df4_32 = 0;
    self->f0x1df8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1db0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1e00_64))->ctor();
    self->f0x1e00_64 = (uint64_t)&g_1463a4500;
    self->f0x1e44_32 = 0;
    self->f0x1e48_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1e00_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1e50_64))->ctor();
    self->f0x1e50_64 = (uint64_t)&g_1463a4500;
    self->f0x1e94_32 = 0;
    self->f0x1e98_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1e50_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1ea0_64))->ctor();
    self->f0x1ea0_64 = (uint64_t)&g_1463a4500;
    self->f0x1ee4_32 = 0;
    self->f0x1ee8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1ea0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1ef0_64))->ctor();
    self->f0x1ef0_64 = (uint64_t)&g_1463a4500;
    self->f0x1f34_32 = 0;
    self->f0x1f38_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1ef0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1f40_64))->ctor();
    self->f0x1f40_64 = (uint64_t)&g_1463a4500;
    self->f0x1f84_32 = 0;
    self->f0x1f88_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1f40_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1f90_64))->ctor();
    self->f0x1f90_64 = (uint64_t)&g_1463a4500;
    self->f0x1fd4_32 = 0;
    self->f0x1fd8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1f90_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x1fe0_64))->ctor();
    self->f0x1fe0_64 = (uint64_t)&g_1463a4500;
    self->f0x2024_32 = 0;
    self->f0x2028_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x1fe0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2030_64))->ctor();
    self->f0x2030_64 = (uint64_t)&g_1463a4500;
    self->f0x2074_32 = 0;
    self->f0x2078_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2030_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2080_64))->ctor();
    self->f0x2080_64 = (uint64_t)&g_1463a4500;
    self->f0x20c4_32 = 0;
    self->f0x20c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2080_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x20d0_64))->ctor();
    self->f0x20d0_64 = (uint64_t)&g_1463a4500;
    self->f0x2114_32 = 0;
    self->f0x2118_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x20d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2120_64))->ctor();
    self->f0x2120_64 = (uint64_t)&g_1463a4500;
    self->f0x2164_32 = 0;
    self->f0x2168_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2120_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2170_64))->ctor();
    self->f0x2170_64 = (uint64_t)&g_1463a4500;
    self->f0x21b4_32 = 0;
    self->f0x21b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2170_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x21c0_64))->ctor();
    self->f0x21c0_64 = (uint64_t)&g_1463a4500;
    self->f0x2204_32 = 0;
    self->f0x2208_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x21c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2210_64))->ctor();
    self->f0x2210_64 = (uint64_t)&g_1463a4500;
    self->f0x2254_32 = 0;
    self->f0x2258_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2210_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2260_64))->ctor();
    self->f0x2260_64 = (uint64_t)&g_1463a4500;
    self->f0x22a4_32 = 0;
    self->f0x22a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2260_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x22b0_64))->ctor();
    self->f0x22b0_64 = (uint64_t)&g_1463a4500;
    self->f0x22f4_32 = 0;
    self->f0x22f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x22b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2300_64))->ctor();
    self->f0x2300_64 = (uint64_t)&g_1463a4500;
    self->f0x2344_32 = 0;
    self->f0x2348_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2300_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2350_64))->ctor();
    self->f0x2350_64 = (uint64_t)&g_1463a4500;
    self->f0x2394_32 = 0;
    self->f0x2398_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2350_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x23a0_64))->ctor();
    self->f0x23a0_64 = (uint64_t)&g_1463a4500;
    self->f0x23e4_32 = 0;
    self->f0x23e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x23a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x23f0_64))->ctor();
    self->f0x23f0_64 = (uint64_t)&g_1463a4500;
    self->f0x2434_32 = 0;
    self->f0x2438_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x23f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2440_64))->ctor();
    self->f0x2440_64 = (uint64_t)&g_1463a4500;
    self->f0x2484_32 = 0;
    self->f0x2488_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2440_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2490_64))->ctor();
    self->f0x2490_64 = (uint64_t)&g_1463a4500;
    self->f0x24d4_32 = 0;
    self->f0x24d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2490_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x24e0_64))->ctor();
    self->f0x24e0_64 = (uint64_t)&g_1463a4500;
    self->f0x2524_32 = 0;
    self->f0x2528_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x24e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2530_64))->ctor();
    self->f0x2530_64 = (uint64_t)&g_1463a4500;
    self->f0x2574_32 = 0;
    self->f0x2578_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2530_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2580_64))->ctor();
    self->f0x2580_64 = (uint64_t)&g_1463a4500;
    self->f0x25c4_32 = 0;
    self->f0x25c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2580_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x25d0_64))->ctor();
    self->f0x25d0_64 = (uint64_t)&g_1463a4500;
    self->f0x2614_32 = 0;
    self->f0x2618_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x25d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2620_64))->ctor();
    self->f0x2620_64 = (uint64_t)&g_1463a4500;
    self->f0x2664_32 = 0;
    self->f0x2668_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2620_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2670_64))->ctor();
    self->f0x2670_64 = (uint64_t)&g_1463a4500;
    self->f0x26b4_32 = 0;
    self->f0x26b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2670_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x26c0_64))->ctor();
    self->f0x26c0_64 = (uint64_t)&g_1463a4500;
    self->f0x2704_32 = 0;
    self->f0x2708_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x26c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2710_64))->ctor();
    self->f0x2710_64 = (uint64_t)&g_1463a4500;
    self->f0x2754_32 = 0;
    self->f0x2758_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2710_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2760_64))->ctor();
    self->f0x2760_64 = (uint64_t)&g_1463a4500;
    self->f0x27a4_32 = 0;
    self->f0x27a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2760_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x27b0_64))->ctor();
    self->f0x27b0_64 = (uint64_t)&g_1463a4500;
    self->f0x27f4_32 = 0;
    self->f0x27f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x27b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2800_64))->ctor();
    self->f0x2800_64 = (uint64_t)&g_1463a4500;
    self->f0x2844_32 = 0;
    self->f0x2848_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2800_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2850_64))->ctor();
    self->f0x2850_64 = (uint64_t)&g_1463a4500;
    self->f0x2894_32 = 0;
    self->f0x2898_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2850_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x28a0_64))->ctor();
    self->f0x28a0_64 = (uint64_t)&g_1463a4500;
    self->f0x28e4_32 = 0;
    self->f0x28e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x28a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x28f0_64))->ctor();
    self->f0x28f0_64 = (uint64_t)&g_1463a4500;
    self->f0x2934_32 = 0;
    self->f0x2938_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x28f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2940_64))->ctor();
    self->f0x2940_64 = (uint64_t)&g_1463a4500;
    self->f0x2984_32 = 0;
    self->f0x2988_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2940_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2990_64))->ctor();
    self->f0x2990_64 = (uint64_t)&g_1463a4500;
    self->f0x29d4_32 = 0;
    self->f0x29d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2990_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x29e0_64))->ctor();
    self->f0x29e0_64 = (uint64_t)&g_1463a4500;
    self->f0x2a24_32 = 0;
    self->f0x2a28_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x29e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2a30_64))->ctor();
    self->f0x2a30_64 = (uint64_t)&g_1463a4500;
    self->f0x2a74_32 = 0;
    self->f0x2a78_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2a30_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2a80_64))->ctor();
    self->f0x2a80_64 = (uint64_t)&g_1463a4500;
    self->f0x2ac4_32 = 0;
    self->f0x2ac8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2a80_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2ad0_64))->ctor();
    self->f0x2ad0_64 = (uint64_t)&g_1463a4500;
    self->f0x2b14_32 = 0;
    self->f0x2b18_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2ad0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2b20_64))->ctor();
    self->f0x2b20_64 = (uint64_t)&g_1463a4500;
    self->f0x2b64_32 = 0;
    self->f0x2b68_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2b20_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2b70_64))->ctor();
    self->f0x2b70_64 = (uint64_t)&g_1463a4500;
    self->f0x2bb4_32 = 0;
    self->f0x2bb8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2b70_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2bc0_64))->ctor();
    self->f0x2bc0_64 = (uint64_t)&g_1463a4500;
    self->f0x2c04_32 = 0;
    self->f0x2c08_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2bc0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2c10_64))->ctor();
    self->f0x2c10_64 = (uint64_t)&g_1463a4500;
    self->f0x2c54_32 = 0;
    self->f0x2c58_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2c10_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2c60_64))->ctor();
    self->f0x2c60_64 = (uint64_t)&g_1463a4500;
    self->f0x2ca4_32 = 0;
    self->f0x2ca8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2c60_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2cb0_64))->ctor();
    self->f0x2cb0_64 = (uint64_t)&g_1463a4500;
    self->f0x2cf4_32 = 0;
    self->f0x2cf8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2cb0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2d00_64))->ctor();
    self->f0x2d00_64 = (uint64_t)&g_1463a4500;
    self->f0x2d44_32 = 0;
    self->f0x2d48_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2d00_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2d50_64))->ctor();
    self->f0x2d50_64 = (uint64_t)&g_1463a4500;
    self->f0x2d94_32 = 0;
    self->f0x2d98_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2d50_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2da0_64))->ctor();
    self->f0x2da0_64 = (uint64_t)&g_1463a4500;
    self->f0x2de4_32 = 0;
    self->f0x2de8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2da0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2df0_64))->ctor();
    self->f0x2df0_64 = (uint64_t)&g_1463a4500;
    self->f0x2e34_32 = 0;
    self->f0x2e38_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2df0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2e40_64))->ctor();
    self->f0x2e40_64 = (uint64_t)&g_1463a4500;
    self->f0x2e84_32 = 0;
    self->f0x2e88_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2e40_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2e90_64))->ctor();
    self->f0x2e90_64 = (uint64_t)&g_1463a4500;
    self->f0x2ed4_32 = 0;
    self->f0x2ed8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2e90_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2ee0_64))->ctor();
    self->f0x2ee0_64 = (uint64_t)&g_1463a4500;
    self->f0x2f24_32 = 0;
    self->f0x2f28_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2ee0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2f30_64))->ctor();
    self->f0x2f30_64 = (uint64_t)&g_1463a4500;
    self->f0x2f74_32 = 0;
    self->f0x2f78_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2f30_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2f80_64))->ctor();
    self->f0x2f80_64 = (uint64_t)&g_1463a4500;
    self->f0x2fc4_32 = 0;
    self->f0x2fc8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2f80_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x2fd0_64))->ctor();
    self->f0x2fd0_64 = (uint64_t)&g_1463a4500;
    self->f0x3014_32 = 0;
    self->f0x3018_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x2fd0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3020_64))->ctor();
    self->f0x3020_64 = (uint64_t)&g_1463a4500;
    self->f0x3064_32 = 0;
    self->f0x3068_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3020_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3070_64))->ctor();
    self->f0x3070_64 = (uint64_t)&g_1463a4500;
    self->f0x30b4_32 = 0;
    self->f0x30b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3070_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x30c0_64))->ctor();
    self->f0x30c0_64 = (uint64_t)&g_1463a4500;
    self->f0x3104_32 = 0;
    self->f0x3108_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x30c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3110_64))->ctor();
    self->f0x3110_64 = (uint64_t)&g_1463a4500;
    self->f0x3154_32 = 0;
    self->f0x3158_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3110_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3160_64))->ctor();
    self->f0x3160_64 = (uint64_t)&g_1463a4500;
    self->f0x31a4_32 = 0;
    self->f0x31a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3160_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x31b0_64))->ctor();
    self->f0x31b0_64 = (uint64_t)&g_1463a4500;
    self->f0x31f4_32 = 0;
    self->f0x31f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x31b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3200_64))->ctor();
    self->f0x3200_64 = (uint64_t)&g_1463a4500;
    self->f0x3244_32 = 0;
    self->f0x3248_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3200_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3250_64))->ctor();
    self->f0x3250_64 = (uint64_t)&g_1463a4500;
    self->f0x3294_32 = 0;
    self->f0x3298_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3250_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x32a0_64))->ctor();
    self->f0x32a0_64 = (uint64_t)&g_1463a4500;
    self->f0x32e4_32 = 0;
    self->f0x32e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x32a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x32f0_64))->ctor();
    self->f0x32f0_64 = (uint64_t)&g_1463a4500;
    self->f0x3334_32 = 0;
    self->f0x3338_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x32f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3340_64))->ctor();
    self->f0x3340_64 = (uint64_t)&g_1463a4500;
    self->f0x3384_32 = 0;
    self->f0x3388_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3340_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3390_64))->ctor();
    self->f0x3390_64 = (uint64_t)&g_1463a4500;
    self->f0x33d4_32 = 0;
    self->f0x33d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3390_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x33e0_64))->ctor();
    self->f0x33e0_64 = (uint64_t)&g_1463a4500;
    self->f0x3424_32 = 0;
    self->f0x3428_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x33e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3430_64))->ctor();
    self->f0x3430_64 = (uint64_t)&g_1463a4500;
    self->f0x3474_32 = 0;
    self->f0x3478_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3430_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3480_64))->ctor();
    self->f0x3480_64 = (uint64_t)&g_1463a4500;
    self->f0x34c4_32 = 0;
    self->f0x34c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3480_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x34d0_64))->ctor();
    self->f0x34d0_64 = (uint64_t)&g_1463a4500;
    self->f0x3514_32 = 0;
    self->f0x3518_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x34d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3520_64))->ctor();
    self->f0x3520_64 = (uint64_t)&g_1463a4500;
    self->f0x3564_32 = 0;
    self->f0x3568_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3520_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3570_64))->ctor();
    self->f0x3570_64 = (uint64_t)&g_1463a4500;
    self->f0x35b4_32 = 0;
    self->f0x35b8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3570_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x35c0_64))->ctor();
    self->f0x35c0_64 = (uint64_t)&g_1463a4500;
    self->f0x3604_32 = 0;
    self->f0x3608_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x35c0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3610_64))->ctor();
    self->f0x3610_64 = (uint64_t)&g_1463a4500;
    self->f0x3654_32 = 0;
    self->f0x3658_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3610_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3660_64))->ctor();
    self->f0x3660_64 = (uint64_t)&g_1463a4500;
    self->f0x36a4_32 = 0;
    self->f0x36a8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3660_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x36b0_64))->ctor();
    self->f0x36b0_64 = (uint64_t)&g_1463a4500;
    self->f0x36f4_32 = 0;
    self->f0x36f8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x36b0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3700_64))->ctor();
    self->f0x3700_64 = (uint64_t)&g_1463a4500;
    self->f0x3744_32 = 0;
    self->f0x3748_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3700_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3750_64))->ctor();
    self->f0x3750_64 = (uint64_t)&g_1463a4500;
    self->f0x3794_32 = 0;
    self->f0x3798_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3750_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x37a0_64))->ctor();
    self->f0x37a0_64 = (uint64_t)&g_1463a4500;
    self->f0x37e4_32 = 0;
    self->f0x37e8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x37a0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x37f0_64))->ctor();
    self->f0x37f0_64 = (uint64_t)&g_1463a4500;
    self->f0x3834_32 = 0;
    self->f0x3838_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x37f0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3840_64))->ctor();
    self->f0x3840_64 = (uint64_t)&g_1463a4500;
    self->f0x3884_32 = 0;
    self->f0x3888_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3840_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3890_64))->ctor();
    self->f0x3890_64 = (uint64_t)&g_1463a4500;
    self->f0x38d4_32 = 0;
    self->f0x38d8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3890_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x38e0_64))->ctor();
    self->f0x38e0_64 = (uint64_t)&g_1463a4500;
    self->f0x3924_32 = 0;
    self->f0x3928_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x38e0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3930_64))->ctor();
    self->f0x3930_64 = (uint64_t)&g_1463a4500;
    self->f0x3974_32 = 0;
    self->f0x3978_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3930_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3980_64))->ctor();
    self->f0x3980_64 = (uint64_t)&g_1463a4500;
    self->f0x39c4_32 = 0;
    self->f0x39c8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3980_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x39d0_64))->ctor();
    self->f0x39d0_64 = (uint64_t)&g_1463a4500;
    self->f0x3a14_32 = 0;
    self->f0x3a18_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x39d0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3a20_64))->ctor();
    self->f0x3a20_64 = (uint64_t)&g_1463a4500;
    self->f0x3a64_32 = 0;
    self->f0x3a68_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3a20_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3a70_64))->ctor();
    self->f0x3a70_64 = (uint64_t)&g_1463a4500;
    self->f0x3ab4_32 = 0;
    self->f0x3ab8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3a70_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3ac0_64))->ctor();
    self->f0x3ac0_64 = (uint64_t)&g_1463a4500;
    self->f0x3b04_32 = 0;
    self->f0x3b08_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3ac0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3b10_64))->ctor();
    self->f0x3b10_64 = (uint64_t)&g_1463a4500;
    self->f0x3b54_32 = 0;
    self->f0x3b58_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3b10_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3b60_64))->ctor();
    self->f0x3b60_64 = (uint64_t)&g_1463a4500;
    self->f0x3ba4_32 = 0;
    self->f0x3ba8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3b60_64))->vf3();
    self->f0x3bb4_32 = 0;
    self->f0x3bb0_32 = 6;
    self->f0x3d78_32 = 0;
    self->f0x3d74_32 = 0;
    self->f0x3d70_32 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 0x3d80)));
    ((struct class_146398cb0 *)((struct class_146398cb0 *)((uint64_t)self + 0x3d90)))->ctor();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3dd0_64))->ctor();
    self->f0x3dd0_64 = (uint64_t)&g_1463a4500;
    self->f0x3e14_32 = 0;
    self->f0x3e18_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3dd0_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3e20_64))->ctor();
    self->f0x3e20_64 = (uint64_t)&g_1463a4500;
    self->f0x3e64_32 = 0;
    self->f0x3e68_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3e20_64))->vf3();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)&self->f0x3e70_64))->ctor();
    self->f0x3e70_64 = (uint64_t)&g_1463a4500;
    self->f0x3eb4_32 = 0;
    self->f0x3eb8_8 = 0;
    ((struct class_14650ef70 *)((struct class_14650ef70 *)&self->f0x3e70_64))->vf3();
    self->f0x3ec0_32 = 0x1ffff;
    self->f0x3ec4_32 = 0;
    self->f0x3ec8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3ed0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x3ef0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x3f10) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x3f30) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 0x3f38) = 0xffffffffffffffff;
    ((struct class_1463a4510 *)((struct class_1463a4510 *)((uint64_t)self + 0x3f40)))->ctor();
    self->f0x3fa8_32 = 0xffffffff;
    self->f0x3fac_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 0x3fb0) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x3fb8) = 0;
    self->f0x3fc4_32 = 0xffffffff;
    self->f0x3fc8_32 = 0xfffcffff;
    *(uint128_u *)(((char *)((void *)self)) + 0x3fcc) = 0;
    self->f0x3fdc_64 = 0;
    self->f0x3fe4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3fe8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3fec_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3ff0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3ff4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3ff8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x3ffc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x4000_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x4004_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x4008_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x4010_64 = 0;
    self->f0x4017_32 = 0;
    self->sub_1456efb40(((uint64_t)(a2)));
    return self;
}

struct s_1456efb20_0 *sub_1456efb20(struct s_1456efb20_0 *a1)
{
    a1->f0x98_32 = 0;
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    return a1;
}

void class_146398cd8::sub_1456efb40(uint64_t a2)
{
    struct s_1456efb40_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x3fac_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->sub_1456efd10(); return;
}

struct class_146205310 *class_146205310::deleting_dtor_2()
{
    v256_t v1, v2, v3;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    v1 = *(v256_t *)&g_14615d2c0;
    v2 = *(v256_t *)&g_14615d2a0;
    v3 = *(v256_t *)&g_14615d280;
    this->vt = ((struct class_146205310_vtbl *)((void *)&g_146205310));
    this->f0x30_64 = 0xfffcffff;
    *(v256_u *)(((char *)((void *)this)) + 576) = v1;
    *(v256_u *)(((char *)((void *)this)) + 608) = v2;
    *(v256_u *)(((char *)((void *)this)) + 640) = v3;
    *(v256_u *)(((char *)((void *)this)) + 672) = v1;
    *(v256_u *)(((char *)((void *)this)) + 704) = v2;
    *(v256_u *)(((char *)((void *)this)) + 736) = v3;
    *(v256_u *)(((char *)((void *)this)) + 768) = v1;
    *(v256_u *)(((char *)((void *)this)) + 800) = v2;
    *(v256_u *)(((char *)((void *)this)) + 832) = v3;
    *(v256_u *)(((char *)((void *)this)) + 864) = v1;
    *(v256_u *)(((char *)((void *)this)) + 896) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 928) = trunc128_256(v3);
    this->f0x3b0_64 = 0xffffffff00000000;
    this->f0x3b8_32 = 0xffff;
    this->f0x3d4_32 = 0;
    this->f0x3c4_8 = 0;
    this->f0x3bc_64 = 0;
    this->f0x3e0_64 = (uint64_t)this + 1008;
    this->f0x3d0_32 = 32;
    this->f0x5f8_64 = (uint64_t)this + 1536;
    this->f0x5f0_64 = 32;
    this->f0x628_64 = (uint64_t)this + 1584;
    this->f0x620_64 = 32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x650_32 = 0;
    }
    this->f0x658_64 = 0;
    this->f0x660_32 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return this;
}

void class_146398cd8::sub_1456efd10()
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44, v47,
        v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v77,
        v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v7, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55,
        v69, v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x51_8 = this->f0x51_8 & 0xe7;
    this->f0x131_8 = this->f0x131_8 & 0xe7;
    this->f0x211_8 = this->f0x211_8 & 0xe7;
    this->f0x3fc0_32 = (uint32_t)this->sub_1456f09b0();
    this->f0xc62_8 = 5;
    this->f0xcb2_8 = 5;
    this->f0xd02_8 = 5;
    this->f0xd52_8 = 5;
    this->f0xda2_8 = 5;
    this->f0xdf2_8 = 5;
    this->f0xe42_8 = 5;
    this->f0xe92_8 = 5;
    this->f0xee2_8 = 5;
    this->f0xf32_8 = 5;
    this->f0xf82_8 = 5;
    this->f0xfd2_8 = 5;
    this->f0x1022_8 = 5;
    this->f0x1072_8 = 5;
    this->f0x10c2_8 = 5;
    this->f0x1112_8 = 5;
    this->f0x1162_8 = 5;
    this->f0x11b2_8 = 5;
    this->f0x1202_8 = 5;
    this->f0x1252_8 = 5;
    this->f0x12a2_8 = 5;
    this->f0x12f2_8 = 5;
    this->f0x1342_8 = 5;
    this->f0x1392_8 = 5;
    this->f0x13e2_8 = 5;
    this->f0x1432_8 = 5;
    this->f0x1482_8 = 5;
    this->f0x14d2_8 = 5;
    this->f0x1522_8 = 5;
    this->f0x1572_8 = 5;
    this->f0x15c2_8 = 5;
    this->f0x1612_8 = 5;
    this->f0x1662_8 = 5;
    this->f0x16b2_8 = 5;
    this->f0x1702_8 = 5;
    this->f0x1752_8 = 5;
    this->f0x17a2_8 = 1;
    this->f0x17f2_8 = 1;
    this->f0x1842_8 = 1;
    this->f0x1892_8 = 1;
    this->f0x18e2_8 = 1;
    this->f0x1932_8 = 1;
    this->f0x1982_8 = 1;
    this->f0x19d2_8 = 1;
    this->f0x1a22_8 = 1;
    this->f0x1a72_8 = 1;
    this->f0x1ac2_8 = 1;
    this->f0x1b12_8 = 1;
    this->f0x1b62_8 = 1;
    this->f0x1bb2_8 = 1;
    this->f0x1c02_8 = 1;
    this->f0x1c52_8 = 1;
    this->f0x1ca2_8 = 2;
    this->f0x1cf2_8 = 2;
    this->f0x1d42_8 = 2;
    this->f0x1d92_8 = 2;
    this->f0x1de2_8 = 2;
    this->f0x1e32_8 = 2;
    this->f0x1e82_8 = 2;
    this->f0x1ed2_8 = 2;
    this->f0x1f22_8 = 2;
    this->f0x1f72_8 = 2;
    this->f0x1fc2_8 = 2;
    this->f0x2012_8 = 2;
    this->f0x2062_8 = 2;
    this->f0x20b2_8 = 2;
    this->f0x2102_8 = 2;
    this->f0x2152_8 = 2;
    this->f0x21a2_8 = 3;
    this->f0x21f2_8 = 3;
    this->f0x2242_8 = 3;
    this->f0x2292_8 = 3;
    this->f0x22e2_8 = 3;
    this->f0x2332_8 = 3;
    this->f0x2382_8 = 3;
    this->f0x23d2_8 = 3;
    this->f0x2422_8 = 3;
    this->f0x2472_8 = 3;
    this->f0x24c2_8 = 3;
    this->f0x2512_8 = 3;
    this->f0x2562_8 = 3;
    this->f0x25b2_8 = 3;
    this->f0x2602_8 = 3;
    this->f0x2652_8 = 3;
    this->f0x26a2_8 = 1;
    this->f0x26f2_8 = 1;
    this->f0x2742_8 = 1;
    this->f0x2792_8 = 1;
    this->f0x27e2_8 = 1;
    this->f0x2832_8 = 1;
    this->f0x2882_8 = 4;
    this->f0x28d2_8 = 4;
    this->f0x2922_8 = 4;
    this->f0x2972_8 = 4;
    this->f0x29c2_8 = 4;
    this->f0x2a12_8 = 4;
    this->f0x2a62_8 = 4;
    this->f0x2ab2_8 = 4;
    this->f0x2b02_8 = 4;
    this->f0x2b52_8 = 4;
    this->f0x2ba2_8 = 4;
    this->f0x2bf2_8 = 4;
    this->f0x2c42_8 = 4;
    this->f0x2c92_8 = 4;
    this->f0x2ce2_8 = 4;
    this->f0x2d32_8 = 4;
    this->f0x2d82_8 = 4;
    this->f0x2dd2_8 = 4;
    this->f0x2e22_8 = 4;
    this->f0x2e72_8 = 4;
    this->f0x2ec2_8 = 4;
    this->f0x2f12_8 = 4;
    this->f0x2f62_8 = 4;
    this->f0x2fb2_8 = 4;
    this->f0x3002_8 = 4;
    this->f0x3052_8 = 4;
    this->f0x30a2_8 = 4;
    this->f0x30f2_8 = 4;
    this->f0x3142_8 = 4;
    this->f0x3192_8 = 4;
    this->f0x31e2_8 = 4;
    this->f0x3232_8 = 4;
    this->f0x3282_8 = 4;
    this->f0x32d2_8 = 4;
    this->f0x3322_8 = 4;
    this->f0x3372_8 = 4;
    this->f0x33c2_8 = 4;
    this->f0x3412_8 = 4;
    this->f0x3462_8 = 6;
    this->f0x34b2_8 = 6;
    this->f0x3502_8 = 6;
    this->f0x3552_8 = 6;
    this->f0x35a2_8 = 6;
    this->f0x35f2_8 = 6;
    this->f0x3642_8 = 6;
    this->f0x3692_8 = 6;
    this->f0x36e2_8 = 6;
    this->f0x3732_8 = 6;
    this->f0x3782_8 = 6;
    this->f0x37d2_8 = 6;
    this->f0x3822_8 = 3;
    this->f0x3872_8 = 3;
    this->f0x38c2_8 = 3;
    this->f0x3912_8 = 3;
    this->f0x3962_8 = 3;
    this->f0x39b2_8 = 3;
    this->f0x3a02_8 = 3;
    this->f0x3a52_8 = 3;
    this->f0x3aa2_8 = 3;
    this->f0x3af2_8 = 3;
    this->f0x3b42_8 = 3;
    this->f0x3b92_8 = 3;
    v1 = this->f0x3bb4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x3ea2_8 = 1;
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(__clobbered_ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 + 0x3ffffffffffffff;
    v6 = v5 & 0x3ffffffffffffff;
    v7 = v6 - ((uint32_t)v5 & 0x1f) + 32;
    v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
    v9 = 0;
    v10 = ((char *)((void *)this)) + 0x43b2;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1984) = 4;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1920) = 4;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1856) = 4;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1792) = 4;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1728) = 4;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1664) = 4;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1600) = 4;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1536) = 4;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1472) = 4;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1408) = 4;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1344) = 4;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1280) = 4;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1216) = 4;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1152) = 4;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1088) = 4;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1024) = 4;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 960) = 4;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 896) = 4;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 832) = 4;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 768) = 4;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 704) = 4;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 640) = 4;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 576) = 4;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 512) = 4;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 448) = 4;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 384) = 4;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 320) = 4;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 256) = 4;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 192) = 4;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 128) = 4;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 64) = 4;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v10 = 4;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 2048;
    } while (v7 != v9);
    this->f0x3ea2_8 = 1;
    return;
}

int32_t class_146398cd8::sub_1456f09b0()
{
    uint32_t v1, v4, v5, v7, v8, v11;
    void *v2, *v9;
    uint64_t v3;
    struct s_1456f09b0_32 *v6;
    struct s_1456f09b0_33 *v10;

    v1 = *(uint32_u *)&g_147ed6154;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_147ed6fb0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147ed6048));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((v5 ^ v7) <= 0x1ffff) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8 && v6->f0x0_64 != 0) goto continue_b8;
            }
        }
        v9 = ((char *)(v2)) - 3664;
        if ((uint8_t)sub_1456f0b70(v9) == 0) {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147ed6048));
            v11 = (uint32_t)(((uint64_t)this - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)v2 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            ((void (*)(FD_ANYARGS))sub_1456f0aa0)(v9, __noarg);
            return v3;
        }
        v4 = *(uint32_u *)&g_147ed6154;
    continue_b8:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 3680;
    } while (v3 < v4);
    return 0xffffffff;
}

void sub_1456f0aa0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 0,   &v1);
    VCALL(v1, 1)(v1);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 1,   &v2);
    VCALL(v2, 1)(v2);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 2,   &v3);
    VCALL(v3, 1)(v3);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 3,   &v4);
    VCALL(v4, 1)(v4);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 4,   &v5);
    VCALL(v5, 1)(v5);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 5,   &v6);
    VCALL(v6, 1)(v6);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 6,   &v7);
    VCALL(v7, 1)(v7);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 7,   &v8);
    VCALL(v8, 1)(v8);
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 8,   &v9);
    VCALL(v9, 1)(v9); return;
}

int32_t sub_1456f0b70(void *a1)
{
    uint64_t rbx;
    struct s_1456f0b70_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1456f0b70_33 *v4;
    struct s_1456f0b70_34 *v5;
    struct s_1456f0b70_35 *v6;
    struct s_1456f0b70_36 *v7;
    struct s_1456f0b70_37 *v8;
    struct s_1456f0b70_38 *v9;
    struct s_1456f0b70_39 *v10;
    struct s_1456f0b70_40 *v11;

    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 0,   &v1);
    v2 = sub_1453617d0(v1->f0x24_32, v1->f0x34_8);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != 2) {
        return v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 1,   &v4);
    if ((uint32_t)sub_1453617d0(v4->f0x24_32, v4->f0x34_8) != 2) {
        return v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 2,   &v5);
    if ((uint32_t)sub_1453617d0(v5->f0x24_32, v5->f0x34_8) != 2) {
        return v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 3,   &v6);
    if ((uint32_t)sub_1453617d0(v6->f0x24_32, v6->f0x34_8) != 2) {
        return v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 4,   &v7);
    if ((uint32_t)sub_1453617d0(v7->f0x24_32, v7->f0x34_8) != 2) {
        return v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 5,   &v8);
    if ((uint32_t)sub_1453617d0(v8->f0x24_32, v8->f0x34_8) == 2) {
        ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 6,   &v9);
        if ((uint32_t)sub_1453617d0(v9->f0x24_32, v9->f0x34_8) == 2) {
            ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 7,   &v10);
            if ((uint32_t)sub_1453617d0(v10->f0x24_32, v10->f0x34_8) == 2) {
                ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 8,   &v11);
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1453617d0(v11->f0x24_32, v11->f0x34_8) != 2);
            }
        }
    }
    return v3;
}
