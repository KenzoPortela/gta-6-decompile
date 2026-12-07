#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d6e70_33 s_1408c7210_32
#define s_1418d6e70_34 s_1408c7210_33

struct s_1418d6e70_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6e70_1) == 88, "");
#define s_1418d6e70_32 class_146697fb0

struct s_1418d6e70_1;

uint64_t sub_1418d6e70(void *a1, struct s_1418d6e70_1 *a2);

#ifdef __cplusplus
}
#endif
