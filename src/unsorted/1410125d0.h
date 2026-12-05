#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410125f0_0 s_140004430_0
#define s_1410125f0_33 s_140032520_39
#define s_1410125f0_35 s_140032520_39
#define s_1410125f0_2 s_1400ba990_41
#define s_1410125f0_3 s_1401218b0_32
#define s_1410125f0_32 s_1400ba990_41
#define s_1410125f0_34 s_14005a760_32

struct s_1410125d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410125d0_32) == 16, "");
struct s_1410125f0_1 {
    uint8_t _pad_0x0[228];
    uint64_t f0xe4_64;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410125f0_1) == 272, "");

struct s_140004430_0;
struct s_1410125f0_1;
struct s_1400ba990_41;
struct s_1401218b0_32;

extern uint8_t g_147b94308[];
extern uint64_t g_147b94310;
extern uint8_t g_147b94380;
extern uint64_t g_147b95818;
extern uint8_t g_147b95820[];
extern uint32_t g_147b95824;
extern uint32_t g_147b95828;
extern uint32_t g_147b9582c;

void sub_1410125d0(struct s_1410125f0_0 *a1, struct s_1410125f0_1 *a2);
void sub_1410125f0(struct s_1410125f0_0 *a1, struct s_1410125f0_1 *a2, struct s_1410125f0_2 *a3, struct s_1410125f0_3 *a4);

#ifdef __cplusplus
}
#endif
