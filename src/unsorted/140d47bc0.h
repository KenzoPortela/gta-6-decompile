#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47bc0_0 s_1406418c0_2
#define s_140d47c20_1 s_1400b6b50_32
#define s_140d47c20_33 s_14002eb40_36
#define s_140d47c20_34 s_14002eb40_36

struct s_140d47c20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47c20_32) == 56, "");

struct s_1406418c0_2;
struct s_1400b6b50_32;

uint64_t sub_140d47bc0(struct s_140d47bc0_0 *a1, struct s_140d47c20_1 *a2);
int8_t class_146615e50__vf15(uint64_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_140d47c20(void *a1, struct s_140d47c20_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
