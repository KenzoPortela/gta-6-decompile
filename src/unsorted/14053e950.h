#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053e950_32 s_14001b020_1
#define s_14053e950_34 s_14001b020_1

struct s_14053e950_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053e950_0) == 1096, "");
struct s_14053e950_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053e950_33) == 88, "");

struct class_14651ca30;

int32_t sub_14053e950(struct class_14651ca30 *a1, void *a2);

#ifdef __cplusplus
}
#endif
