#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076f010_33 s_1402af490_35

struct s_14076f010_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076f010_0) == 24, "");
struct s_14076f010_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[42];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076f010_32) == 71, "");

struct s_14076f010_0;

int32_t sub_14076f010(struct s_14076f010_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
