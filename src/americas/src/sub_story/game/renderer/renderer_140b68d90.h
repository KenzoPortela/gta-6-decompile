#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b68d90_1 s_1401807d0_0

struct s_140b68d90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68d90_0) == 16, "");

struct s_140b68d90_0;
struct s_1401807d0_0;

int8_t sub_140b68d90(struct s_140b68d90_0 *a1, struct s_140b68d90_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
