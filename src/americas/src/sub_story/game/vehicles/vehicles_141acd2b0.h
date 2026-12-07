#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acd2b0_35 s_14056f380_0
#define s_141acd2b0_34 s_14001b020_1
#define s_141acd2b0_36 s_140a9d040_1

struct s_141acd2b0_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[104];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acd2b0_0) == 412, "");
struct s_141acd2b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acd2b0_32) == 32, "");
struct s_141acd2b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acd2b0_33) == 32, "");
struct s_141acd640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acd640_32) == 32, "");
#define s_141acd2b0_37 class_1462061c0

struct s_141acd2b0_0;

extern uint8_t g_1476d5127;

void sub_141acd2b0(struct s_141acd2b0_0 *a1);
void *sub_141acd640(void *a1);

#ifdef __cplusplus
}
#endif
