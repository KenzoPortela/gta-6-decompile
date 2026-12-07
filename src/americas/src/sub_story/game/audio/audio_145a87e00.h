#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a87e00_2 s_145a87e00_1

struct s_145a87e00_0 {
    uint8_t _pad_0x0[2696];
    uint8_t f0xa88_8;
    uint8_t _pad_0xa89[407];
    uint8_t f0xc20_8;
    uint8_t f0xc21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a87e00_0) == 3106, "");
struct s_145a87e00_1 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[64];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a87e00_1) == 844, "");

struct s_145a87e00_0;
struct s_145a87e00_1;
struct s_145a87e00_1;

uint64_t sub_145a87e00(struct s_145a87e00_0 *a1, struct s_145a87e00_1 *a2, struct s_145a87e00_2 *a3);

#ifdef __cplusplus
}
#endif
