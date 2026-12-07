#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcda90_32 s_1400095e0_32
#define s_141dcda90_33 s_140061300_0
#define s_141dcda90_34 s_1408035a0_32
#define s_141dcda90_35 s_1400b9980_32
#define s_141dcda90_38 s_1401338a0_32
#define s_141dcda90_40 s_14006aff0_33

struct s_141dcda90_36 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcda90_36) == 184, "");
struct s_141dcda90_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcda90_37) == 20, "");
struct s_141dcda90_39 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcda90_39) == 120, "");

extern uint64_t g_1478b0d88;
extern uint8_t g_1478b0dc0[];

int32_t sub_141dcda90(void);

#ifdef __cplusplus
}
#endif
