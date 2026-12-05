#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d66900_32 s_140073c90_32
#define s_140d66c10_33 s_140073c90_32
#define s_140d668d0_32 s_140b88830_0
#define s_140d66900_33 s_14000b5b0_33
#define s_140d66a10_32 s_14003bf10_33
#define s_140d66a10_33 s_1401338a0_32
#define s_140d66a10_34 s_14003d350_38
#define s_140d66a10_36 s_1400019e0_34
#define s_140d66c10_34 s_14000b5b0_33
#define s_140d66ea0_34 s_140002320_36
#define s_140d66ea0_35 s_140002320_36
#define s_140d66ea0_36 s_140002320_36
#define s_140d66ea0_37 s_140001440_34
#define s_14525f1f0_1 s_14525ef80_2
#define s_14525ef80_2 s_140303700_1

struct s_140d668d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[28];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d668d0_0) == 165, "");
struct s_140d66900_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66900_0) == 128, "");
struct s_140d66900_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66900_1) == 16, "");
struct s_140d66a10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[344];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66a10_35) == 400, "");
struct s_140d66c10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66c10_0) == 116, "");
struct s_140d66c10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66c10_32) == 16, "");
struct s_140d66ea0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66ea0_0) == 32, "");
struct s_140d66ea0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66ea0_32) == 16, "");
struct s_140d66ea0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d66ea0_33) == 16, "");

struct s_140d668d0_0;
struct s_140d66900_0;
struct s_140d66c10_0;
struct s_140d66ea0_0;
struct s_140303700_1;

void sub_140d668a0(struct s_140d668d0_0 *a1);
void sub_140d668d0(struct s_140d668d0_0 *a1);
void sub_140d66900(struct s_140d66900_0 *a1);
void sub_140d66a10(void);
void sub_140d66c10(struct s_140d66c10_0 *a1);
void sub_140d66ea0(struct s_140d66ea0_0 *a1, struct s_14525f1f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
