#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fd960_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[116];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd960_0) == 448, "");
struct s_1400fd960_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd960_32) == 25, "");

struct s_1400fd960_0;

uint64_t sub_1400fd960(struct s_1400fd960_0 *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
