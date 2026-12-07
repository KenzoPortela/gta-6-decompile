#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961410_1 s_140001830_35
#define s_144961440_33 s_1400065c0_32

struct s_144961440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961440_0) == 16, "");
struct s_144961440_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961440_32) == 32, "");

struct s_140001830_35;
struct s_144961440_0;

int32_t sub_144961410(void *a1, struct s_144961410_1 *a2, uint32_t a3, void *a4);
int8_t sub_144961440(struct s_144961440_0 *a1);

#ifdef __cplusplus
}
#endif
