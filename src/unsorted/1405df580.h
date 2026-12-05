#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405df660_0 s_1400e9520_0
#define s_1405df580_33 s_1403cb1c0_32
#define s_1405df6f0_0 s_140088aa0_34

struct s_1405df580_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[16];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405df580_32) == 1153, "");
struct s_1405df580_34 {
    uint8_t _pad_0x0[92400];
    uint32_t f0x168f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405df580_34) == 92404, "");

struct s_1400e9520_0;
struct s_140088aa0_34;

extern uint8_t g_147455e70;
extern uint64_t g_14764b400;

void sub_1405df580(void);
uint64_t sub_1405df5f0(void *a1, void *a2, uint8_t a3);
uint64_t sub_1405df600(void *a1, void *a2, uint8_t a3);
void sub_1405df660(struct s_1405df660_0 *a1);
void sub_1405df6f0(struct s_1405df6f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
