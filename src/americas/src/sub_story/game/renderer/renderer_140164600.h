#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140164600_32 s_1400095a0_32
#define s_140164600_35 s_140066dc0_40
#define s_140164600_36 s_140050480_35

struct s_140164600_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164600_33) == 16, "");
struct s_140164600_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164600_34) == 40, "");

int32_t sub_140164600(uint64_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
