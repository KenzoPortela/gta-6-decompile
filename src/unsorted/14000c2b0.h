#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000c710_3 s_140001550_33

struct s_14000c2f0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c2f0_32) == 44, "");
struct s_14000c2f0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c2f0_33) == 64, "");
struct s_14000c2f0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c2f0_34) == 64, "");
struct s_14000c2f0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c2f0_35) == 40, "");
struct s_14000c580_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c580_2) == 24, "");
struct s_14000c710_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c710_2) == 56, "");
struct s_14000c980_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c980_0) == 60, "");
struct s_14000c980_2 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c980_2) == 56, "");

struct s_14000c580_2;
struct s_14000c710_2;
struct s_140001550_33;
struct s_14000c980_0;
struct s_14000c980_2;

void sub_14000c2b0(void *a1, uint32_t a2, struct s_14000c980_2 *a3);
void sub_14000c2f0(uint64_t a1, void *a2, int32_t a3);
void sub_14000c580(void *a1, int32_t a2, struct s_14000c580_2 *a3);
int8_t sub_14000c710(void *a1, uint32_t a2, struct s_14000c710_2 *a3, struct s_14000c710_3 *a4, uint64_t a5);
uint128_t sub_14000c980(struct s_14000c980_0 *a1, void *a2, struct s_14000c980_2 *a3);

#ifdef __cplusplus
}
#endif
