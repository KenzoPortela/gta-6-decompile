#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca7b30_0 s_1400016d0_33
#define s_140ca7de0_0 s_1400016d0_33
#define s_140ca7e80_0 s_1400016d0_33
#define s_140ca7b30_1 s_140040120_33
#define s_140ca7de0_1 s_140080e00_33
#define s_140ca7e80_1 s_140ca7de0_1

struct s_140ca7e80_32 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca7e80_32) == 5, "");

struct s_1400016d0_33;
struct s_140040120_33;
struct s_1400016d0_33;
struct s_140080e00_33;
struct s_1400016d0_33;
struct s_140080e00_33;

uint64_t sub_140ca7b30(struct s_140ca7b30_0 *a1, struct s_140ca7b30_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
int8_t sub_140ca7da0(struct s_140ca7de0_0 *a1, struct s_140ca7de0_1 *a2, uint8_t a3);
int32_t sub_140ca7de0(struct s_140ca7de0_0 *a1, struct s_140ca7de0_1 *a2);
int32_t sub_140ca7e80(struct s_140ca7e80_0 *a1, struct s_140ca7e80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
