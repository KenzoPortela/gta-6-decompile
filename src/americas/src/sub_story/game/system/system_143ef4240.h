#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ef4250_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4250_32) == 12, "");
struct s_143ef4250_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4250_33) == 24, "");
struct s_143ef4250_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4250_34) == 48, "");
struct s_143ef4250_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4250_35) == 24, "");

struct s_1447921c0_0;

int32_t sub_143ef4240(struct s_1447921c0_0 *a1, uint32_t a2);
int32_t sub_143ef4250(void *a1);

#ifdef __cplusplus
}
#endif
