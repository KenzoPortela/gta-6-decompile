#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140771250_0 s_140007210_32
#define s_140771270_32 s_1400778c0_32
#define s_140771270_33 s_140026960_0

struct s_140771270_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771270_1) == 160, "");

struct s_140007210_32;
struct s_140771270_1;

void sub_140771250(struct s_140771250_0 *a1);
void sub_140771270(void *a1, struct s_140771270_1 *a2);

#ifdef __cplusplus
}
#endif
