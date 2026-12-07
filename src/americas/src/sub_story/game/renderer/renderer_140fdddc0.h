#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdddc0_0 s_140007210_32
#define s_140fdddc0_35 s_1403f1db0_34
#define s_140fdde40_32 s_14001b020_1

struct s_140fdddc0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdddc0_32) == 1096, "");
struct s_140fdddc0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdddc0_33) == 240, "");
struct s_140fdddc0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdddc0_34) == 1096, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140007210_32;

void sub_140fdddc0(struct s_140fdddc0_0 *a1);
void sub_140fdde40(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
