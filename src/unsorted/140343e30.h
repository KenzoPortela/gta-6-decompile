#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140343e30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343e30_0) == 16, "");
struct s_140343e30_32 {
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343e30_32) == 106, "");

struct s_140343e30_0;

int32_t sub_140343e30(struct s_140343e30_0 *a1);
int32_t sub_140343e50(uint16_t a1);

#ifdef __cplusplus
}
#endif
