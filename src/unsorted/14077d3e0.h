#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077d3f0_32 s_140001550_32
#define s_14077d3f0_33 s_140007210_32
#define s_14077d3f0_35 s_14000b830_32
#define s_14077d3f0_37 s_14000bb80_33
#define s_14077d3f0_38 s_140008a30_3
#define s_14077d3f0_39 s_140088aa0_34
#define s_14077d3f0_40 s_140003a10_33

struct s_14077d3f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d3f0_0) == 236, "");
struct s_14077d3f0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[11];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d3f0_34) == 44, "");
struct s_14077d3f0_36 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d3f0_36) == 48, "");

struct s_14077d3f0_0;

extern uint8_t g_1490982d0[];
extern uint8_t g_1490982e0[];
extern uint8_t g_1490982ec;
extern uint8_t g_1490982f0[];

int8_t sub_14077d3e0(struct s_14077d3f0_0 *a1);
int8_t sub_14077d3f0(struct s_14077d3f0_0 *a1);

#ifdef __cplusplus
}
#endif
