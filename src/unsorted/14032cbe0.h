#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032cbe0_32 s_14002cc50_32
#define s_1451e8ce0_0 s_140193ed0_1
#define s_140193ed0_1 s_14001cf40_32

struct s_14032cca0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cca0_0) == 34, "");

struct s_14032cca0_0;
struct s_14001cf40_32;

void sub_14032cbe0(void *a1, struct s_1451e8ce0_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
uint128_t sub_14032cca0(struct s_14032cca0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
