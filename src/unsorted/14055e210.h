#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14055e210_0 s_1400016d0_33
#define s_14055e210_33 s_140233cc0_33
#define s_14055e210_35 s_140233cc0_33

struct s_14055e210_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e210_32) == 376, "");
struct s_14055e210_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e210_34) == 376, "");

struct s_1400016d0_33;

void sub_14055e210(struct s_14055e210_0 *a1);
void sub_14055e270(uint32_t a1);

#ifdef __cplusplus
}
#endif
