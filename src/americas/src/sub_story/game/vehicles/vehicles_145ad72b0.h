#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad72b0_32 s_1400016d0_33
#define s_145ad7410_1 s_1402529b0_3
#define s_145ad7410_0 s_140252dd0_32
#define s_145ad7540_0 s_141fc6d00_0
#define s_145ad72b0_0 s_140007b80_0
#define s_145ad7410_33 s_140001550_33
#define s_145ad7540_1 s_14001b020_1
#define s_145ad75e0_0 s_140225b60_1
#define s_141fc6d00_0 s_1412cc0e0_32

struct s_145ad72b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad72b0_33) == 56, "");
struct s_145ad7410_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad7410_32) == 24, "");

struct s_140007b80_0;
struct s_140252dd0_32;
struct s_1402529b0_3;
struct s_1412cc0e0_32;
struct s_14001b020_1;
struct s_140225b60_1;

int32_t sub_145ad72b0(struct s_145ad72b0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int32_t sub_145ad7410(struct s_145ad7410_0 *a1, struct s_145ad7410_1 *a2, void *a3);
int32_t sub_145ad7540(struct s_145ad7540_0 *a1, struct s_145ad7540_1 *a2, void *a3);
int8_t sub_145ad75e0(struct s_145ad75e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
