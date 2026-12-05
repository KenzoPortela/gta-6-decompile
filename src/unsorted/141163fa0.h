#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141163fa0_2 s_1404f8150_0
#define s_1411640b0_0 s_141163fa0_0
#define s_141163fa0_32 s_14004cb50_0
#define s_141163fa0_33 s_1401ce460_34
#define s_141163fa0_34 s_140001440_34
#define s_141163fa0_35 s_140003c30_33
#define s_1411640b0_32 s_140082570_33
#define s_1411640b0_34 s_140001440_34
#define s_1411640b0_35 s_14007bb30_1

struct s_141163fa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3633];
    uint8_t f0xe41_8;
    uint8_t _pad_0xe42[6];
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163fa0_0) == 3664, "");
struct s_1411640b0_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[18];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411640b0_1) == 95, "");
struct s_1411640b0_33 {
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411640b0_33) == 2048, "");

struct s_141163fa0_0;
struct s_1404f8150_0;
struct s_141163fa0_0;
struct s_1411640b0_1;

extern uint64_t g_14ab7f700;

void sub_141163fa0(struct s_141163fa0_0 *a1, uint16_t a2, struct s_141163fa0_2 *a3);
void sub_1411640b0(struct s_1411640b0_0 *a1, struct s_1411640b0_1 *a2);

#ifdef __cplusplus
}
#endif
