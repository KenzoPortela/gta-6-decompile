#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172dd70_36 s_140004430_0
#define s_14172dd70_43 s_140004430_0
#define s_14172dd70_51 s_140004430_0
#define s_14172dd70_63 s_140004430_0
#define s_14172dd70_67 s_140004430_0
#define s_14172dd70_41 s_140032520_39
#define s_14172dd70_46 s_140032520_39
#define s_14172dd70_39 s_140032520_50
#define s_14172dd70_0 s_1412b8cf0_0
#define s_14172dd70_65 s_1412b8cf0_32
#define s_14172dd70_32 s_140001550_32
#define s_14172dd70_33 s_1411a2950_33
#define s_14172dd70_34 s_140003a10_33
#define s_14172dd70_35 s_1400313f0_36
#define s_14172dd70_37 s_140003a10_33
#define s_14172dd70_38 s_140118cb0_43
#define s_14172dd70_40 s_140003a10_33
#define s_14172dd70_42 s_140037f30_1
#define s_14172dd70_45 s_1400ba990_41
#define s_14172dd70_47 s_140003a10_33
#define s_14172dd70_49 s_1400ba990_41
#define s_14172dd70_50 s_140003a10_33
#define s_14172dd70_52 s_140003a10_33
#define s_14172dd70_53 s_140003a10_33
#define s_14172dd70_54 s_140003a10_33
#define s_14172dd70_55 s_14002eb40_36
#define s_14172dd70_56 s_140003a10_33
#define s_14172dd70_58 s_14002eb40_36
#define s_14172dd70_59 s_140003a10_33
#define s_14172dd70_60 s_14002eb40_36
#define s_14172dd70_61 s_140003a10_33
#define s_14172dd70_62 s_14002eb40_36
#define s_14172dd70_64 s_140118cb0_49
#define s_14172dd70_66 s_140003a10_33
#define s_14172dd70_68 s_140003a10_33
#define s_14172dd70_69 s_140003a10_33
#define s_14172dd70_71 s_1400715f0_33
#define s_14172dd70_72 s_140003a10_33
#define s_14172dd70_73 s_140007210_32

struct s_14172dd70_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[19];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[36];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[1612];
    uint32_t f0x700_32;
    uint16_t f0x704_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dd70_1) == 1798, "");
struct s_14172dd70_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dd70_44) == 19, "");
struct s_14172dd70_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dd70_48) == 19, "");
struct s_14172dd70_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dd70_57) == 16, "");
struct s_14172dd70_70 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74544];
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[48];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[2];
            uint8_t f0x1237c_8;
            uint8_t _pad_0x1237d[51];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[48];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[544];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dd70_70) == 75612, "");

struct s_1412b8cf0_0;
struct s_14172dd70_1;

uint64_t sub_14172dd70(struct s_14172dd70_0 *a1, struct s_14172dd70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
