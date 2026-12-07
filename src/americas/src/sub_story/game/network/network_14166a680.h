#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14166a690_0 s_140014c20_0
#define s_14166a690_32 s_1401bc750_32

struct s_14166a690_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a690_1) == 16, "");

struct class_1466778c0;
struct s_140014c20_0;
struct s_14166a690_1;

uint64_t sub_14166a680(struct s_14166a690_0 *a1, struct s_14166a690_1 *a2);
struct class_1466778c0 *sub_14166a690(struct s_14166a690_0 *a1, struct s_14166a690_1 *a2);

#ifdef __cplusplus
}
#endif
