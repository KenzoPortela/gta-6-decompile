#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067ecd0_0 s_1400016d0_33
#define s_14067ecd0_1 s_14026bba0_0
#define s_14067ecd0_2 s_140196350_32

struct s_14067edb0_32 {
    uint8_t _pad_0x0[9000];
    uint64_t f0x2328_64;
    uint8_t _pad_0x2330[848];
    uint64_t f0x2680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067edb0_32) == 9864, "");
struct s_14067edb0_33 {
    uint8_t _pad_0x0[300];
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067edb0_33) == 308, "");

struct s_1400016d0_33;
struct s_14026bba0_0;
struct s_140196350_32;

void sub_14067ecd0(struct s_14067ecd0_0 *a1, struct s_14067ecd0_1 *a2, struct s_14067ecd0_2 *a3);
int8_t sub_14067edb0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
