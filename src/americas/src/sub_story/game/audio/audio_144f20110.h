#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f20110_0 s_1400016d0_33
#define s_144f201c0_32 s_140001550_32
#define s_144f201c0_33 s_140001550_33
#define s_144f201c0_34 s_140003a10_33
#define s_144f201c0_35 s_140003fc0_33

struct s_144f20110_32 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20110_32) == 1416, "");
struct s_144f20110_33 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20110_33) == 272, "");
struct s_144f20110_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2180];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20110_34) == 2288, "");

struct s_1400016d0_33;

extern uint64_t g_1487604d0;
extern uint8_t g_1487604f0[];
extern uint32_t g_1487604f4;
extern uint32_t g_148760550;
extern uint32_t g_148760678;

uint64_t sub_144f20110(struct s_144f20110_0 *a1);
void *sub_144f201c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
