#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140004550_32 s_140001550_32
#define s_140004550_33 s_140003a10_33
#define s_140004550_34 s_140003a10_33

struct s_140004550_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004550_0) == 16, "");
struct s_140004550_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004550_1) == 9, "");

struct s_140004550_0;
struct s_140004550_1;

extern uint32_t g_146cee0b0;
extern uint8_t g_1476500b0[];

void sub_140004550(struct s_140004550_0 *a1, struct s_140004550_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
