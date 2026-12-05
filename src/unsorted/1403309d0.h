#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140330a40_0 s_1400016d0_33
#define s_140330a40_1 s_1400016d0_33
#define s_140330cb0_1 s_1400016d0_33
#define s_1403309d0_1 s_14002cd70_0
#define s_140330cb0_2 s_14002cd70_0
#define s_140330cb0_0 s_1400643a0_34
#define s_140330cb0_33 s_1400882c0_2
#define s_140330c10_1 s_14001b020_1
#define s_140330cb0_36 s_1401f7500_133
#define s_140330cb0_38 s_1402772f0_35
#define s_140330cb0_39 s_140026970_2
#define s_140330cb0_40 s_1401004e0_37
#define s_140330cb0_41 s_1400c02e0_32
#define s_140330cb0_42 s_140003c30_33
#define s_140331020_32 s_140001440_32
#define s_140331020_33 s_14016a970_38
#define s_140331020_34 s_140007210_32
#define s_140331020_35 s_1400cbc00_34
#define s_1403319a0_1 s_14002cd70_0
#define s_141733a90_1 s_1400016d0_33
#define s_14466ede0_0 s_140330c10_0

struct s_140330b10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330b10_0) == 64, "");
struct s_140330c10_0 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[5];
    uint8_t f0x191_8;
    uint8_t _pad_0x192[18];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[228];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330c10_0) == 656, "");
struct s_140330c10_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330c10_32) == 24, "");
struct s_140330cb0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330cb0_32) == 2352, "");
struct s_140330cb0_35 {
    uint8_t _pad_0x0[241];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330cb0_35) == 242, "");
struct s_140330cb0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[21];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330cb0_37) == 48, "");
struct s_140331020_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331020_0) == 48, "");
struct s_140331020_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[2143];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331020_36) == 2208, "");
#define s_140330cb0_34 class_1463e5de0

struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140330b10_0;
struct s_140330c10_0;
struct s_14001b020_1;
struct s_1400643a0_34;
struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_140331020_0;
struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_140330c10_0;

int8_t sub_1403309d0(void *a1, struct s_1403309d0_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6);
int32_t sub_140330a40(struct s_140330a40_0 *a1, struct s_140330a40_1 *a2);
int8_t sub_140330a90(struct s_140330c10_0 *a1, struct s_14466ede0_0 *a2);
int32_t sub_140330b10(struct s_140330b10_0 *a1);
int32_t sub_140330c10(struct s_140330c10_0 *a1, struct s_140330c10_1 *a2, void *a3);
int32_t sub_140330cb0(struct s_140330cb0_0 *a1, struct s_140330cb0_1 *a2, struct s_140330cb0_2 *a3);
int8_t sub_140331020(struct s_140331020_0 *a1, struct s_141733a90_1 *a2, struct s_1403319a0_1 *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
