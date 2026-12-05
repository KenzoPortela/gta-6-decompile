#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c29c50_33 s_1400016d0_33
#define s_140c29c50_32 s_140001550_32
#define s_140c29c50_34 s_140003a10_33

struct s_140c29c50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2340];
    uint16_t f0x9f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29c50_0) == 2554, "");

struct class_14665a4f0;

extern uint32_t g_14a950904;

void sub_140c29c50(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
