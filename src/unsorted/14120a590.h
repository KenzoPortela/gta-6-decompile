#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14120a5a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a5a0_0) == 32, "");
struct s_14120a5a0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a5a0_1) == 48, "");

struct s_14120a5a0_0;
struct s_14120a5a0_1;

int32_t sub_14120a590(void *a1, struct s_14120a5a0_1 *a2);
int32_t sub_14120a5a0(struct s_14120a5a0_0 *a1, struct s_14120a5a0_1 *a2);

#ifdef __cplusplus
}
#endif
