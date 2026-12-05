#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140caf880_33 s_1400065c0_32
#define s_140caf880_34 s_1408cf400_34
#define s_140caf980_0 s_140abbfe0_0

struct s_140caf880_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf880_32) == 24, "");

struct s_140abbfe0_0;
#define s_14524ba40_1 class_14651ff70
struct class_14651ff70;

void sub_140caf880(void *a1);
void sub_140caf970(void *a1, uint64_t a2, struct s_14524ba40_1 *a3);
void sub_140caf980(struct s_140caf980_0 *a1, uint64_t a2, struct s_14524ba40_1 *a3);

#ifdef __cplusplus
}
#endif
