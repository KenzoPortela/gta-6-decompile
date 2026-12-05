#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027bb00_0 s_14027aab0_0

struct s_14027bb00_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027bb00_32) == 64, "");

struct s_14027aab0_0;

extern const v256_t g_14615c780;
extern const v256_t g_14615c7a0;
extern const v256_t g_14615c7e0;
extern const v256_t g_14615c820;
extern const v256_t g_14615c840;

void sub_14027bb00(struct s_14027bb00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
