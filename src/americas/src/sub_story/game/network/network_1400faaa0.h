#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400faaa0_32 s_140001550_32
#define s_1400faaa0_33 s_140003a10_33
#define s_1400faaa0_34 s_140003a10_33

struct s_1400faaa0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400faaa0_1) == 9, "");
struct s_1400faaa0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400faaa0_2) == 24, "");

struct s_1400faaa0_1;
struct s_1400faaa0_2;

extern uint64_t g_1487703a0;

struct s_1400faaa0_1 *class_14646eb40__vf50(uint64_t a1, struct s_1400faaa0_1 *a2, struct s_1400faaa0_2 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
