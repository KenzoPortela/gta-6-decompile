#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140032520_0 s_140004430_0
#define s_140032520_33 s_140005030_32
#define s_140032520_37 s_140032520_34
#define s_140032520_41 s_140032520_39
#define s_140032520_51 s_140032520_39
#define s_140032520_57 s_140032520_39
#define s_140032520_63 s_140032520_39
#define s_140032520_43 s_140032520_42
#define s_140032520_44 s_140032520_42
#define s_140032520_45 s_140032520_42
#define s_140032520_46 s_140001550_33
#define s_140032520_47 s_140001550_33
#define s_140032520_48 s_140032520_42
#define s_140032520_49 s_140005030_32
#define s_140032520_52 s_140032520_42
#define s_140032520_54 s_140032520_42
#define s_140032520_55 s_140005030_32
#define s_140032520_56 s_140001550_33
#define s_140032520_58 s_140032520_42
#define s_140032520_59 s_140005030_32
#define s_140032520_60 s_140032520_42
#define s_140032520_61 s_140001550_33
#define s_140032520_62 s_140001550_33
#define s_140032520_64 s_140032520_42
#define s_140032520_65 s_140005030_32

struct s_140032520_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[264];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_32) == 322, "");
struct s_140032520_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_34) == 136, "");
struct s_140032520_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[13];
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[25];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_35) == 64, "");
struct s_140032520_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_36) == 44, "");
struct s_140032520_38 {
    uint8_t _pad_0x0[85];
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_38) == 86, "");
struct s_140032520_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint16_t f0x3c_16;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t _pad_0x40[1];
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t _pad_0x43[5];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[144];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t f0x108_8;
            uint8_t f0x109_8;
            uint8_t f0x10a_8;
            uint8_t f0x10b_8;
            uint8_t _pad_0x10c[2];
            uint8_t f0x10e_8;
            uint8_t f0x10f_8;
            uint8_t f0x110_8;
            uint8_t f0x111_8;
            uint8_t f0x112_8;
            uint8_t f0x113_8;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint8_t _pad_0x128[73832];
            uint32_t f0x12190_32;
            uint8_t _pad_0x12194[4];
            uint64_t f0x12198_64;
            uint8_t _pad_0x121a0[4];
            uint8_t f0x121a4_8;
            uint8_t _pad_0x121a5[379];
            uint64_t f0x12320_64;
            uint8_t _pad_0x12328[56];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[2];
            uint8_t f0x1237c_8;
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[106];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[8];
            uint32_t f0x12530_32;
            uint8_t _pad_0x12534[532];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[44];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[204];
            uint32_t f0x108_32;
            uint8_t _pad1_0x10c[74774];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_39) == 75612, "");
struct s_140032520_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_40) == 40, "");
struct s_140032520_42 {
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_42) == 130, "");
struct s_140032520_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_50) == 40, "");
struct s_140032520_53 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032520_53) == 72, "");

struct s_140004430_0;

extern const uint8_t g_1461e0760[];
extern const uint8_t g_1461ecf30[];
extern uint8_t g_1475a58d0[];
extern uint16_t g_14a943ab8;
extern uint64_t g_14a943ac0;

void sub_140032520(struct s_140032520_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
