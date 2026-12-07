#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145312000_0 s_1404485a0_0
#define s_145312000_32 s_14012e780_1

struct s_145311fa0_0 {
    uint8_t _pad_0x0[10200];
    uint64_t f0x27d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145311fa0_0) == 10208, "");
#define s_145312000_1 class_146661740

struct class_146661690;
struct s_145311fa0_0;
struct s_1404485a0_0;
#define s_145312000_1 class_146661740
struct class_146661740;

int32_t sub_145311fa0(struct s_145311fa0_0 *a1, struct s_145312000_1 *a2);
int32_t sub_145312000(struct s_145312000_0 *a1, struct s_145312000_1 *a2);
uint64_t class_146661690__vf19(struct class_146661690 *self);

#ifdef __cplusplus
}
#endif
