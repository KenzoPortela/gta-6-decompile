#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088f6a0_33 s_14046e530_0
#define s_14088f6a0_32 s_140001550_32
#define s_14088f6a0_34 s_140003a10_33
#define s_14088f6a0_35 s_140003a10_33
#define s_14088f6a0_36 s_140003a10_33

struct s_14088f6a0_0 {
    uint8_t _pad_0x0[16736];
    uint32_t f0x4160_32;
    uint32_t f0x4164_32;
    uint64_t f0x4168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f6a0_0) == 16752, "");

struct s_14088f6a0_0;

uint64_t sub_14088f6a0(struct s_14088f6a0_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
