#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418cdd00_0 s_14036ec40_0

struct s_14495b5c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b5c0_0) == 16, "");
struct s_14495b5c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b5c0_32) == 28, "");
struct s_14495b5c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b5c0_33) == 24, "");

struct s_14036ec40_0;
struct s_14495b5c0_0;

int32_t sub_14495b560(struct s_1418cdd00_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_14495b5c0(struct s_14495b5c0_0 *a1);

#ifdef __cplusplus
}
#endif
