#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141324cc0_0 s_140216c50_0
#define s_141324cc0_1 s_140531b60_38
#define s_141324cc0_33 s_140006c10_32
#define s_141324cc0_35 s_140006c10_32
#define s_141324cc0_36 s_14003aff0_32

struct s_141324cc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324cc0_32) == 24, "");
struct s_141324cc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324cc0_34) == 24, "");

struct s_140216c50_0;
struct s_140531b60_38;

int8_t sub_141324cc0(struct s_141324cc0_0 *a1, struct s_141324cc0_1 *a2);

#ifdef __cplusplus
}
#endif
