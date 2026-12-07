#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141626d20_32 s_14018e5b0_0
#define s_141626d20_0 s_140835770_34
#define s_141626b80_34 s_1403ce5d0_3
#define s_141626d70_33 s_1402f1740_32
#define s_141627310_0 s_1416272e0_0

struct s_141626880_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626880_16) == 32, "");
struct s_141626880_33 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[32];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626880_33) == 352, "");
struct s_141626b80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[464];
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[52];
            uint32_t f0x220_32;
            uint64_t f0x224_64;
            uint32_t f0x22c_32;
            uint8_t _pad_0x230[4];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[20];
            uint32_t f0x24c_32;
            uint8_t _pad_0x250[16];
            uint8_t f0x260_8;
            uint8_t f0x261_8;
            uint8_t _pad_0x262[6];
            uint32_t f0x268_32;
            uint8_t f0x26c_8;
            uint8_t f0x26d_8;
            uint32_t f0x26e_32;
            uint8_t _pad_0x272[538];
            uint32_t f0x48c_32;
            uint8_t _pad_0x490[24];
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[4];
            uint8_t f0x4b0_8;
            uint8_t _pad_0x4b1[1];
            uint8_t f0x4b2_8;
            uint8_t _pad_0x4b3[1];
            uint32_t f0x4b4_32;
            uint8_t f0x4b8_8;
            uint8_t _pad_0x4b9[127];
            uint32_t f0x538_32;
            uint8_t _pad_0x53c[20];
            uint32_t f0x550_32;
            uint64_t f0x554_64;
            uint32_t f0x55c_32;
            uint8_t _pad_0x560[20];
            uint8_t f0x574_8;
            uint32_t f0x575_32;
            uint16_t f0x579_16;
            uint8_t _pad_0x57b[1];
            uint8_t f0x57c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[564];
            uint64_t f0x234_64;
            uint8_t _pad1_0x23c[592];
            uint64_t f0x48c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626b80_0) == 1405, "");
struct s_141626b80_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626b80_32) == 80, "");
struct s_141626b80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626b80_33) == 24, "");
struct s_141626d70_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626d70_32) == 250, "");
struct s_141626d70_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[68];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626d70_34) == 232, "");
struct s_141626d70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[164];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626d70_35) == 232, "");
struct s_141626d70_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626d70_36) == 24, "");
struct s_1416272e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint8_t f0x5a_8;
            uint8_t _pad_0x5b[49];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[20];
            uint64_t f0xac_64;
            uint64_t f0xb4_64;
            uint8_t _pad_0xbc[3];
            uint16_t f0xbf_16;
            uint8_t f0xc1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint8_t f0xb8_8;
            uint8_t _pad1_0xb9[2];
            uint32_t f0xbb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416272e0_0) == 194, "");
struct s_1416273d0_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[183];
    uint8_t f0xbf_8;
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416273d0_0) == 193, "");
#define s_141626880_34 class_1465fb480
#define s_141626880_32 class_146628a10

struct class_14662ba70;
struct class_14662bb90;
struct s_141626880_16;
struct s_141626b80_0;
struct s_140835770_34;
struct s_1416272e0_0;
struct s_1416272e0_0;
struct s_1416273d0_0;

extern uint8_t g_149e2e6c8[];
extern uint8_t g_149e2e6d4;
extern uint8_t g_149e2e6e8[];
extern uint8_t g_149e2e6f4;
extern uint8_t g_149e2e6f8[];
extern uint8_t g_149e2e704;

void sub_141626b80(struct s_141626b80_0 *a1);
void sub_141626d20(struct s_141626d20_0 *a1, uint64_t a2);
void sub_1416272e0(struct s_1416272e0_0 *a1, uint64_t a2);
struct s_141627310_0 *sub_141627310(struct s_141627310_0 *a1);
void sub_1416273d0(struct s_1416273d0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
