#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d0a0_32 s_140001550_32
#define s_14094d0a0_33 s_140003a10_33

struct s_14094d0a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d0a0_0) == 72, "");

struct s_14094d0a0_0;

extern uint32_t g_149099690;
extern uint32_t g_14ab65ce8;
extern uint64_t g_14ab772b0;

void sub_14094d0a0(struct s_14094d0a0_0 *a1, void *a2);
int32_t sub_14094d260(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
