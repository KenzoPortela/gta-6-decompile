#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a6c40_36 s_1400016d0_33
#define s_1410a70e0_0 s_1400016d0_33
#define s_1410a7210_3 s_1400016d0_33
#define s_1410a7560_2 s_1400016d0_33
#define s_1410a7500_0 s_1400b2bd0_32
#define s_1410a7500_32 s_1401d85a0_36
#define s_1410a7210_0 s_1403315c0_1
#define s_1410a7560_32 s_1403315c0_1
#define s_1410a6c40_0 s_140a0ac80_0
#define s_1410a6c40_34 s_14014da20_64
#define s_1410a6c40_35 s_1401f7500_71
#define s_1410a6c40_37 s_140002320_36
#define s_1410a6c40_38 s_14005b270_35
#define s_1410a6c40_39 s_1401f7500_71
#define s_1410a70e0_33 s_140003730_35
#define s_1410a70e0_34 s_140001440_34
#define s_1410a70e0_36 s_140003730_35
#define s_1410a70e0_37 s_140001440_34
#define s_1410a70e0_38 s_1410a70e0_35
#define s_1410a7210_2 s_140005030_32
#define s_1410a7210_32 s_140001550_32
#define s_1410a7210_33 s_140001550_33
#define s_1410a7210_35 s_140908680_33
#define s_1410a7520_32 s_140040480_32
#define s_1410a7520_34 s_140068c00_35
#define s_1410a7560_34 s_1405a9ef0_35
#define s_1410a7560_36 s_1400f62e0_34
#define s_1410a7560_37 s_14000a6e0_32
#define s_1410a7560_39 s_1400f62e0_34

struct s_1410a6c40_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[48];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[4];
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t _pad_0x66[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6c40_1) == 104, "");
struct s_1410a6c40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[48];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[111];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[8];
            uint32_t f0x100_32;
            uint16_t f0x104_16;
            uint8_t _pad_0x106[28];
            uint8_t f0x122_8;
            uint8_t f0x123_8;
            uint8_t _pad_0x124[60];
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t _pad_0x162[46];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[32];
            uint32_t f0x1c8_32;
            uint16_t f0x1cc_16;
            uint8_t _pad_0x1ce[26];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[19];
            union { uint32_t f0x1fc_32; float f0x1fc_f32; };
            uint8_t _pad_0x200[40];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[456];
            uint64_t f0x1c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6c40_32) == 561, "");
struct s_1410a70e0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a70e0_32) == 212, "");
struct s_1410a70e0_35 {
    uint8_t _pad_0x0[1764];
    uint32_t f0x6e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a70e0_35) == 1768, "");
struct s_1410a7210_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7210_34) == 24, "");
struct s_1410a7520_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7520_1) == 24, "");
struct s_1410a7520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7520_33) == 24, "");
struct s_1410a7560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7560_0) == 60, "");
struct s_1410a7560_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[2];
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7560_33) == 20, "");
struct s_1410a7560_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7560_35) == 2352, "");
struct s_1410a7560_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7560_38) == 2352, "");
#define s_1410a6c40_33 class_1462e6510
#define s_1410a7560_1 class_1462e6510

struct s_140a0ac80_0;
struct s_1410a6c40_1;
struct s_1400016d0_33;
struct s_1403315c0_1;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1410a7520_1;
struct s_1410a7560_0;
#define s_1410a7560_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern uint8_t g_146dd5836;
extern uint32_t g_14a9b33d0;
extern uint32_t g_14a9b33d8;

void sub_1410a6c40(struct s_1410a6c40_0 *a1, struct s_1410a6c40_1 *a2);
void sub_1410a70e0(struct s_1410a70e0_0 *a1);
void sub_1410a7210(struct s_1410a7210_0 *a1, void *a2, struct s_1410a7210_2 *a3, struct s_1410a7210_3 *a4, uint64_t a5, uint8_t a6);
int8_t sub_1410a74d0(uint32_t a1, uint32_t a2);
int8_t sub_1410a7500(struct s_1410a7500_0 *a1, struct s_1410a7520_1 *a2);
int8_t sub_1410a7520(uint32_t a1, struct s_1410a7520_1 *a2);
void sub_1410a7560(struct s_1410a7560_0 *a1, struct s_1410a7560_1 *a2, struct s_1410a7560_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
