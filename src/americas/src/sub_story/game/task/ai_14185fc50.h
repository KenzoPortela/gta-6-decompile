#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185fc50_0 s_1400016d0_33
#define s_14185fc50_1 s_1400016d0_33
#define s_14185fe10_0 s_14185fc50_32
#define s_14185fe10_32 s_14185fc50_33
#define s_14185fc50_35 s_140001440_32

struct s_14185fc50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185fc50_32) == 144, "");
struct s_14185fc50_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[78];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[111];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[8];
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185fc50_33) == 401, "");
struct s_14185fc50_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185fc50_34) == 72, "");
#define s_14185fe10_1 class_1465a8e40

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14185fc50_32;
#define s_14185fe10_1 class_1465a8e40
struct class_1465a8e40;

int32_t sub_14185fc50(struct s_14185fc50_0 *a1, struct s_14185fc50_1 *a2, uint8_t a3, uint128_t a4);
int8_t sub_14185fdd0(void *a1, uint16_t a2, uint32_t a3, void *a4);
int32_t sub_14185fe10(struct s_14185fe10_0 *a1, struct s_14185fe10_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
