#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14056e240_0 s_1403113f0_0
#define s_14056e240_32 s_1401bc750_32
#define s_144edefa0_0 s_140062d40_0

struct s_14056e240_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e240_1) == 144, "");

struct class_146677fc0;
struct class_14668b920;
struct s_1403113f0_0;
struct s_14056e240_1;
struct s_140062d40_0;

extern const uint8_t g_146677fc0[];

uint64_t sub_14056e230(struct s_14056e240_0 *a1, struct s_14056e240_1 *a2);
struct class_146677fc0 *sub_14056e240(struct s_14056e240_0 *a1, struct s_14056e240_1 *a2);
uint64_t sub_14056e390(struct s_144edefa0_0 *a1);

#ifdef __cplusplus
}
#endif
