#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197c930_0 s_1400016d0_33
#define s_14197c9b0_0 s_1400016d0_33
#define s_14197c930_32 s_1400b2bd0_32
#define s_14197c930_33 s_1400b2bd0_32
#define s_14197c930_1 s_1400b3550_1
#define s_14197c9b0_32 s_14003bf10_33
#define s_14197ca00_32 s_140994690_32
#define s_14197ca50_1 s_1408ac060_33

struct s_14197ca50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ca50_0) == 112, "");

struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_14197ca50_0;
struct s_1408ac060_33;

void sub_14197c930(struct s_14197c930_0 *a1, struct s_14197c930_1 *a2);
void *sub_14197c9b0(struct s_14197c9b0_0 *a1);
void *sub_14197ca00(uint32_t a1);
void sub_14197ca50(struct s_14197ca50_0 *a1, struct s_14197ca50_1 *a2);

#ifdef __cplusplus
}
#endif
