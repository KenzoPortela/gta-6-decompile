#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f51c00_32 s_140f51c00_16
#define s_140f51c00_34 s_140f51c00_33
#define s_140f51c60_0 s_140f51c00_33
#define s_140f51c60_16 s_140f51c00_33
#define s_140f51c60_32 s_140088f00_0

struct s_140f51c00_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f51c00_16) == 16, "");
struct s_140f51c00_33 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f51c00_33) == 24, "");

struct s_140f51c00_33;

extern uint64_t g_146cb4b80;

void sub_140f51c00(void);
void sub_140f51c60(struct s_140f51c60_0 *a1);

#ifdef __cplusplus
}
#endif
