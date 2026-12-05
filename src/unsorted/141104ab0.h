#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b3ee0_0 s_140015390_0

struct s_141104ab0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104ab0_1) == 72, "");
struct s_141104af0_0 {
    uint8_t _pad_0x0[3488];
    uint32_t f0xda0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104af0_0) == 3492, "");

struct s_141104ab0_1;
struct s_141104af0_0;
struct s_140015390_0;

__regs_t sub_141104ab0(struct s_1450b3ee0_0 *a1, struct s_141104ab0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_141104af0(struct s_141104af0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
