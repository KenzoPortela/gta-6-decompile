#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c64840_35 s_1400f0ea0_0
#define s_140c63ea0_0 s_14023cbc0_0
#define s_140c64170_0 s_14023cbc0_0
#define s_140c64170_37 s_14023cbc0_0
#define s_140c64840_0 s_14023cbc0_0
#define s_140c63c90_32 s_14023d040_32
#define s_140c63ea0_33 s_14023d040_32
#define s_140c647e0_0 s_14023d040_32
#define s_140c64840_34 s_14023d040_32
#define s_140c63ea0_32 s_1402443d0_33
#define s_140c63c90_34 s_14024c460_32
#define s_140c64840_32 s_14024c460_32
#define s_140c63c90_33 s_1400bf940_32
#define s_140c63c90_35 s_14006dc20_33
#define s_140c64030_1 s_1400050d0_32
#define s_140c64170_2 s_140001550_33
#define s_140c64840_3 s_140c64170_3
#define s_140c64170_33 s_1403b6c20_1
#define s_140c64840_2 s_140c64170_33
#define s_140c64170_35 s_140244da0_34
#define s_140c64170_36 s_140001550_33
#define s_140c64170_38 s_140006c10_32
#define s_140c64170_39 s_140001550_33
#define s_140c64170_41 s_140001550_33
#define s_140c64170_42 s_140006c10_32
#define s_140c64170_43 s_140001550_33
#define s_140c64820_0 s_1401d69d0_0
#define s_140c64840_36 s_14004a9e0_33
#define s_140c64840_37 s_14004a9e0_33
#define s_140c64840_39 s_14029c7e0_56
#define s_140c64840_43 s_14004a9e0_33
#define s_140c64840_44 s_14004a9e0_33

struct s_140c64170_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64170_3) == 20, "");
struct s_140c64170_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64170_32) == 16, "");
struct s_140c64170_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[704];
            union { uint32_t f0x330_32; float f0x330_f32; };
            uint32_t f0x334_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint8_t f0x6a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64170_34) == 824, "");
struct s_140c64170_40 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[704];
    union { uint32_t f0x330_32; float f0x330_f32; };
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64170_40) == 824, "");
struct s_140c64840_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64840_33) == 36, "");
struct s_140c64840_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64840_38) == 50, "");
struct s_140c64840_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[15];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64840_40) == 108, "");
struct s_140c64840_41 {
    uint8_t _pad_0x0[269];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64840_41) == 270, "");
struct s_140c64840_42 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c64840_42) == 16, "");
#define s_140c63c90_0 class_1463cd830
#define s_140c63fe0_0 class_1463cd830
#define s_140c64030_0 class_1463cd830
#define s_140c64030_32 class_1465a74a0

#define s_140c63c90_0 class_1463cd830
struct class_1463cd830;
struct s_14023cbc0_0;
#define s_140c63fe0_0 class_1463cd830
struct class_1463cd830;
#define s_140c64030_0 class_1463cd830
struct class_1463cd830;
struct s_1400050d0_32;
struct s_14023cbc0_0;
struct s_140001550_33;
struct s_140c64170_3;
struct s_14023d040_32;
struct s_1401d69d0_0;
struct s_14023cbc0_0;
struct s_1403b6c20_1;
struct s_140c64170_3;

extern uint64_t g_146de97a8;
extern uint32_t g_14759a4e8;

void sub_140c63c80(struct s_140c63c90_0 *a1);
void sub_140c63c90(struct s_140c63c90_0 *a1);
void sub_140c63ea0(struct s_140c63ea0_0 *a1, uint64_t a2);
void *sub_140c63fd0(void *a1);
void sub_140c63fe0(struct s_140c63fe0_0 *a1);
void sub_140c64030(struct s_140c64030_0 *a1, struct s_140c64030_1 *a2);
void sub_140c64170(struct s_140c64170_0 *a1, void *a2, struct s_140c64170_2 *a3, struct s_140c64170_3 *a4);
uint64_t sub_140c647e0(struct s_140c647e0_0 *a1, uint32_t a2, uint32_t a3);
void sub_140c64820(struct s_140c64820_0 *a1);
int32_t sub_140c64830(void);
void sub_140c64840(struct s_140c64840_0 *a1, void *a2, struct s_140c64840_2 *a3, struct s_140c64840_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
