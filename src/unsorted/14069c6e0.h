#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14069c6e0_32 s_1401bc750_32
#define s_144edefa0_0 s_140062d40_0

struct s_14069c6e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2252];
    uint32_t f0x934_32;
    uint64_t f0x938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069c6e0_0) == 2368, "");

struct class_146677a40;
struct s_14069c6e0_0;
struct s_140062d40_0;

extern const uint8_t g_146677a40[];

struct class_146677a40 *sub_14069c6e0(struct s_14069c6e0_0 *a1);
uint64_t sub_14069c770(struct s_144edefa0_0 *a1);

#ifdef __cplusplus
}
#endif
