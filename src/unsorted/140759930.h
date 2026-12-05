#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140759930_32 s_1401ffbc0_0

struct s_140759930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759930_0) == 49, "");

struct s_140759930_0;

extern uint8_t g_14ab56258[];

void sub_140759930(struct s_140759930_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
