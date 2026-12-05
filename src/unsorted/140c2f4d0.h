#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2f4d0_32 s_14020a340_34
#define s_140c2f4d0_33 s_14020a340_34

struct s_140c2f4d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f4d0_0) == 24, "");
struct s_140c2f4d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f4d0_1) == 24, "");

struct s_140c2f4d0_0;
struct s_140c2f4d0_1;

extern uint64_t g_1498c6f20;

int8_t sub_140c2f4d0(struct s_140c2f4d0_0 *a1, struct s_140c2f4d0_1 *a2);

#ifdef __cplusplus
}
#endif
