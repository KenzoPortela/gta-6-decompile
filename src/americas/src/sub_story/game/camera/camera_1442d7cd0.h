#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442d8260_33 s_1400016d0_33
#define s_1442d8de0_1 s_1400016d0_33
#define s_1442d8b30_1 s_1401bcff0_0
#define s_1442d7d40_34 s_140212fd0_33
#define s_1442d8de0_34 s_140212fd0_33
#define s_1442d7d40_32 s_140214df0_32
#define s_1442d8de0_33 s_140214df0_32
#define s_1442d7d40_39 s_143c91c00_0
#define s_1442d7cd0_1 s_1400095e0_32
#define s_1442d7d40_1 s_14005d3e0_0
#define s_1442d85e0_0 s_1442d7d40_35
#define s_1442d8260_32 s_1442d7d40_36
#define s_1442d83c0_32 s_1442d7d40_36
#define s_1442d7d40_37 s_1402018a0_1
#define s_1442d7d40_38 s_140081150_36
#define s_1442d7d40_40 s_1402018a0_1
#define s_1442d7d40_41 s_1400668b0_32
#define s_1442d7d40_42 s_1402018a0_1
#define s_1442d7d40_43 s_140060340_1
#define s_1442d7d40_44 s_140006c10_32
#define s_1442d7d40_45 s_1400065c0_32
#define s_1442d7d40_46 s_141ae9bb0_34
#define s_1442d7d40_47 s_14002eb40_36
#define s_1442d7d40_48 s_1402018a0_1
#define s_1442d7d40_49 s_14003aff0_32
#define s_1442d7d40_50 s_140007210_32
#define s_1442d7d40_51 s_1400e0280_47
#define s_1442d7d40_52 s_1402018a0_1
#define s_1442d7d40_53 s_140040480_32
#define s_1442d7d40_54 s_1402018a0_1
#define s_1442d8260_34 s_14188cbc0_34
#define s_1442d8260_35 s_14001cf20_0
#define s_1442d8610_33 s_140014650_34
#define s_1442d8610_34 s_1400095e0_35
#define s_1442d8610_35 s_1400095e0_35
#define s_1442d8610_36 s_140014650_34
#define s_1442d8610_38 s_1400076c0_35
#define s_1442d8610_40 s_140216230_35
#define s_1442d8b30_0 s_140054850_0
#define s_1442d8b30_33 s_140026270_2
#define s_1442d8d50_0 s_1402018a0_1
#define s_1442d8de0_32 s_1402eb170_32
#define s_1442d8de0_35 s_143720ef0_32
#define s_1442d8de0_36 s_1434b95b0_2
#define s_14190bc80_2 s_140c7e5c0_0

#define FD_SLOTS_class_1465cc860 FD_SLOTS_class_14647da00
struct class_1465cc860_vtbl { FD_SLOTS_class_1465cc860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc860_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc860 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[64]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    uint8_t _pad_0x78[4]; \
    union { uint32_t f0x7c_32; float f0x7c_f32; };
struct class_1465cc860 { union { struct class_1465cc860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc860 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cc860 * ctor(struct class_1465cc720 *a2, void *a3); struct class_1465cc860 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc860) == 128, "");
struct s_1442d7d40_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[180];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[8];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[20];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7d40_35) == 253, "");
struct s_1442d7d40_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[1];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7d40_36) == 72, "");
struct s_1442d8610_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d8610_32) == 72, "");
struct s_1442d8610_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d8610_37) == 136, "");
struct s_1442d8b30_32 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[88];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d8b30_32) == 304, "");
struct s_1442d8b30_34 {
    uint8_t _pad_0x0[628];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[36];
    uint32_t f0x2a4_32;
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d8b30_34) == 688, "");
struct s_1442d8de0_37 {
    uint8_t _pad_0x0[28368];
    union { uint32_t f0x6ed0_32; float f0x6ed0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d8de0_37) == 28372, "");
#define s_1442d7d40_33 class_1462e6510
#define s_1442d83c0_1 class_1462e6510
#define s_1442d7d40_0 class_1465cc860
#define s_1442d8260_0 class_1465cc860
#define s_1442d83c0_0 class_1465cc860
#define s_1442d8de0_0 class_1465cc860
#define s_1442d8610_0 class_14667eb80
#define s_1442d8610_39 class_146699e40

struct class_1462e6510;
struct s_140c7e5c0_0;
struct s_1400095e0_32;
#define s_1442d7d40_0 class_1465cc860
struct class_1465cc860;
struct s_14005d3e0_0;
#define s_1442d8260_0 class_1465cc860
struct class_1465cc860;
#define s_1442d83c0_0 class_1465cc860
struct class_1465cc860;
#define s_1442d83c0_1 class_1462e6510
struct class_1462e6510;
struct s_1442d7d40_35;
#define s_1442d8610_0 class_14667eb80
struct class_14667eb80;
struct s_140054850_0;
struct s_1401bcff0_0;
struct s_1402018a0_1;
#define s_1442d8de0_0 class_1465cc860
struct class_1465cc860;
struct s_1400016d0_33;

void sub_1442d7cd0(uint64_t a1, struct s_1442d7cd0_1 *a2, struct s_1442d7d40_1 *a3);
int8_t sub_1442d7d40(struct s_1442d7d40_0 *a1, struct s_1442d7d40_1 *a2);
float sub_1442d8260(struct s_1442d8260_0 *a1);
float sub_1442d8310(uint128_t a1, void *a2);
float sub_1442d8370(uint128_t a1, void *a2);
int8_t sub_1442d83c0(struct s_1442d83c0_0 *a1, struct s_1442d83c0_1 *a2, struct s_1442d85e0_0 *a3);
int8_t sub_1442d84a0(uint32_t a1);
uint64_t sub_1442d8510(struct s_1442d8d50_0 *a1);
int32_t sub_1442d8520(void *a1, struct class_1462e6510 *a2, void *a3, float a4, uint64_t a5);
int8_t sub_1442d85e0(struct s_1442d85e0_0 *a1, uint8_t a2);
uint64_t sub_1442d8600(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2);
int32_t sub_1442d8610(struct s_1442d8610_0 *a1, struct s_14190bc80_2 *a2, struct class_1462e6510 *a3, void *a4, uint32_t a5, uint64_t a6);
void *sub_1442d8b30(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2);
__regs_t sub_1442d8d50(struct s_1442d8d50_0 *a1);
__regs_t sub_1442d8de0(struct s_1442d8de0_0 *a1, struct s_1442d8de0_1 *a2);

#ifdef __cplusplus
}
#endif
