#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140690af0_0 s_140014c20_0
#define s_140690af0_32 s_1401bc750_32

struct s_140690af0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2192];
    uint32_t f0x8a0_32;
    uint32_t f0x8a4_32;
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140690af0_1) == 2224, "");

struct class_146678560;
struct s_140014c20_0;
struct s_140690af0_1;

uint64_t sub_140690ae0(struct s_140690af0_0 *a1, struct s_140690af0_1 *a2);
struct class_146678560 *sub_140690af0(struct s_140690af0_0 *a1, struct s_140690af0_1 *a2);

#ifdef __cplusplus
}
#endif
