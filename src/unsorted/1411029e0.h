#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411029e0_32 s_1401616d0_32

struct s_141102a50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[32];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[32];
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[36];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[1936];
            uint64_t f0x818_64;
            uint64_t f0x820_64;
            uint64_t f0x828_64;
            uint8_t _pad_0x830[336];
            uint64_t f0x980_64;
            uint64_t f0x988_64;
            uint64_t f0x990_64;
            uint8_t _pad_0x998[336];
            uint64_t f0xae8_64;
            uint64_t f0xaf0_64;
            uint64_t f0xaf8_64;
            uint8_t _pad_0xb00[5];
            uint8_t f0xb05_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint32_t f0x84_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141102a50_0) == 2822, "");

struct s_141102a50_0;

extern uint8_t g_14926532a;

void sub_1411029e0(void);
void sub_141102a50(struct s_141102a50_0 *a1);

#ifdef __cplusplus
}
#endif
