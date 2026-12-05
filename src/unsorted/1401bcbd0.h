#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bcbf0_32 s_140001440_32

struct s_1401bcbf0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bcbf0_0) == 341, "");
struct s_1401bcc30_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bcc30_32) == 1096, "");
struct s_1401bcc30_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bcc30_33) == 96, "");

struct s_1401bcbf0_0;

extern uint64_t g_14a210c48;

void sub_1401bcbd0(struct s_1401bcbf0_0 *a1, uint8_t a2);
uint64_t sub_1401bcbf0(struct s_1401bcbf0_0 *a1);
uint64_t sub_1401bcc30(uint64_t a1);

#ifdef __cplusplus
}
#endif
