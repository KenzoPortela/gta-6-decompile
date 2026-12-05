#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5ae50_0 s_140567160_37
#define s_140d5aea0_32 s_14001b020_1

struct s_140d5ae50_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ae50_32) == 1096, "");
struct s_140d5ae50_33 {
    uint8_t _pad_0x0[1368];
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ae50_33) == 1376, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140567160_37;

int8_t sub_140d5ae50(struct s_140d5ae50_0 *a1);
void sub_140d5aea0(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
