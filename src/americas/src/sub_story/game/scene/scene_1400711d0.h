#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400711d0_0 s_140070be0_0
#define s_1400712d0_0 s_140070be0_0
#define s_140071290_0 s_140070be0_32
#define s_1400711d0_32 s_14000b5b0_33
#define s_1400712d0_32 s_140001550_32
#define s_1400712d0_33 s_140058470_34

struct s_1400711d0_33 {
    uint8_t _pad_0x0[956];
    uint8_t f0x3bc_8;
    uint8_t _pad_0x3bd[110];
    uint8_t f0x42b_8;
    uint8_t _pad_0x42c[1588];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400711d0_33) == 2664, "");
#define s_1400712d0_34 class_146628a10

struct s_140070be0_0;
struct s_140070be0_32;
struct s_140070be0_0;

void sub_1400711d0(struct s_1400711d0_0 *a1, uint8_t a2);
void sub_140071290(struct s_140071290_0 *a1, uint64_t a2, uint32_t a3);
void sub_1400712b0(uint8_t a1, void *a2);
void sub_1400712d0(struct s_1400712d0_0 *a1);

#ifdef __cplusplus
}
#endif
