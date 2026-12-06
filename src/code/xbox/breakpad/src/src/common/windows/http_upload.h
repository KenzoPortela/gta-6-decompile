#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455e6490_2 s_143a4e270_0
#define s_1455e7960_0 s_143a4e270_0
#define s_1455e35c0_0 s_1455e3440_0
#define s_1455e36d0_0 s_1455e3440_0
#define s_1455e4100_2 s_1455e36d0_1
#define s_1455e3a20_0 s_1455e3440_0
#define s_1455e5cb0_1 s_1455e3c00_33
#define s_1455e7d40_2 s_1455e3c00_33
#define s_1455e7d40_32 s_1455e3c00_33
#define s_1455e7f90_3 s_1455e3c00_33
#define s_1455e7f90_32 s_1455e3c00_33
#define s_1455e8280_32 s_1455e3c00_33
#define s_1455e4100_3 s_140001830_35
#define s_1455e5ea0_1 s_1455e4ab0_0
#define s_1455e4ab0_1 s_140594db0_1
#define s_1455e4ab0_32 s_140001550_33
#define s_1455e4ab0_33 s_140001550_33
#define s_1455e4ab0_34 s_140001550_33
#define s_1455e4ab0_35 s_140001550_33
#define s_1455e4ab0_36 s_140007b80_0
#define s_1455e4ab0_37 s_140001550_33
#define s_1455e4ab0_38 s_140001550_33
#define s_1455e4ab0_39 s_140001550_33
#define s_1455e56d0_1 s_140064f50_2
#define s_1455e57a0_1 s_140064f50_2
#define s_1455e57a0_2 s_140064f50_2
#define s_1455e5ba0_32 s_140001550_33
#define s_1455e5cb0_32 s_1455e5cb0_16
#define s_1455e6b40_34 s_1455e5ea0_0
#define s_1455e7ae0_32 s_143e4eb40_32
#define s_1455e7ae0_33 s_1405e5f00_32
#define s_1455e7f90_0 s_1455e7d40_0
#define s_1455e8280_0 s_1455e7d40_0
#define s_1455e8280_1 s_1455e7d40_33
#define s_1455e7f90_33 s_1455e5cb0_16
#define s_1455e9770_0 s_1455e86a0_0
#define s_1455e86a0_33 s_140594db0_1
#define s_1455e9970_0 s_1455e86a0_33
#define s_1455e8c00_0 s_1400535c0_34
#define s_1455e8c00_32 s_140045f20_0
#define s_1455e94c0_0 s_1455e8c00_33
#define s_1455e8d70_32 s_140045f20_0
#define s_1455e8d70_33 s_1404bed30_32
#define s_1455e8d70_34 s_1401513b0_33
#define s_1455e8d70_35 s_140151410_33
#define s_1455e90f0_32 s_140045f20_0
#define s_1455e90f0_33 s_1404bed30_32
#define s_1455e90f0_34 s_1401513b0_33
#define s_1455e90f0_35 s_140151410_33
#define s_1455e9570_32 s_14002e3c0_35
#define s_1455e9570_33 s_14055d480_35
#define s_1455e9770_32 s_1422150b0_2
#define s_1455e9f2c_32 s_140014c20_0
#define s_1455e9fa8_0 s_140001550_33
#define s_1455e9fa8_32 s_140001550_33
#define s_1455ea060_16 s_140007b80_0
#define s_1455ea060_32 s_14030c430_0

#define FD_SLOTS_std__basic_filebuf_char_struct_std_char_traits_char \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_showmanyc; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct std__basic_filebuf_char_struct_std_char_traits_char_vtbl { FD_SLOTS_std__basic_filebuf_char_struct_std_char_traits_char } __attribute__((packed));
_Static_assert(sizeof(struct std__basic_filebuf_char_struct_std_char_traits_char_vtbl) == 120, "");
#define FD_FIELDS_std__basic_streambuf_char_struct_std_char_traits_char
#define FD_FIELDS_std__basic_filebuf_char_struct_std_char_traits_char FD_FIELDS_std__basic_streambuf_char_struct_std_char_traits_char \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64; \
    uint8_t f0x70_8; \
    uint8_t f0x71_8; \
    uint8_t _pad_0x72[2]; \
    uint64_t f0x74_64; \
    uint8_t f0x7c_8; \
    uint8_t _pad_0x7d[3]; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;
struct std__basic_filebuf_char_struct_std_char_traits_char { union { struct std__basic_filebuf_char_struct_std_char_traits_char_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__basic_filebuf_char_struct_std_char_traits_char 
#ifdef __cplusplus
int32_t vf13(); int32_t vf3(uint32_t a2); int32_t vf4(uint32_t a2); int32_t vf7(); struct s_140064f50_2 * vf10(struct s_140064f50_2 *a2, int64_t a3, uint32_t a4); struct s_140064f50_2 * vf11(struct s_140064f50_2 *a2, struct s_140064f50_2 *a3); struct std__basic_filebuf_char_struct_std_char_traits_char * deleting_dtor(uint8_t a2); struct std__basic_filebuf_char_struct_std_char_traits_char * vf12(void *a2, uint64_t a3); uint64_t dtor(); uint64_t dtor(uint64_t x1); uint64_t vf14(struct s_1455e7ae0_0 *a2); uint64_t vf6(); uint64_t vf8(void *a2, int64_t a3); uint64_t vf9(void *a2, int64_t a3); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct std__basic_filebuf_char_struct_std_char_traits_char) == 152, "");
struct _RUNTIME_FUNCTION {
    uint8_t _pad_0x0[12];
} __attribute__((packed));
_Static_assert(sizeof(struct _RUNTIME_FUNCTION) == 12, "");
struct s_1455e3160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3160_0) == 32, "");
struct s_1455e32b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e32b0_0) == 32, "");
struct s_1455e3440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3440_0) == 32, "");
struct s_1455e36d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e36d0_1) == 32, "");
struct s_1455e3770_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3770_0) == 32, "");
struct s_1455e38f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e38f0_0) == 32, "");
struct s_1455e3ba0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3ba0_0) == 32, "");
struct s_1455e3c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3c00_32) == 64, "");
struct s_1455e3c00_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3c00_33) == 64, "");
struct s_1455e3c00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3c00_34) == 16, "");
struct s_1455e3c00_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3c00_35) == 16, "");
struct s_1455e3c00_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e3c00_36) == 24, "");
struct s_1455e4100_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e4100_0) == 32, "");
struct s_1455e4100_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e4100_1) == 32, "");
struct s_1455e4100_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e4100_32) == 32, "");
struct s_1455e4100_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e4100_33) == 32, "");
struct s_1455e4ab0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e4ab0_0) == 32, "");
struct s_1455e5ba0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5ba0_0) == 184, "");
struct s_1455e5c20_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5c20_1) == 32, "");
struct s_1455e5c20_2 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5c20_2) == 32, "");
struct s_1455e5cb0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5cb0_16) == 16, "");
struct s_1455e5d10_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[14];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[24];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5d10_1) == 96, "");
struct s_1455e5e20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5e20_32) == 26, "");
struct s_1455e5ea0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e5ea0_0) == 32, "");
struct s_1455e6b40_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e6b40_3) == 32, "");
struct s_1455e6b40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e6b40_32) == 26, "");
struct s_1455e6b40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e6b40_33) == 26, "");
struct s_1455e7ae0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e7ae0_0) == 16, "");
struct s_1455e7bc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e7bc0_0) == 32, "");
struct s_1455e7d40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e7d40_0) == 16, "");
struct s_1455e7d40_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e7d40_33) == 9, "");
struct s_1455e8280_3 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e8280_3) == 32, "");
struct s_1455e85a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[14];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[200];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e85a0_0) == 344, "");
struct s_1455e85a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e85a0_32) == 16, "");
struct s_1455e86a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[47];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t f0x142_8;
    uint8_t _pad_0x143[5];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e86a0_0) == 344, "");
struct s_1455e86a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e86a0_1) == 32, "");
struct s_1455e86a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e86a0_32) == 16, "");
struct s_1455e8b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[88];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[47];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e8b00_0) == 321, "");
struct s_1455e8c00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[56];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[97];
    uint8_t f0x141_8;
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e8c00_33) == 323, "");
struct s_1455e8d70_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e8d70_36) == 321, "");
struct s_1455e90f0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[72];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e90f0_36) == 321, "");
struct s_1455e93f0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e93f0_0) == 321, "");
struct s_1455e9570_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[156];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9570_0) == 336, "");
struct s_1455e9570_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9570_2) == 16, "");
struct s_1455e9d18_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9d18_0) == 16, "");
struct s_1455e9d18_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9d18_32) == 36, "");
struct s_1455e9f2c_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9f2c_1) == 24, "");
struct s_1455e9f2c_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9f2c_2) == 12, "");
struct s_1455e9f88_3 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9f88_3) == 64, "");
struct s_1455e9fa8_3 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e9fa8_3) == 64, "");
#define s_1455e4eb0_0 std__basic_filebuf_char_struct_std_char_traits_char
#define s_1455e5980_0 std__basic_filebuf_char_struct_std_char_traits_char
#define s_1455e5a20_0 std__basic_filebuf_char_struct_std_char_traits_char
#define s_1455e5af0_0 std__basic_filebuf_char_struct_std_char_traits_char

struct _iobuf;
struct s_1455e3160_0;
struct s_1455e32b0_0;
struct s_1455e3440_0;
struct s_1455e3440_0;
struct s_1455e3440_0;
struct s_1455e36d0_1;
struct s_1455e3770_0;
struct s_1455e38f0_0;
struct s_1455e3440_0;
struct s_1455e3ba0_0;
struct s_1455e4100_0;
struct s_1455e4100_1;
struct s_1455e36d0_1;
struct s_140001830_35;
struct s_1455e4ab0_0;
struct s_140594db0_1;
struct s_140064f50_2;
struct s_140064f50_2;
struct s_140064f50_2;
struct s_1455e5ba0_0;
struct s_1455e5c20_1;
struct s_1455e5c20_2;
struct s_1455e3c00_33;
struct s_1455e5d10_1;
struct s_1455e5ea0_0;
struct s_1455e4ab0_0;
struct s_143a4e270_0;
struct s_1455e6b40_3;
struct s_143a4e270_0;
struct s_1455e7ae0_0;
struct s_1455e7bc0_0;
struct s_1455e7d40_0;
struct s_1455e3c00_33;
struct s_1455e7d40_0;
struct s_1455e3c00_33;
struct s_1455e7d40_0;
struct s_1455e7d40_33;
struct s_1455e8280_3;
struct s_1455e85a0_0;
struct s_1455e86a0_0;
struct s_1455e86a0_1;
struct s_1455e8b00_0;
struct s_1400535c0_34;
struct s_1455e93f0_0;
struct s_1455e8c00_33;
struct s_1455e9570_0;
struct s_1455e9570_2;
struct s_1455e86a0_0;
struct s_140594db0_1;
struct s_1455e9d18_0;
struct s_1455e9f2c_1;
struct s_1455e9f2c_2;
struct s_1455e9f88_3;
struct s_140001550_33;
struct s_1455e9fa8_3;
struct std__basic_filebuf_char_struct_std_char_traits_char;

extern const uint8_t g_145f42b68[];
extern const uint8_t g_14678e8b6[];
extern const uint8_t g_14678e90e[];
extern const uint8_t g_14678ec0f[];
extern const uint8_t g_14678ec10[];
extern uint32_t g_1467e2010;
extern uint64_t g_1467e2018;
extern uint32_t g_14684287c;
extern uint8_t g_146e04ee0[];
extern uint8_t g_146e052e0[];
extern uint8_t g_146e056e0[];
extern uint8_t g_146e05ae0[];
extern uint8_t g_146e05ee0[];
extern uint8_t g_146e062e0[];
extern uint8_t g_146e066e0[];
extern uint8_t g_146e06ae0[];
extern uint8_t g_146e06ee0[];
extern uint8_t g_146e072e0[];
extern uint8_t g_146e076e0[];
extern uint8_t g_146e07ae0[];
extern uint8_t g_146e07ee0[];
extern uint8_t g_146e082e0[];
extern uint8_t g_146e086e0[];
extern uint64_t g_146e08ae0;
extern uint64_t g_146e08ae8;
extern uint64_t g_146e08af0;
extern uint32_t g_146e08af8;
extern uint32_t g_146e08afc;
extern uint8_t g_146e08b00[];
extern uint32_t g_146e08b28;
extern uint32_t g_146e08b30;
extern uint64_t g_146e08b38;
extern const uint8_t vtable_std__basic_filebuf_char_struct_std_char_traits_char[];
extern const uint8_t vtable_std__basic_ifstream_char_struct_std_char_traits_char[];

void sub_1455e2ff0(struct _iobuf *a1, void *a2, ...);
void sub_1455e3040(void *a1, ...);
int32_t sub_1455e30a0(void *a1, void *a2, ...);
void *sub_1455e3100(uint64_t a1, uint64_t a2);
struct s_1455e3160_0 *sub_1455e3160(struct s_1455e3160_0 *a1, void *a2, uint64_t a3);
void sub_1455e32b0(struct s_1455e32b0_0 *a1, uint8_t a2);
void sub_1455e3440(struct s_1455e3440_0 *a1, uint64_t a2);
void sub_1455e35c0(struct s_1455e35c0_0 *a1);
void sub_1455e3630(void);
uint64_t sub_1455e3650(uint64_t a1, uint64_t a2);
struct s_1455e36d0_0 *sub_1455e36d0(struct s_1455e36d0_0 *a1, struct s_1455e36d0_1 *a2);
struct s_1455e3770_0 *sub_1455e3770(struct s_1455e3770_0 *a1, void *a2, uint64_t a3);
struct s_1455e38f0_0 *sub_1455e38f0(struct s_1455e38f0_0 *a1, void *a2, uint64_t a3);
void sub_1455e3a20(struct s_1455e3a20_0 *a1, uint64_t a2);
void sub_1455e3ba0(struct s_1455e3ba0_0 *a1);
int8_t sub_1455e3c00(struct s_1455e4100_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_1455e4100(struct s_1455e4100_0 *a1, struct s_1455e4100_1 *a2, struct s_1455e4100_2 *a3, struct s_1455e4100_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1455e4ab0(struct s_1455e4ab0_0 *a1, struct s_1455e4ab0_1 *a2);
uint64_t sub_1455e4eb0(struct std__basic_filebuf_char_struct_std_char_traits_char *a1);
void sub_1455e5980(struct std__basic_filebuf_char_struct_std_char_traits_char *a1, uint64_t a2, uint32_t a3);
int8_t sub_1455e5a20(struct std__basic_filebuf_char_struct_std_char_traits_char *a1);
void sub_1455e5af0(struct std__basic_filebuf_char_struct_std_char_traits_char *a1);
struct s_1455e5ba0_0 *sub_1455e5b60(void *a1, uint8_t a2);
uint64_t sub_1455e5ba0(struct s_1455e5ba0_0 *a1);
int32_t sub_1455e5c20(uint64_t a1, struct s_1455e5c20_1 *a2, struct s_1455e5c20_2 *a3);
void sub_1455e5cb0(void *a1, struct s_1455e5cb0_1 *a2);
void sub_1455e5d10(uint64_t a1, struct s_1455e5d10_1 *a2);
void *sub_1455e5e20(void *a1);
struct s_1455e5ea0_0 *sub_1455e5ea0(struct s_1455e5ea0_0 *a1, struct s_1455e5ea0_1 *a2);
int8_t sub_1455e6000(void *a1, struct s_1455e3ba0_0 *a2);
int8_t sub_1455e6490(struct s_1455e5ea0_1 *a1, struct s_1455e4ab0_0 *a2, struct s_1455e6490_2 *a3);
int8_t sub_1455e6b40(void *a1, void *a2, struct s_1455e5ea0_1 *a3, struct s_1455e6b40_3 *a4);
struct s_1455e7960_0 *sub_1455e7960(struct s_1455e7960_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);
uint64_t sub_1455e7ae0(struct s_1455e7ae0_0 *a1);
struct s_1455e7bc0_0 *sub_1455e7bc0(struct s_1455e7bc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1455e7d40(struct s_1455e7d40_0 *a1, void *a2, struct s_1455e7d40_2 *a3, struct s_1455e5c20_1 *a4, uint8_t a5);
void *sub_1455e7f90(struct s_1455e7f90_0 *a1, void *a2, uint8_t a3, struct s_1455e7f90_3 *a4, uint64_t a5);
struct s_1455e8280_1 *sub_1455e8280(struct s_1455e8280_0 *a1, struct s_1455e8280_1 *a2, uint64_t a3, struct s_1455e8280_3 *a4, uint8_t a5);
uint64_t std__basic_ifstream_char_struct_std_char_traits_char__vf0_off176(void *a1, uint8_t a2);
int32_t sub_1455e84e0(void *a1, uint64_t a2, uint64_t a3, void *a4);
int32_t sub_1455e8550(struct _iobuf *a1, void *a2, ...);
struct s_1455e85a0_0 *sub_1455e85a0(struct s_1455e85a0_0 *a1, struct s_1455e86a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
void sub_1455e86a0(struct s_1455e86a0_0 *a1, struct s_1455e86a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
int32_t sub_1455e8b00(struct s_1455e8b00_0 *a1);
int32_t sub_1455e8c00(struct s_1455e8c00_0 *a1);
void sub_1455e8d70(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
void sub_1455e90f0(void);
int8_t sub_1455e93f0(struct s_1455e93f0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_1455e94c0(struct s_1455e94c0_0 *a1, uint32_t a2, struct s_1455e9570_2 *a3, void *a4);
int8_t sub_1455e9570(struct s_1455e9570_0 *a1, uint32_t a2, struct s_1455e9570_2 *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_1455e9770(struct s_1455e9770_0 *a1);
void sub_1455e98e0(void);
void sub_1455e9900(void);
void sub_1455e9920(void);
void sub_1455e9970(struct s_1455e9970_0 *a1, void *a2, void *a3);
void sub_1455e9b0c(void);
int16_t sub_1455e9b14(void);
int16_t __scrt_is_managed_app(void);
int32_t sub_1455e9bb0(void);
int32_t sub_1455e9bb4(void);
void sub_1455e9bbc(void);
void sub_1455e9bcc(void);
int32_t sub_1455e9d18(struct s_1455e9d18_0 *a1);
int32_t __isa_available_init(void);
int32_t sub_1455e9f18(void);
int8_t sub_1455e9f20(void);
uint64_t __GSHandlerCheckCommon(void *a1, struct s_1455e9f2c_1 *a2, struct s_1455e9f2c_2 *a3);
int32_t __GSHandlerCheck(uint64_t a1, void *a2, uint64_t a3, struct s_1455e9f88_3 *a4);
uint64_t sub_1455e9fa8(struct s_1455e9fa8_0 *a1, void *a2, uint64_t a3, struct s_1455e9fa8_3 *a4);
void __security_check_cookie(uint64_t a1);
void sub_1455ea060(void *a1);

#ifdef __cplusplus
}
#endif
