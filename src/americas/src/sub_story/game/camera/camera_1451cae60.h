#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cbac0_0 s_14005feb0_1
#define s_1451cc010_0 s_140307d50_0
#define s_1451cbe10_0 s_143557a50_0
#define s_1451cae60_34 s_1451a6750_40
#define s_1451cba50_32 s_140002320_36
#define s_1451cbe10_1 s_1400155c0_1
#define s_143557a50_0 s_140003fc0_0
#define s_140307d50_0 s_140003fc0_0

struct s_1451cae60_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[12];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cae60_32) == 856, "");
struct s_1451cae60_33 {
    uint8_t _pad_0x0[125];
    uint16_t f0x7d_16;
    uint8_t _pad_0x7f[5];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cae60_33) == 136, "");

struct s_14005feb0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

extern uint32_t g_1488cd7f4;
extern uint32_t g_14895e23c;
extern uint32_t g_1498e6b90;

void sub_1451cae60(void);
uint64_t sub_1451cba50(uint32_t a1, uint32_t a2);
void sub_1451cbac0(struct s_1451cbac0_0 *a1, void *a2, void *a3);
void sub_1451cbe10(struct s_1451cbe10_0 *a1, struct s_1451cbe10_1 *a2, void *a3);
void sub_1451cc010(struct s_1451cc010_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
