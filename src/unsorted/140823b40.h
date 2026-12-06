#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140823b50_32 s_1401bc750_32

struct s_140823b50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823b50_0) == 16, "");

struct class_146678340;
struct s_140823b50_0;

uint64_t sub_140823b40(uint64_t a1, struct s_140823b50_0 *a2);
struct class_146678340 *sub_140823b50(struct s_140823b50_0 *a1);

#ifdef __cplusplus
}
#endif
