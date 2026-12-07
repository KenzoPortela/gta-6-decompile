#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c02000_33 s_140001830_35

struct s_144c02000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c02000_0) == 16, "");
struct s_144c02000_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c02000_32) == 16, "");

struct s_144c02000_0;

int8_t sub_144c01fb0(uint64_t a1, uint64_t a2);
int8_t sub_144c02000(struct s_144c02000_0 *a1);

#ifdef __cplusplus
}
#endif
