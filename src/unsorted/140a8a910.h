#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8a9a0_33 s_1400028d0_0
#define s_140a8a9a0_34 s_1409cbc80_33
#define s_140a8a9a0_36 s_1400b3550_60
#define s_140a8a9a0_37 s_1409cbc80_33
#define s_140a8a9a0_38 s_1409cbc80_33
#define s_14594d740_0 s_140a8a9a0_0

struct s_140a8a9a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4720];
    uint8_t f0x1280_8;
    uint8_t f0x1281_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a9a0_0) == 4738, "");
struct s_140a8a9a0_35 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a9a0_35) == 4312, "");
#define s_140a8a9a0_32 class_1462e6510

struct s_140a8a9a0_0;
struct s_140a8a9a0_0;

void sub_140a8a910(struct s_140a8a9a0_0 *a1);
void sub_140a8a930(struct s_14594d740_0 *a1);
uint64_t sub_140a8a960(void *a1, uint32_t a2);
void sub_140a8a9a0(struct s_140a8a9a0_0 *a1);

#ifdef __cplusplus
}
#endif
