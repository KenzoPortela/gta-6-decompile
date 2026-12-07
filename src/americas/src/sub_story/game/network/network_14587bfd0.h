#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587bfd0_1 s_140001440_32
#define s_14587bfd0_33 s_140001440_32
#define s_14587bfd0_35 s_14000bb80_34
#define s_14587c0c0_0 s_14002eb40_36
#define s_14132acb0_0 s_14077d5c0_0

struct s_14587bfd0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587bfd0_32) == 2208, "");
struct s_14587bfd0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587bfd0_34) == 80, "");

struct s_14077d5c0_0;
struct s_140001440_32;
struct s_14002eb40_36;

void sub_14587bfd0(struct s_14132acb0_0 *a1, struct s_14587bfd0_1 *a2);
void sub_14587c0b0(void *a1, struct s_14132acb0_0 *a2);
void sub_14587c0c0(struct s_14587c0c0_0 *a1, struct s_14132acb0_0 *a2);

#ifdef __cplusplus
}
#endif
