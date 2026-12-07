#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e76d0_1 s_1400016d0_33
#define s_1401e77e0_1 s_1400016d0_33
#define s_1401e7700_32 s_140005030_32
#define s_1401e7780_33 s_1400682f0_33
#define s_1401e77e0_32 s_140001440_32
#define s_144fb8980_0 s_140ddcff0_33

struct s_1401e7780_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e7780_32) == 56, "");
struct s_1401e77e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[4];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e77e0_0) == 19, "");

struct s_1400016d0_33;
struct s_1401e77e0_0;
struct s_1400016d0_33;
struct s_140ddcff0_33;

int32_t sub_1401e76d0(uint32_t a1, struct s_1401e76d0_1 *a2);
void *sub_1401e7700(uint32_t a1, uint32_t a2);
uint64_t sub_1401e7780(struct s_144fb8980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_1401e77c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1401e77e0(struct s_1401e77e0_0 *a1, struct s_1401e77e0_1 *a2);

#ifdef __cplusplus
}
#endif
