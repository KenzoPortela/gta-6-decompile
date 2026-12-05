#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094f550_0 s_1400525e0_33

struct s_14094f4f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f4f0_0) == 96, "");

struct s_14094f4f0_0;
struct s_1400525e0_33;

int32_t sub_14094f4f0(struct s_14094f4f0_0 *a1);
uint64_t sub_14094f550(struct s_14094f550_0 *a1);

#ifdef __cplusplus
}
#endif
