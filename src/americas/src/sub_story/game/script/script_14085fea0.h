#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14085fea0_33 s_140117c90_34
#define s_14085fec0_32 s_14001b020_1

struct s_14085fea0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085fea0_32) == 1096, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

int32_t sub_14085fea0(uint64_t a1);
int32_t sub_14085fec0(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
