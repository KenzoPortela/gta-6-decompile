#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144963f20_1 s_140001830_35
#define s_144963f60_33 s_1400065c0_32

struct s_144963f60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144963f60_0) == 16, "");
struct s_144963f60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144963f60_32) == 20, "");

struct s_140001830_35;
struct s_144963f60_0;

int32_t sub_144963f20(void *a1, struct s_144963f20_1 *a2, uint32_t a3);
int8_t sub_144963f60(struct s_144963f60_0 *a1);

#ifdef __cplusplus
}
#endif
