#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010f240_1 s_14010e990_1
#define s_14010f240_33 s_14005bce0_47
#define s_14010f240_35 s_140003730_35
#define s_14010f240_38 s_1400095a0_32
#define s_14010f240_39 s_140003340_34
#define s_14010f240_40 s_140003730_35
#define s_14010f240_42 s_14010f240_37
#define s_14010f240_43 s_1400095a0_32
#define s_14010f240_44 s_140003340_34

struct s_14010f240_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010f240_32) == 168, "");
struct s_14010f240_34 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[13];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010f240_34) == 31, "");
struct s_14010f240_36 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[261];
    uint8_t f0x1bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010f240_36) == 446, "");
struct s_14010f240_37 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010f240_37) == 264, "");
struct s_14010f240_41 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010f240_41) == 184, "");

struct s_14010e990_1;

extern uint8_t g_149e44eb0;

void sub_14010f240(void *a1, struct s_14010f240_1 *a2);

#ifdef __cplusplus
}
#endif
