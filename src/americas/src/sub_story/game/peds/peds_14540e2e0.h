#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540e2e0_32 s_140f470c0_32
#define s_14540e2e0_35 s_1400be700_32

struct s_14540e2e0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540e2e0_33) == 32, "");
struct s_14540e2e0_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540e2e0_34) == 376, "");

int8_t sub_14540e2e0(uint64_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
