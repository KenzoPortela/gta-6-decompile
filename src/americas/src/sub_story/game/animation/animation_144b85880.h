#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b85900_0 s_144b844f0_0
#define s_144b85900_32 s_140001440_32

struct s_144b85880_0 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b85880_0) == 968, "");
struct s_144b85900_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b85900_3) == 212, "");

struct s_144b85880_0;
struct s_144b844f0_0;
struct s_144b85900_3;

uint64_t sub_144b85880(struct s_144b85880_0 *a1, uint32_t a2);
void sub_144b85900(struct s_144b85900_0 *a1, uint64_t a2, uint64_t a3, struct s_144b85900_3 *a4);
void *sub_144b85aa0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
