#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d4700_0 s_140004430_0
#define s_1410d4700_35 s_140004430_0
#define s_1410d4700_37 s_140006660_38
#define s_1410d46a0_32 s_140001550_32
#define s_1410d46a0_33 s_140003a10_33
#define s_1410d46a0_34 s_1400313f0_36
#define s_1410d4700_32 s_140001550_32
#define s_1410d4700_33 s_140003a10_33
#define s_1410d4700_34 s_1400313f0_36
#define s_1410d4700_36 s_1402aa5c0_1
#define s_1410d4700_38 s_140003a10_33

struct s_1410d4700_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d4700_1) == 256, "");

struct s_140004430_0;
struct s_1410d4700_1;

extern uint64_t g_147b95858;
extern uint64_t g_147b95868;
extern uint64_t g_147b95870;
extern uint8_t g_147b95878[];
extern uint64_t g_147b958e8;
extern uint64_t g_149188c60;

void sub_1410d46a0(struct s_1410d4700_1 *a1);
void sub_1410d4700(struct s_1410d4700_0 *a1, struct s_1410d4700_1 *a2);

#ifdef __cplusplus
}
#endif
