#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140056f20_1 s_1400095e0_35
#define s_140056f20_32 s_1400364b0_32

struct s_140056f20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056f20_0) == 16, "");

struct s_140056f20_0;
struct s_1400095e0_35;

uint64_t sub_140056f20(struct s_140056f20_0 *a1, struct s_140056f20_1 *a2);

#ifdef __cplusplus
}
#endif
