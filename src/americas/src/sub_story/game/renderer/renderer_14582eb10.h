#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582ebc0_0 s_14582eb10_0

struct s_14582eb10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582eb10_0) == 16, "");
struct s_14582eb10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582eb10_1) == 52, "");

struct s_14582eb10_0;
struct s_14582eb10_1;
struct s_14582eb10_0;

void sub_14582eb10(struct s_14582eb10_0 *a1, struct s_14582eb10_1 *a2);
void sub_14582ebc0(struct s_14582ebc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
