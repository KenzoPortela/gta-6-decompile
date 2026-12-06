#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082f150_33 s_14078acd0_33

struct s_14082f150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f150_0) == 16, "");
struct s_14082f150_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f150_32) == 12, "");

#define s_140266500_0 class_146699e40
struct class_146699e40;
struct s_14082f150_0;

void *sub_14082f150(struct s_14082f150_0 *a1);
void sub_14082f210(struct s_140266500_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
