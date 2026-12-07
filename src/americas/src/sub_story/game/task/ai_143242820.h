#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#define s_1432431f0_32 s_1400016d0_33
#define s_143243af0_1 s_1400016d0_33
#define s_143244370_32 s_141402fa0_32
#define s_143242840_0 s_141d1f530_0
#define s_143242ce0_0 s_141d1f530_0
#define s_143242a40_0 s_1402422a0_32
#define s_143242b70_0 s_140006c10_32
#define s_143242e10_0 s_140006c10_32
#define s_143242e50_2 s_1400044d0_16
#define s_143242f90_0 s_143242d70_0
#define s_143242fa0_0 s_140088aa0_34
#define s_1432435d0_0 s_143243340_0
#define s_1432436b0_0 s_143243340_0
#define s_143243720_0 s_143243340_0
#define s_143243880_0 s_143243340_0
#define s_1432438f0_0 s_143243340_0
#define s_143243340_32 s_1405cc050_32
#define s_143243af0_33 s_1400ca9a0_35
#define s_143243bd0_32 s_140049890_33
#define s_143243bd0_33 s_140077e60_33
#define s_143243fd0_0 s_143243d40_0
#define s_143244080_0 s_143243d40_0
#define s_1432440f0_0 s_143243d40_0
#define s_1432441d0_0 s_143243d40_0
#define s_143244240_0 s_143243d40_0
#define s_143243d40_32 s_1405cc050_32
#define s_143244d00_32 s_14000bb80_34
#define s_143244d00_33 s_1400065c0_32
#define s_143244d00_34 s_1400dd220_37
#define s_143244f70_0 s_14046d820_33
#define s_143245310_0 s_14046d820_33
#define s_143245860_0 s_1432454c0_0
#define s_143245540_33 s_1432454c0_33
#define s_143245860_32 s_143242a10_0
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1463dc6b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463dc6b0_vtbl { FD_SLOTS_class_1463dc6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc6b0_vtbl) == 56, "");
#define FD_SLOTS_class_1463dc6f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463dc6f0_vtbl { FD_SLOTS_class_1463dc6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc6f0_vtbl) == 56, "");
#define FD_SLOTS_class_1466fdec8 FD_SLOTS_class_1463dbfa8
struct class_1466fdec8_vtbl { FD_SLOTS_class_1466fdec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdec8_vtbl) == 16, "");
#define FD_FIELDS_class_1463dc6b0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1463dc6b0 { union { struct class_1463dc6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc6b0 
#ifdef __cplusplus
struct class_1463dc6b0 * deleting_dtor(uint32_t a2); uint64_t vf3(void *a2); uint64_t vf5(uint64_t a2); void * vf4(void *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc6b0) == 24, "");
#define FD_FIELDS_class_1463dc6f0 \
    uint8_t _pad_0x8[20]; \
    uint32_t f0x1c_32;
struct class_1463dc6f0 { union { struct class_1463dc6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc6f0 
#ifdef __cplusplus
int8_t vf1(); int8_t vf3(void *a2); uint128_t vf6(void *a2, void *a3); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc6f0) == 32, "");
#define FD_FIELDS_class_1466fdec8 FD_FIELDS_class_1463dbfa8 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32;
struct class_1466fdec8 { union { struct class_1466fdec8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdec8 
#ifdef __cplusplus
struct class_1466fdec8 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdec8) == 28, "");
struct s_143242880_0 {
    uint8_t _pad_0x0[162128];
    uint64_t f0x27950_64;
    uint8_t _pad_0x27958[4584];
    uint32_t f0x28b40_32;
    uint8_t _pad_0x28b44[12709];
    uint8_t f0x2bce9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143242880_0) == 179434, "");
struct s_1432429c0_0 {
    uint8_t _pad_0x0[166976];
    union { uint32_t f0x28c40_32; float f0x28c40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432429c0_0) == 166980, "");
struct s_143242a10_0 {
    uint8_t _pad_0x0[180712];
    uint32_t f0x2c1e8_32;
    uint8_t _pad_0x2c1ec[668];
    uint32_t f0x2c488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143242a10_0) == 181388, "");
struct s_143242d70_0 {
    uint8_t _pad_0x0[162080];
    uint32_t f0x27920_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143242d70_0) == 162084, "");
struct s_143242e50_0 {
    uint8_t _pad_0x0[162120];
    union { uint32_t f0x27948_32; float f0x27948_f32; };
    uint8_t _pad_0x2794c[4];
    uint64_t f0x27950_64;
    uint8_t _pad_0x27958[4584];
    uint32_t f0x28b40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143242e50_0) == 166724, "");
struct s_143243190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243190_0) == 16, "");
struct s_143243340_0 {
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243340_0) == 1088, "");
struct s_1432439b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1056];
            uint64_t f0x438_64;
            uint8_t _pad_0x440[384];
            uint64_t f0x5c0_64;
            uint8_t _pad_0x5c8[560];
            uint64_t f0x7f8_64;
            uint8_t _pad_0x800[2];
            uint16_t f0x802_16;
            uint8_t _pad_0x804[4];
            uint32_t f0x808_32;
            uint32_t f0x80c_32;
            uint64_t f0x810_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1084];
            uint32_t f0x43c_32;
            uint8_t _pad1_0x440[388];
            uint32_t f0x5c4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432439b0_0) == 2072, "");
struct s_143243af0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243af0_0) == 15, "");
struct s_143243af0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243af0_32) == 2352, "");
struct s_143243bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243bd0_0) == 15, "");
struct s_143243d40_0 {
    uint8_t _pad_0x0[1472];
    uint32_t f0x5c0_32;
    uint32_t f0x5c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143243d40_0) == 1480, "");
struct s_143244370_0 {
    uint8_t _pad_0x0[2032];
    uint8_t f0x7f0_8;
    uint8_t _pad_0x7f1[7];
    uint64_t f0x7f8_64;
    uint16_t f0x800_16;
    uint16_t f0x802_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143244370_0) == 2052, "");
struct s_1432448a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432448a0_0) == 16, "");
struct s_143244910_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[11048];
    uint32_t f0x2b80_32;
    uint8_t _pad_0x2b84[28];
    uint32_t f0x2ba0_32;
    uint8_t _pad_0x2ba4[28];
    uint32_t f0x2bc0_32;
    uint8_t _pad_0x2bc4[28];
    uint32_t f0x2be0_32;
    uint8_t _pad_0x2be4[28];
    uint32_t f0x2c00_32;
    uint8_t _pad_0x2c04[28];
    uint32_t f0x2c20_32;
    uint8_t _pad_0x2c24[28];
    uint32_t f0x2c40_32;
    uint8_t _pad_0x2c44[28];
    uint32_t f0x2c60_32;
    uint8_t _pad_0x2c64[28];
    uint32_t f0x2c80_32;
    uint8_t _pad_0x2c84[28];
    uint32_t f0x2ca0_32;
    uint8_t _pad_0x2ca4[28];
    uint32_t f0x2cc0_32;
    uint8_t _pad_0x2cc4[28];
    uint32_t f0x2ce0_32;
    uint8_t _pad_0x2ce4[28];
    uint32_t f0x2d00_32;
    uint8_t _pad_0x2d04[28];
    uint32_t f0x2d20_32;
    uint8_t _pad_0x2d24[28];
    uint32_t f0x2d40_32;
    uint8_t _pad_0x2d44[28];
    uint32_t f0x2d60_32;
    uint8_t _pad_0x2d64[28];
    uint32_t f0x2d80_32;
    uint8_t _pad_0x2d84[28];
    uint32_t f0x2da0_32;
    uint8_t _pad_0x2da4[28];
    uint32_t f0x2dc0_32;
    uint8_t _pad_0x2dc4[28];
    uint32_t f0x2de0_32;
    uint8_t _pad_0x2de4[28];
    uint32_t f0x2e00_32;
    uint8_t _pad_0x2e04[28];
    uint32_t f0x2e20_32;
    uint8_t _pad_0x2e24[28];
    uint32_t f0x2e40_32;
    uint8_t _pad_0x2e44[28];
    uint32_t f0x2e60_32;
    uint8_t _pad_0x2e64[28];
    uint32_t f0x2e80_32;
    uint8_t _pad_0x2e84[28];
    uint32_t f0x2ea0_32;
    uint8_t _pad_0x2ea4[28];
    uint32_t f0x2ec0_32;
    uint8_t _pad_0x2ec4[28];
    uint32_t f0x2ee0_32;
    uint8_t _pad_0x2ee4[28];
    uint32_t f0x2f00_32;
    uint8_t _pad_0x2f04[28];
    uint32_t f0x2f20_32;
    uint8_t _pad_0x2f24[28];
    uint32_t f0x2f40_32;
    uint8_t _pad_0x2f44[28];
    uint32_t f0x2f60_32;
    uint8_t _pad_0x2f64[28];
    uint32_t f0x2f80_32;
    uint8_t _pad_0x2f84[12];
    uint64_t f0x2f90_64;
    uint32_t f0x2f98_32;
    uint32_t f0x2f9c_32;
    uint64_t f0x2fa0_64;
    uint8_t _pad_0x2fa8[8];
    uint64_t f0x2fb0_64;
    uint64_t f0x2fb8_64;
    uint32_t f0x2fc0_32;
    uint8_t f0x2fc4_8;
    uint8_t _pad_0x2fc5[3];
    uint64_t f0x2fc8_64;
    uint32_t f0x2fd0_32;
    uint32_t f0x2fd4_32;
    uint64_t f0x2fd8_64;
    uint8_t _pad_0x2fe0[8];
    uint64_t f0x2fe8_64;
    uint64_t f0x2ff0_64;
    uint32_t f0x2ff8_32;
    uint8_t f0x2ffc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143244910_0) == 12285, "");
struct s_143244d00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[1152];
            uint64_t f0x4a8_64;
            uint8_t _pad_0x4b0[15];
            uint8_t f0x4bf_8;
            uint8_t _pad_0x4c0[336];
            uint32_t f0x610_32;
            uint8_t _pad_0x614[4];
            uint64_t f0x618_64;
            uint32_t f0x620_32;
            uint8_t _pad_0x624[4];
            uint64_t f0x628_64;
            uint8_t _pad_0x630[48];
            uint64_t f0x660_64;
            uint8_t _pad_0x668[512];
            uint32_t f0x868_32;
            uint8_t _pad_0x86c[4];
            uint64_t f0x870_64;
            uint8_t _pad_0x878[8];
            uint64_t f0x880_64;
            uint64_t f0x888_64;
            uint32_t f0x890_32;
            uint8_t f0x894_8;
            uint8_t _pad_0x895[3];
            uint32_t f0x898_32;
            uint32_t f0x89c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[2148];
            uint16_t f0x88c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143244d00_0) == 2208, "");
struct s_143244f70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143244f70_32) == 32, "");
struct s_143244fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[1624];
            uint32_t f0x680_32;
            uint32_t f0x684_32;
            uint64_t f0x688_64;
            uint8_t _pad_0x690[48];
            uint64_t f0x6c0_64;
            uint8_t _pad_0x6c8[2136];
            uint32_t f0xf20_32;
            uint32_t f0xf24_32;
            uint64_t f0xf28_64;
            uint8_t _pad_0xf30[48];
            uint64_t f0xf60_64;
            uint8_t _pad_0xf68[2136];
            uint32_t f0x17c0_32;
            uint32_t f0x17c4_32;
            uint64_t f0x17c8_64;
            uint8_t _pad_0x17d0[48];
            uint64_t f0x1800_64;
            uint8_t _pad_0x1808[2136];
            uint32_t f0x2060_32;
            uint32_t f0x2064_32;
            uint64_t f0x2068_64;
            uint8_t _pad_0x2070[48];
            uint64_t f0x20a0_64;
            uint8_t _pad_0x20a8[2136];
            uint32_t f0x2900_32;
            uint32_t f0x2904_32;
            uint64_t f0x2908_64;
            uint8_t _pad_0x2910[48];
            uint64_t f0x2940_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143244fe0_0) == 10568, "");
struct s_143245310_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245310_32) == 32, "");
struct s_143245310_33 {
    uint8_t _pad_0x0[164544];
    uint64_t f0x282c0_64;
    uint8_t _pad_0x282c8[16792];
    uint64_t f0x2c460_64;
    uint32_t f0x2c468_32;
    uint8_t _pad_0x2c46c[4];
    uint32_t f0x2c470_32;
    uint8_t _pad_0x2c474[4];
    uint32_t f0x2c478_32;
    uint32_t f0x2c47c_32;
    uint64_t f0x2c480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245310_33) == 181384, "");
struct s_143245310_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245310_34) == 32, "");
struct s_1432454c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432454c0_0) == 52, "");
struct s_1432454c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432454c0_32) == 32, "");
struct s_1432454c0_33 {
    uint8_t _pad_0x0[181384];
    uint32_t f0x2c488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432454c0_33) == 181388, "");
struct s_143245540_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245540_0) == 76, "");
struct s_143245540_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245540_32) == 32, "");
struct s_143245600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245600_32) == 32, "");
struct s_143245720_32 {
    uint8_t _pad_0x0[166720];
    uint32_t f0x28b40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245720_32) == 166724, "");
#define s_143243660_32 class_1463dc6b0
#define s_143243830_32 class_1463dc6b0
#define s_143242b20_0 class_1466fdec8
#define s_143242b20_1 class_1466fdec8
#define s_143243340_1 class_1466fdec8
#define s_143243660_0 class_1466fdec8
#define s_1432436b0_32 class_1466fdec8
#define s_143243720_32 class_1466fdec8
#define s_1432437e0_0 class_1466fdec8
#define s_143243830_0 class_1466fdec8
#define s_143243880_32 class_1466fdec8
#define s_1432438f0_32 class_1466fdec8
#define s_143243d40_1 class_1466fdec8
#define s_143244080_32 class_1466fdec8
#define s_1432440f0_32 class_1466fdec8
#define s_1432441d0_32 class_1466fdec8
#define s_143244240_32 class_1466fdec8

struct class_1463dbfa8;
struct class_1463dc6b0;
struct class_1463dc6f0;
struct class_1466fdec8;
struct s_141d1f530_0;
struct s_143242880_0;
struct s_1432429c0_0;
struct s_143242a10_0;
struct s_1402422a0_32;
#define s_143242b20_0 class_1466fdec8
struct class_1466fdec8;
#define s_143242b20_1 class_1466fdec8
struct class_1466fdec8;
struct s_140006c10_32;
struct s_141d1f530_0;
struct s_143242d70_0;
struct s_140006c10_32;
struct s_143242e50_0;
struct s_1400044d0_16;
struct s_143242d70_0;
struct s_140088aa0_34;
struct s_143243340_0;
struct s_143243340_0;
#define s_143243660_0 class_1466fdec8
struct class_1466fdec8;
struct s_143243340_0;
struct s_143243340_0;
#define s_143243830_0 class_1466fdec8
struct class_1466fdec8;
struct s_143243340_0;
struct s_143243340_0;
struct s_1432439b0_0;
struct s_143243af0_0;
struct s_1400016d0_33;
struct s_143243bd0_0;
struct s_143243d40_0;
struct s_143243d40_0;
struct s_143243d40_0;
struct s_143243d40_0;
struct s_143243d40_0;
struct s_143243d40_0;
struct s_143244370_0;
struct s_143244910_0;
struct s_143244d00_0;
struct s_14046d820_33;
struct s_143244fe0_0;
struct s_14046d820_33;
struct s_1432454c0_0;
struct s_143245540_0;
struct s_1432454c0_0;
struct s_1400016d0_33;

extern const uint8_t g_1463dc6b0[];
extern const uint8_t g_1463dc6f0[];
extern const uint8_t g_1466fdec8[];
extern uint8_t g_146ada900[];

void sub_143242820(struct s_143242840_0 *a1);
void sub_143242840(struct s_143242840_0 *a1);
void sub_143242880(struct s_143242880_0 *a1);
void sub_1432429c0(struct s_1432429c0_0 *a1);
void sub_143242a10(struct s_143242a10_0 *a1);
void sub_143242a40(struct s_143242a40_0 *a1);
int8_t sub_143242b10(uint8_t a1);
struct s_143242b20_0 *sub_143242b20(struct s_143242b20_0 *a1, struct s_143242b20_1 *a2);
void sub_143242b70(struct s_143242b70_0 *a1, uint128_t a2);
uint64_t sub_143242bf0(void *a1);
int8_t sub_143242c00(void *a1, uint8_t a2);
int8_t sub_143242c20(void *a1, uint8_t a2, void *a3);
int8_t sub_143242c80(void *a1, uint8_t a2);
int8_t sub_143242cc0(struct s_143242ce0_0 *a1);
int8_t sub_143242ce0(struct s_143242ce0_0 *a1);
int8_t sub_143242d10(void *a1, uint8_t a2);
int8_t sub_143242d30(void *a1, uint8_t a2);
int8_t sub_143242d50(struct s_143242ce0_0 *a1);
void sub_143242d70(struct s_143242d70_0 *a1, void *a2, uint128_t a3, uint128_t a4);
void sub_143242e10(struct s_143242e10_0 *a1, uint128_t a2);
void sub_143242e50(struct s_143242e50_0 *a1, int32_t a2, struct s_143242e50_2 *a3, void *a4);
int8_t sub_143242f70(struct s_143242ce0_0 *a1);
void sub_143242f90(struct s_143242f90_0 *a1);
int8_t sub_143242fa0(struct s_143242fa0_0 *a1);
int8_t sub_143242ff0(void *a1);
void sub_143243340(struct s_143243340_0 *a1, struct class_1463dbfa8 *a2);
void sub_1432435d0(struct s_1432435d0_0 *a1);
void *sub_143243660(struct s_143243660_0 *a1);
int8_t sub_1432436b0(struct s_1432436b0_0 *a1, void *a2);
void sub_143243720(struct s_143243720_0 *a1, void *a2);
void *sub_143243830(struct s_143243830_0 *a1);
int8_t sub_143243880(struct s_143243880_0 *a1, void *a2);
void sub_1432438f0(struct s_1432438f0_0 *a1, void *a2);
void sub_1432439b0(struct s_1432439b0_0 *a1);
void sub_143243af0(struct s_143243af0_0 *a1, struct s_143243af0_1 *a2);
void sub_143243bd0(struct s_143243bd0_0 *a1, uint64_t a2);
void sub_143243cd0(void *a1, uint8_t a2, uint8_t a3, float a4);
void sub_143243d10(void *a1, uint8_t a2, uint8_t a3);
void sub_143243d40(struct s_143243d40_0 *a1, struct class_1466fdec8 *a2);
void sub_143243fd0(struct s_143243fd0_0 *a1);
int8_t sub_143244080(struct s_143244080_0 *a1, void *a2);
void sub_1432440f0(struct s_1432440f0_0 *a1, void *a2);
int8_t sub_1432441d0(struct s_1432441d0_0 *a1, void *a2);
void sub_143244240(struct s_143244240_0 *a1, void *a2);
void sub_143244370(struct s_143244370_0 *a1, uint32_t a2, float a3);
struct s_143244910_0 *sub_143244910(struct s_143244910_0 *a1);
struct s_143244d00_0 *sub_143244d00(struct s_143244d00_0 *a1);
void sub_143244f70(struct s_143244f70_0 *a1);
void sub_143244fe0(struct s_143244fe0_0 *a1);
void sub_143245310(struct s_143245310_0 *a1);
void *sub_1432454c0(struct s_1432454c0_0 *a1, uint32_t a2);
void *sub_143245540(struct s_143245540_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void *sub_143245600(void *a1, uint32_t a2, uint32_t a3);
void sub_143245640(struct s_1432454c0_0 *a1, uint32_t a2);
int32_t sub_143245690(struct s_143245540_0 *a1, uint32_t a2);
void sub_1432456c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_143245720(void *a1, uint32_t a2, uint32_t a3);
void *sub_143245760(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1432457b0(struct s_143245540_0 *a1, uint32_t a2);
int32_t sub_1432457e0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_143245810(struct s_143245540_0 *a1, uint32_t a2);
int8_t sub_143245840(struct s_143245540_0 *a1, uint32_t a2);
void sub_143245860(struct s_143245860_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
