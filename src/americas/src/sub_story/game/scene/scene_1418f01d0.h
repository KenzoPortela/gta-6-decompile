#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f01d0_0 s_140151590_0
#define s_1418f0330_0 s_1401516f0_0
#define s_1418f0330_1 s_140007210_32
#define s_1418f03b0_0 s_1418f03a0_0

struct s_1418f03a0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f03a0_0) == 72, "");
#define s_1418f01d0_32 class_146628a10

struct s_141531e50_0;
struct s_140151590_0;
struct s_1401516f0_0;
struct s_140007210_32;
struct s_1418f03a0_0;
struct s_1418f03a0_0;

uint64_t sub_1418f01d0(struct s_1418f01d0_0 *a1, uint32_t a2, struct s_1418f03b0_0 *a3);
int32_t sub_1418f0330(struct s_1418f0330_0 *a1, struct s_1418f0330_1 *a2);
int32_t class_1465288b0__vf2_off1(struct s_141531e50_0 *a1);
int32_t sub_1418f03a0(struct s_1418f03a0_0 *a1);
void sub_1418f03b0(struct s_1418f03b0_0 *a1);

#ifdef __cplusplus
}
#endif
