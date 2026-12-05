#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f24360_0 s_140f242c0_0
#define s_140f242c0_32 s_140054f30_33
#define s_140f24360_32 s_140f242c0_32
#define s_140f24360_34 s_140004850_16

struct s_140f242c0_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f242c0_0) == 288, "");
struct s_140f24360_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24360_33) == 49, "");

struct s_140f242c0_0;
struct s_140f242c0_0;

extern uint8_t g_1476d4f18[];
extern uint32_t g_1476d4f1c;
extern uint64_t g_1476d4f20;
extern uint64_t g_1476d4fb8;

void sub_140f242c0(struct s_140f242c0_0 *a1);
void sub_140f24360(struct s_140f24360_0 *a1);

#ifdef __cplusplus
}
#endif
