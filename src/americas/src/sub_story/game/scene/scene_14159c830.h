#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159c830_0 s_140095400_0
#define s_14159c8c0_33 s_1400095e0_35
#define s_14159c8c0_34 s_1400095e0_35

struct s_14159c8c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c8c0_0) == 16, "");
struct s_14159c8c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c8c0_32) == 56, "");

struct s_140095400_0;
struct s_14159c8c0_0;

int8_t sub_14159c830(struct s_14159c830_0 *a1);
int8_t sub_14159c8c0(struct s_14159c8c0_0 *a1);

#ifdef __cplusplus
}
#endif
