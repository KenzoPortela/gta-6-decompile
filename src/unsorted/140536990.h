#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140536990_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536990_0) == 12, "");
struct s_1405369d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[516];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405369d0_32) == 536, "");
struct s_1405369d0_33 {
    uint8_t _pad_0x0[532];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405369d0_33) == 536, "");

struct s_140536990_0;

int32_t sub_140536990(struct s_140536990_0 *a1);
int32_t sub_1405369c0(void);
int32_t sub_1405369d0(void);

#ifdef __cplusplus
}
#endif
