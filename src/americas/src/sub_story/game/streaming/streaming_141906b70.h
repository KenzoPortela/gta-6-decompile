#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141907150_0 s_140609c80_0
#define s_141906b90_35 s_1406b19e0_16
#define s_141906b90_36 s_1406b19e0_16
#define s_141907000_32 s_1406b19e0_16
#define s_141907000_33 s_1406b19e0_16
#define s_141907000_0 s_141906b90_2
#define s_141907000_1 s_141906b90_32
#define s_141906b90_33 s_140c272f0_34
#define s_141906b90_34 s_140c272f0_34
#define s_141907150_1 s_140005030_32
#define s_141907150_32 s_1400682f0_33
#define s_141907400_32 s_140001440_32
#define s_1451a42f0_0 s_1408f6da0_32

struct s_141906b90_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906b90_2) == 32, "");
struct s_141906b90_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906b90_32) == 42, "");
struct s_141906b90_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906b90_37) == 32, "");
struct s_141907150_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907150_33) == 60, "");
struct s_141907320_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907320_32) == 82, "");
struct s_141907320_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907320_33) == 34, "");
#define s_141907150_34 class_146393b60

struct s_141906b90_2;
struct s_141906b90_2;
struct s_141906b90_32;
struct s_140609c80_0;
struct s_140005030_32;
struct s_1408f6da0_32;

int32_t sub_141906b70(uint32_t a1, int32_t a2, struct s_141906b90_2 *a3, uint32_t a4, uint32_t a5);
int32_t sub_141906b90(uint32_t a1, int32_t a2, struct s_141906b90_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_141907000(struct s_141907000_0 *a1, struct s_141907000_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4);
uint64_t sub_141907150(struct s_141907150_0 *a1, struct s_141907150_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8);
void *sub_141907320(uint32_t a1, int32_t a2);
uint64_t sub_141907400(uint32_t a1);

#ifdef __cplusplus
}
#endif
