#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d3def0_33 s_140bd5d80_36

struct s_144d3def0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3def0_2) == 24, "");
struct s_144d3def0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3def0_32) == 48, "");

struct s_144d3def0_2;

uint64_t sub_144d3def0(uint64_t a1, uint64_t a2, struct s_144d3def0_2 *a3);

#ifdef __cplusplus
}
#endif
