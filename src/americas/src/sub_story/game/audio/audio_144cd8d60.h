#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd8db0_1 s_144cd8d60_1
#define s_144cd8dc0_0 s_144cd8ce0_0
#define s_144cd8dc0_32 s_1409f5800_32
#define s_144cd8dc0_33 s_1404ecec0_1

struct s_144cd8d60_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8d60_1) == 72, "");

struct s_144781ee0_0;
struct s_144cd8d60_1;
struct s_144cd8d60_1;
struct s_144cd8ce0_0;

void sub_144cd8d60(struct s_144781ee0_0 *a1, struct s_144cd8d60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cd8db0(void *a1, struct s_144cd8db0_1 *a2);
void sub_144cd8dc0(struct s_144cd8dc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
