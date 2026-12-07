#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af55e0_32 s_140240890_32
#define s_141af55e0_1 s_140a22ab0_1
#define s_141af55e0_33 s_140231120_104
#define s_141af5670_32 s_140057970_32
#define s_141af5670_33 s_140057970_32

struct s_141af5670_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af5670_0) == 168, "");
#define s_141af55e0_0 class_146707560

struct class_1463cd890;
struct class_146707560;
struct s_140a22ab0_1;
struct s_141af5670_0;

void sub_141af5670(struct s_141af5670_0 *a1, uint64_t a2, struct class_1463cd890 *a3);

#ifdef __cplusplus
}
#endif
