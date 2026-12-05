#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140004330_0 {
    uint8_t _pad_0x0[454];
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004330_0) == 455, "");
struct s_140004330_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004330_32) == 18, "");

struct s_140004330_0;

int32_t sub_140004330(struct s_140004330_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
