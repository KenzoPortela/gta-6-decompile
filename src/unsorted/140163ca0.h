#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140163ca0_0 s_140151590_0

struct s_140163e10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140163e10_0) == 28, "");
#define s_140163ca0_32 class_146628a10

struct s_140151590_0;
struct s_140163e10_0;

uint64_t sub_140163ca0(struct s_140163ca0_0 *a1, uint32_t a2, struct s_140163e10_0 *a3);
void sub_140163e10(struct s_140163e10_0 *a1);

#ifdef __cplusplus
}
#endif
