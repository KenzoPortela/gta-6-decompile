#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420810f0_0 s_1401925c0_0
#define s_1420810f0_1 s_14003aff0_32

struct s_1420810f0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420810f0_2) == 36, "");

struct s_1401925c0_0;
struct s_14003aff0_32;
struct s_1420810f0_2;

void sub_1420810f0(struct s_1420810f0_0 *a1, struct s_1420810f0_1 *a2, struct s_1420810f0_2 *a3);

#ifdef __cplusplus
}
#endif
