#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141150770_40 s_140002320_36
#define s_141150770_69 s_14010e990_37
#define s_141150770_70 s_140001440_32
#define s_141150770_72 s_140003730_35
#define s_141150770_73 s_140001440_34
#define s_141150770_75 s_140395060_33
#define s_141150770_76 s_1400095a0_32
#define s_141150770_77 s_14003d350_38
#define s_141150770_78 s_140001440_32

struct s_1411505b0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411505b0_0) == 120, "");
struct s_1411505e0_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[380];
    uint32_t f0x290_32;
    uint16_t f0x294_16;
    uint8_t _pad_0x296[74];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411505e0_0) == 752, "");
struct s_141150770_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[256];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[76];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint8_t _pad_0x168[48];
            uint16_t f0x198_16;
            uint8_t _pad_0x19a[6];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[16];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[48];
            uint16_t f0x1f0_16;
            uint8_t _pad_0x1f2[22];
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[116];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[8];
            uint32_t f0x290_32;
            uint16_t f0x294_16;
            uint8_t _pad_0x296[10];
            uint32_t f0x2a0_32;
            uint8_t f0x2a4_8;
            uint8_t _pad_0x2a5[3];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[48];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[4];
            uint32_t f0x2e8_32;
            uint16_t f0x2ec_16;
            uint8_t _pad_0x2ee[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[744];
            uint64_t f0x2e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_0) == 752, "");
struct s_141150770_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_32) == 48, "");
struct s_141150770_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_33) == 40, "");
struct s_141150770_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_34) == 156, "");
struct s_141150770_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_35) == 156, "");
struct s_141150770_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_36) == 48, "");
struct s_141150770_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_37) == 52, "");
struct s_141150770_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_38) == 49, "");
struct s_141150770_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[672];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_39) == 728, "");
struct s_141150770_41 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[39];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_41) == 96, "");
struct s_141150770_42 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_42) == 48, "");
struct s_141150770_43 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[99];
            uint8_t f0x103_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_43) == 260, "");
struct s_141150770_44 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_44) == 96, "");
struct s_141150770_45 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_45) == 52, "");
struct s_141150770_46 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[99];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_46) == 260, "");
struct s_141150770_47 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[1535];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_47) == 1624, "");
struct s_141150770_48 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1468];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_48) == 1528, "");
struct s_141150770_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_49) == 40, "");
struct s_141150770_50 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_50) == 40, "");
struct s_141150770_51 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[156];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_51) == 224, "");
struct s_141150770_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_52) == 160, "");
struct s_141150770_53 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1576];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_53) == 1624, "");
struct s_141150770_54 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[1364];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_54) == 1528, "");
struct s_141150770_55 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_55) == 34, "");
struct s_141150770_56 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_56) == 40, "");
struct s_141150770_57 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_57) == 156, "");
struct s_141150770_58 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_58) == 48, "");
struct s_141150770_59 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_59) == 40, "");
struct s_141150770_60 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_60) == 156, "");
struct s_141150770_61 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_61) == 160, "");
struct s_141150770_62 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_62) == 144, "");
struct s_141150770_63 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_63) == 28, "");
struct s_141150770_64 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_64) == 52, "");
struct s_141150770_65 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[120];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_65) == 280, "");
struct s_141150770_66 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[112];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_66) == 224, "");
struct s_141150770_67 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_67) == 49, "");
struct s_141150770_68 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_68) == 160, "");
struct s_141150770_71 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_71) == 144, "");
struct s_141150770_74 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150770_74) == 280, "");

struct s_1411505b0_0;
struct s_1411505e0_0;
struct s_141150770_0;

extern uint8_t g_14a95e6b0[];
extern uint64_t g_14a95e6b8;
extern uint32_t g_14a95e6c4;
extern uint8_t g_14a95e6c8[];
extern uint16_t g_14a95e6ca;
extern uint64_t g_14a95e6d0;

int8_t sub_141150440(void);
void sub_141150450(void);
struct s_1411505b0_0 *sub_1411505b0(struct s_1411505b0_0 *a1);
void sub_1411505e0(struct s_1411505e0_0 *a1);
uint64_t sub_141150770(struct s_141150770_0 *a1);

#ifdef __cplusplus
}
#endif
