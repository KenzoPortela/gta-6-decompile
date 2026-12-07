#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144896390_32 s_14048fef0_0

struct s_144896390_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144896390_0) == 100, "");

struct s_144896390_0;

extern uint64_t g_149fe5bb0;

int8_t sub_144896390(struct s_144896390_0 *a1);
void sub_144896540(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
