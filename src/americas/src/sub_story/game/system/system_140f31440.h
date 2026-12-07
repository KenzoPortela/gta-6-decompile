#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f314a0_0 s_140031a00_0
#define s_140f314a0_32 s_140007210_32
#define s_140f314a0_33 s_140007210_32
#define s_140f314a0_35 s_14002eb40_36
#define s_140f314a0_37 s_14002eb40_36
#define s_140f314a0_38 s_14005a760_32
#define s_140f314a0_39 s_14005a760_32

struct s_140f314a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f314a0_34) == 16, "");
struct s_140f314a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f314a0_36) == 16, "");

struct s_140031a00_0;

extern uint8_t g_146a4677e;

void sub_140f31440(struct s_140f314a0_0 *a1);
void sub_140f314a0(struct s_140f314a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
