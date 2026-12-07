#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0a280_33 s_140003340_34
#define s_144c0a280_34 s_140001440_34
#define s_144c0a280_35 s_1400c87d0_33

struct s_144c0a280_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0a280_0) == 16, "");
struct s_144c0a280_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0a280_32) == 24, "");

struct s_144c0a280_0;

void *sub_144c0a280(struct s_144c0a280_0 *a1);

#ifdef __cplusplus
}
#endif
