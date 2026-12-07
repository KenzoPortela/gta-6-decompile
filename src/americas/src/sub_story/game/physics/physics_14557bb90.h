#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e6d40_0 s_1401424c0_35

struct s_14557bb90_0 {
    uint8_t _pad_0x0[6672];
    uint64_t f0x1a10_64;
    uint32_t f0x1a18_32;
    uint8_t _pad_0x1a1c[188];
    uint8_t f0x1ad8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557bb90_0) == 6873, "");
struct s_14557bb90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557bb90_32) == 64, "");

struct s_1401424c0_35;
struct s_14557bb90_0;

int32_t sub_14557bb90(struct s_14557bb90_0 *a1, struct s_1452e6d40_0 *a2);

#ifdef __cplusplus
}
#endif
