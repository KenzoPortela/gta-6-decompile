#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140070d00_0 s_140070be0_32
#define s_140070d00_32 s_140070be0_33
#define s_140070d00_33 s_140006c10_32

struct s_140070d00_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070d00_34) == 152, "");
struct s_140070d00_35 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
    uint16_t f0x378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070d00_35) == 890, "");

struct s_140070be0_32;

extern uint8_t g_149df2490[];
extern uint32_t g_149df2494;
extern uint8_t g_149df2498[];

uint64_t sub_140070d00(struct s_140070d00_0 *a1);

#ifdef __cplusplus
}
#endif
