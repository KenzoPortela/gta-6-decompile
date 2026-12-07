#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed2420_32 s_140001440_32
#define s_140ed2420_33 s_140001440_32
#define s_140ed24c0_33 s_140ed24c0_32

struct s_140ed24c0_32 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed24c0_32) == 2648, "");
struct s_140ed25d0_32 {
    uint8_t _pad_0x0[22344];
    uint64_t f0x5748_64;
    uint32_t f0x5750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed25d0_32) == 22356, "");
struct s_140ed25d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed25d0_33) == 16, "");

int32_t sub_140ed2420(void *a1, uint32_t a2);
int8_t sub_140ed24c0(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_140ed2510(uint64_t a1, uint64_t a2, uint32_t a3);
uint64_t sub_140ed2560(uint64_t a1, uint64_t a2, void *a3);
int32_t sub_140ed2580(uint64_t a1, uint64_t a2);
uint64_t sub_140ed25d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
