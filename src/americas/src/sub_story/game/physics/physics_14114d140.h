#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114d140_1 s_140001550_33
#define s_14114d180_32 s_140a05140_32

struct s_14114d180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d180_0) == 16, "");

struct s_140001550_33;
struct s_14114d180_0;

void sub_14114d140(struct s_14114d180_0 *a1, struct s_14114d140_1 *a2, uint64_t a3);
uint64_t sub_14114d180(struct s_14114d180_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
