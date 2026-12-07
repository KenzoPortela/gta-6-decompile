#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1449cb640_1 s_1400016d0_33
#define s_1449cbb20_32 s_1400016d0_33
#define s_1449cc320_32 s_1400016d0_33
#define s_1449cc480_33 s_1400016d0_33
#define s_1449cc8c0_36 s_1400016d0_33
#define s_1449ccda0_32 s_1400016d0_33
#define s_1449ccda0_37 s_1400016d0_33
#define s_1449cd530_33 s_1400016d0_33
#define s_1449cd660_34 s_1400016d0_33
#define s_1449cda70_33 s_1400016d0_33
#define s_1449c9e40_32 s_14000a5e0_32
#define s_1449c9f80_1 s_1449c9e40_32
#define s_1449ca040_1 s_1449c9e40_32
#define s_1449ca2f0_1 s_1449c9e40_32
#define s_1449c9f80_32 s_14000b5b0_33
#define s_1449ca2f0_32 s_14000b5b0_33
#define s_1449ca2f0_34 s_1402713e0_1
#define s_1449ca2f0_35 s_140001440_34
#define s_1449ca2f0_36 s_140001440_34
#define s_1449cab30_32 s_14000b5b0_33
#define s_1449cabb0_32 s_140001440_34
#define s_1449cae40_32 s_140001440_34
#define s_1449cb250_32 s_140080cb0_32
#define s_1449cb250_33 s_14000b5b0_33
#define s_1449cb3e0_32 s_14000b5b0_33
#define s_1449cb640_32 s_14122a650_0
#define s_1449cb910_32 s_1449cb640_32
#define s_1449cb640_33 s_140885680_33
#define s_1449cb9d0_1 s_140001440_32
#define s_1449cb9d0_32 s_140001440_34
#define s_1449cbb20_33 s_140001440_34
#define s_1449cbeb0_0 s_140005a50_0
#define s_1449cbf10_0 s_140014c20_0
#define s_1449cc3c0_32 s_140001440_34
#define s_1449cc480_34 s_1449cc480_16
#define s_1449cc6e0_32 s_14000b5b0_33
#define s_1449cc770_32 s_140001550_32
#define s_1449cc770_33 s_140003a10_33
#define s_1449cc770_34 s_1403e6dd0_34
#define s_1449cc770_35 s_140003a10_33
#define s_1449cc770_36 s_140003a10_33
#define s_1449cc8c0_32 s_140001550_32
#define s_1449cc8c0_34 s_140003a10_33
#define s_1449cc8c0_35 s_140315c00_34
#define s_1449cc8c0_37 s_1402f3050_36
#define s_1449cc8c0_39 s_140003a10_33
#define s_1449ccda0_33 s_14025f410_34
#define s_1449ccda0_34 s_1449cc8c0_38
#define s_1449ccda0_35 s_140001440_34
#define s_1449ccda0_36 s_140001440_34
#define s_1449ccda0_38 s_140e94240_35
#define s_1449ccda0_39 s_1404d4da0_42
#define s_1449ccda0_40 s_1404b7280_35
#define s_1449ccda0_41 s_1404b7280_35
#define s_1449ccda0_42 s_1404d4da0_42
#define s_1449cd530_32 s_140001440_34
#define s_1449cd660_32 s_140001440_34
#define s_1449cda70_32 s_140001440_34
#define s_1449cdc20_0 s_140008a30_3
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_1466aff10 FD_SLOTS_class_1466c1a00
struct class_1466aff10_vtbl { FD_SLOTS_class_1466aff10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466aff10_vtbl) == 1128, "");
#define FD_FIELDS_class_1466aff10 FD_FIELDS_class_1466c1a00
struct class_1466aff10 { union { struct class_1466aff10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466aff10 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466aff10 * ctor(struct class_146714218 *a2, void *a3); struct class_1466aff10 * ctor_2(struct class_1466aff10 *a2); struct class_1466aff10 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466aff10) == 2936, "");
struct s_1449ca2f0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449ca2f0_33) == 1800, "");
struct s_1449cc480_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[500];
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449cc480_16) == 560, "");
struct s_1449cc8c0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[256];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    uint8_t _pad_0x1d8[400];
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[24];
    union { uint32_t f0x384_32; float f0x384_f32; };
    uint8_t _pad_0x388[520];
    uint32_t f0x590_32;
    uint8_t _pad_0x594[64];
    uint32_t f0x5d4_32;
    uint8_t _pad_0x5d8[60];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449cc8c0_33) == 1560, "");
struct s_1449cc8c0_38 {
    uint8_t _pad_0x0[572];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449cc8c0_38) == 576, "");
#define s_1449cd530_34 class_1462e6510
#define s_1449cd660_33 class_1462e6510
#define s_1449c9f80_0 class_1463ca1c0
#define s_1449ca040_0 class_1463ca1c0
#define s_1449cab30_0 class_1463ca1c0
#define s_1449cabb0_0 class_1463ca1c0
#define s_1449cae40_0 class_1463ca1c0
#define s_1449cb4f0_0 class_1463ca1c0
#define s_1449cb740_0 class_1463ca1c0
#define s_1449cbb20_0 class_1463ca1c0
#define s_1449cc3c0_0 class_1463ca1c0
#define s_1449cc6e0_0 class_1463ca1c0
#define s_1449c9da0_32 class_146628a10
#define s_1449ca940_32 class_146628a10
#define s_1449cabb0_33 class_146628a10
#define s_1449caf30_32 class_146628a10
#define s_1449cb1b0_32 class_146628a10
#define s_1449cb740_32 class_146628a10
#define s_1449cb9d0_33 class_146628a10
#define s_1449cc210_32 class_146628a10
#define s_1449cc480_32 class_146628a10
#define s_1449cc480_0 class_1466ac480
#define s_1449cc770_0 class_1466ac480
#define s_1449cc8c0_0 class_1466ac480
#define s_1449ccda0_0 class_1466ac480
#define s_1449cd360_0 class_1466ac480
#define s_1449cd530_0 class_1466ac480
#define s_1449cd660_0 class_1466ac480
#define s_1449cda70_0 class_1466ac480
#define s_1449cdbf0_0 class_1466ac480
#define s_1449cb3e0_0 class_1466aff10
#define s_1449cb470_0 class_1466aff10
#define s_1449cb4a0_0 class_1466aff10
#define s_1449cb640_0 class_1466aff10
#define s_1449cb910_0 class_1466aff10
#define s_1449cb9d0_0 class_1466aff10
#define s_1449cbc00_0 class_1466aff10
#define s_1449cbd60_0 class_1466aff10
#define s_1449cbda0_0 class_1466aff10
#define s_1449cbdd0_0 class_1466aff10
#define s_1449cbdf0_0 class_1466aff10
#define s_1449cbfa0_0 class_1466aff10
#define s_1449cc010_1 class_1466aff10
#define s_1449ca2f0_0 class_1466b64b0
#define s_1449ca940_0 class_1466b64b0
#define s_1449caf30_0 class_1466b64b0
#define s_1449cdd40_1 class_1466b64b0

struct class_1466ac480;
struct class_1466aff10;
struct class_1466b64b0;
struct class_146714218;
struct s_140fdecc0_1;
struct s_14000a5e0_32;
struct s_14000a5e0_32;
struct s_14000a5e0_32;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140005a50_0;
struct s_140014c20_0;
struct s_140008a30_3;

extern const uint8_t g_1466ac480[];
extern const uint8_t g_1466aff10[];
extern const uint8_t g_1466b64b0[];
extern const uint8_t g_1466c82ac[];
extern uint32_t g_14a01b0b0;
extern uint32_t g_14a01b0b4;
extern uint32_t g_14a01b0b8;
extern uint32_t g_14a01b0bc;
extern uint32_t g_14a01b0c0;
extern uint32_t g_14a01b0c4;
extern uint32_t g_14a01b0c8;
extern uint32_t g_14a01b0cc;
extern uint32_t g_14a01b0d0;
extern uint32_t g_14a01b0d4;
extern uint32_t g_14a01b0d8;
extern uint32_t g_14a01b0dc;
extern uint32_t g_14a01b0e8;
extern uint32_t g_14a01b0ec;
extern uint32_t g_14a01b0f0;
extern uint32_t g_14a01b0f8;
extern uint8_t g_14a955052;
extern uint8_t g_14a9550d2;

void sub_1449c9f80(struct class_1466b64b0 *a1, struct s_1449c9f80_1 *a2);
void sub_1449ca040(struct class_1466b64b0 *a1, struct s_1449ca040_1 *a2);
void sub_1449ca2f0(struct class_1466b64b0 *a1, struct s_1449ca2f0_1 *a2);
void sub_1449ca940(struct class_1466b64b0 *a1, void *a2, uint128_t a3);
void sub_1449cab30(struct class_1466b64b0 *a1);
void sub_1449cabb0(struct class_1466b64b0 *a1);
void sub_1449cae40(struct class_1466b64b0 *a1);
void sub_1449caf30(struct class_1466b64b0 *a1, void *a2, uint128_t a3);
int32_t sub_1449cb3e0(struct class_1466aff10 *a1);
void sub_1449cb470(struct class_1466aff10 *a1);
void sub_1449cb4a0(struct class_1466aff10 *a1, void *a2);
void sub_1449cb4f0(struct class_1466aff10 *a1, uint8_t a2);
void sub_1449cb640(struct class_1466aff10 *a1, struct s_1449cb640_1 *a2);
void sub_1449cb740(struct class_1466aff10 *a1);
void sub_1449cb910(struct class_1466aff10 *a1);
void sub_1449cb9d0(struct class_1466aff10 *a1, struct s_1449cb9d0_1 *a2);
void sub_1449cbb20(struct class_1466aff10 *a1);
int32_t sub_1449cbc00(struct class_1466aff10 *a1);
void sub_1449cbd60(struct class_1466aff10 *a1);
int8_t sub_1449cbd90(uint8_t a1);
void sub_1449cbda0(struct class_1466aff10 *a1);
int32_t sub_1449cbdd0(struct class_1466aff10 *a1);
void sub_1449cbdf0(struct class_1466aff10 *a1);
void sub_1449cbeb0(struct s_1449cbeb0_0 *a1, void *a2, void *a3);
void sub_1449cbf10(struct s_1449cbf10_0 *a1, void *a2, void *a3);
void sub_1449cbfa0(struct class_1466aff10 *a1, void *a2);
void sub_1449cc3c0(struct class_1466ac480 *a1);
void sub_1449cc480(struct class_1466ac480 *a1);
void sub_1449cc6e0(struct class_1466ac480 *a1);
void sub_1449cc770(struct class_1466ac480 *a1);
void sub_1449cc8c0(struct class_1466ac480 *a1);
void sub_1449ccda0(struct class_1466ac480 *a1, void *a2);
int8_t sub_1449cd360(struct class_1466ac480 *a1, void *a2);
void sub_1449cd530(struct class_1466ac480 *a1, void *a2);
__regs_t sub_1449cd660(struct class_1466ac480 *a1, void *a2);
void sub_1449cda70(struct class_1466ac480 *a1, void *a2);
void sub_1449cdbf0(struct class_1466ac480 *a1, void *a2);
void sub_1449cdc20(struct s_1449cdc20_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
