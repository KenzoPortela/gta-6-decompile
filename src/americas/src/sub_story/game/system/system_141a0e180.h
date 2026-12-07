#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0e1e0_32 s_14023dde0_0
#define s_141a0e1e0_0 s_1401af7e0_32

struct s_141a0e180_1 {
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[86];
    uint8_t f0x496_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0e180_1) == 1175, "");

struct s_141a0e180_1;
struct s_1401af7e0_32;

void sub_141a0e180(struct s_141a0e1e0_0 *a1, struct s_141a0e180_1 *a2, uint32_t a3);
void sub_141a0e1e0(struct s_141a0e1e0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
