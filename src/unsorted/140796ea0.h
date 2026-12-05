#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140b0af20.h"
#define s_140797360_1 s_140796ea0_1
#define s_140796ea0_32 s_140001550_32
#define s_140796ea0_35 s_140007210_32
#define s_140796ea0_37 s_140003a10_33
#define s_140796ea0_38 s_140003a10_33
#define s_140797360_32 s_140001550_32
#define s_140797360_34 s_140003a10_33
#define s_140797360_36 s_14001bfc0_32
#define s_140797360_37 s_1400065c0_32
#define s_140797360_38 s_14002d130_34
#define s_140797360_39 s_140003a10_33
#define s_140797360_40 s_140003a10_33
#define s_140797360_41 s_140003a10_33
#define s_140797870_0 s_14004a9e0_33
#define s_140797890_32 s_140118050_0
#define s_140797d70_32 s_1401a1780_32
#define s_140797d70_33 s_140051d40_34
#define s_140797d70_34 s_140003c30_33
#define s_140797d70_41 s_140003340_34
#define s_140797d70_44 s_140797d70_39
#define s_140797d70_46 s_140003340_34
#define s_140798200_33 s_1400095a0_32
#define s_140798200_34 s_1400095a0_32
#define s_140798200_37 s_140066dc0_40

#define FD_SLOTS_class_1463d2150 FD_SLOTS_class_14669fae0 \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1463d2150_vtbl { FD_SLOTS_class_1463d2150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2150_vtbl) == 112, "");
#define FD_SLOTS_class_14669fa10 FD_SLOTS_class_14669fae0 \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_14669fa10_vtbl { FD_SLOTS_class_14669fa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669fa10_vtbl) == 112, "");
#define FD_FIELDS_class_1463d2150 FD_FIELDS_class_14669fae0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[104];
struct class_1463d2150 { union { struct class_1463d2150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2150 
#ifdef __cplusplus
struct class_1463d2150 * deleting_dtor(uint32_t a2); void vf2(struct s_140796ea0_1 *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2150) == 160, "");
#define FD_FIELDS_class_14669fa10 FD_FIELDS_class_14669fae0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[104];
struct class_14669fa10 { union { struct class_14669fa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669fa10 
#ifdef __cplusplus
struct class_14669fa10 * deleting_dtor(uint32_t a2); void vf2(struct s_140796ea0_1 *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669fa10) == 160, "");
struct s_140796ea0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796ea0_1) == 32, "");
struct s_140796ea0_33 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[16];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[2];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[1];
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[473];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[13];
    uint8_t f0x2c9_8;
    uint8_t f0x2ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796ea0_33) == 715, "");
struct s_140796ea0_36 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[132];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[1140];
    uint32_t f0x660_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796ea0_36) == 1636, "");
struct s_140797360_33 {
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[5];
    uint8_t f0x1bd_8;
    uint8_t f0x1be_8;
    uint8_t _pad_0x1bf[33];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[216];
    uint64_t f0x2bc_64;
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[1];
    uint8_t f0x2ca_8;
    uint8_t f0x2cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797360_33) == 716, "");
struct s_140797890_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797890_16) == 44, "");
struct s_140797d70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[12];
            uint32_t f0x94_32;
            uint16_t f0x98_16;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[19];
            uint16_t f0x9b_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_1) == 158, "");
struct s_140797d70_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_35) == 180, "");
struct s_140797d70_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_36) == 180, "");
struct s_140797d70_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_37) == 48, "");
struct s_140797d70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_38) == 24, "");
struct s_140797d70_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint8_t f0x348_8;
            uint8_t _pad_0x349[3];
            uint8_t f0x34c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[840];
            uint32_t f0x348_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_39) == 845, "");
struct s_140797d70_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_40) == 64, "");
struct s_140797d70_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_42) == 48, "");
struct s_140797d70_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_43) == 24, "");
struct s_140797d70_45 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_45) == 64, "");
struct s_140797d70_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_47) == 196, "");
struct s_140797d70_48 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140797d70_48) == 192, "");
struct s_140798200_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798200_35) == 16, "");
struct s_140798200_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798200_36) == 40, "");
struct s_140798810_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[220];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798810_33) == 333, "");
struct s_140798d60_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798d60_0) == 228, "");
#define s_140796ea0_34 class_1462e6510
#define s_140798200_3 class_1462e6510
#define s_140798810_1 class_1462e6510
#define s_140797360_35 class_146696f80
#define s_140797d70_0 class_146696f80
#define s_140797890_0 class_146699e40
#define s_140798200_32 class_146699e40
#define s_140798810_32 class_146699e40

struct class_1463d2150;
struct class_14669fa10;
struct s_140796ea0_1;
struct s_140796ea0_1;
struct s_14004a9e0_33;
#define s_140797890_0 class_146699e40
struct class_146699e40;
struct s_140797890_16;
#define s_140797d70_0 class_146696f80
struct class_146696f80;
struct s_140797d70_1;
#define s_140798200_3 class_1462e6510
struct class_1462e6510;
#define s_140798810_1 class_1462e6510
struct class_1462e6510;
struct s_140798d60_0;

void sub_140797870(struct s_140797870_0 *a1);
struct s_140797890_16 *sub_140797890(struct s_140797890_0 *a1, int32_t a2, void *a3);
uint64_t sub_140797d70(struct s_140797d70_0 *a1, struct s_140797d70_1 *a2, uint32_t a3);
int32_t sub_1407981c0(void *a1, void *a2);
uint128_t sub_1407981d0(void *a1, void *a2);
uint64_t sub_140798200(void *a1, void *a2, int32_t a3, struct s_140798200_3 *a4, uint32_t a5);
void sub_140798810(void *a1, struct s_140798810_1 *a2, int32_t a3);
int8_t sub_140798d60(struct s_140798d60_0 *a1, uint32_t a2);
uint64_t sub_140798df0(uint32_t a1, uint32_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
