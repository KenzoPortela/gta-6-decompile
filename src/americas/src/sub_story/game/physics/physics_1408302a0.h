#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408302b0_32 s_140003340_34
#define s_1451f89f0_0 s_14004cfa0_32

struct s_1408302b0_1 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[5096];
    uint32_t f0x1560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408302b0_1) == 5476, "");

struct s_1408302b0_1;
struct s_14004cfa0_32;

void sub_1408302a0(uint64_t a1, struct s_1451f89f0_0 *a2, struct s_1408302b0_1 *a3);
void sub_1408302b0(struct s_1451f89f0_0 *a1, struct s_1408302b0_1 *a2);

#ifdef __cplusplus
}
#endif
