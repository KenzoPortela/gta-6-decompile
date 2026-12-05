#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031f560_32 s_140001550_32
#define s_14031f560_34 s_140003a10_33
#define s_14031f560_35 s_140003a10_33
#define s_14031f670_0 s_14002dec0_36

struct s_14031f560_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f560_33) == 20, "");

struct s_14002dec0_36;

extern uint64_t g_1474f8af8;
extern uint8_t g_1498c1938;
extern uint64_t g_149e24da8;
extern uint64_t g_149e24e10;

int8_t sub_14031f560(void);
void sub_14031f670(struct s_14031f670_0 *a1);

#ifdef __cplusplus
}
#endif
