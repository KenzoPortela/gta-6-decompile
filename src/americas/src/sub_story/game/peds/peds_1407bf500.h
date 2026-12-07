#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407bf700_2 s_140006c10_32
#define s_1407bfcd0_1 s_1401e2cc0_36
#define s_1453d2170_0 s_142cf3a40_0

struct s_1407bf500_0 {
    uint8_t _pad_0x0[8192];
    uint32_t f0x2000_32;
    uint8_t _pad_0x2004[124];
    uint32_t f0x2080_32;
    uint8_t _pad_0x2084[4];
    uint64_t f0x2088_64;
    uint32_t f0x2090_32;
    uint8_t _pad_0x2094[92];
    uint32_t f0x20f0_32;
    uint32_t f0x20f4_32;
    uint8_t f0x20f8_8;
    uint8_t f0x20f9_8;
    uint8_t f0x20fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf500_0) == 8443, "");
struct s_1407bf500_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf500_32) == 48, "");
struct s_1407bf6a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf6a0_0) == 536, "");
struct s_1407bf6c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf6c0_0) == 536, "");

struct s_1407bf500_0;
struct s_1407bf6a0_0;
struct s_1407bf6c0_0;
struct s_140006c10_32;
struct s_1401e2cc0_36;
struct s_142cf3a40_0;

void sub_1407bf500(struct s_1407bf500_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
struct s_1407bf6a0_0 *sub_1407bf6a0(struct s_1407bf6a0_0 *a1);
int8_t sub_1407bf6c0(struct s_1407bf6c0_0 *a1, void *a2, int32_t a3);
void sub_1407bf700(struct s_1453d2170_0 *a1, float a2, struct s_1407bf700_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1407bf900(struct s_1453d2170_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1407bfcd0(struct s_1453d2170_0 *a1, struct s_1407bfcd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
