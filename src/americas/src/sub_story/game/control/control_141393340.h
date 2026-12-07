#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141393340_1 s_14012fcd0_2

struct s_141393340_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393340_2) == 40, "");
#define s_141393460_32 class_146628a10

struct s_14012fcd0_2;
struct s_141393340_2;
#define s_1413b00a0_0 class_1461f6560
struct class_1461f6560;

struct s_1413b00a0_0 *sub_141393340(uint64_t a1, struct s_141393340_1 *a2, struct s_141393340_2 *a3);
void *sub_141393460(void);

#ifdef __cplusplus
}
#endif
