#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140950df0_2 s_14025f410_0
#define s_140950ff0_0 s_140950df0_0
#define s_140950df0_32 s_14000b830_32
#define s_140950df0_33 s_140040ec0_34
#define s_143810cb0_2 s_1403303f0_32

struct s_140950df0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140950df0_0) == 8, "");
struct s_140950df0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140950df0_1) == 101, "");

struct s_140950df0_0;
struct s_140950df0_1;
struct s_14025f410_0;
struct s_140950df0_0;
struct s_1403303f0_32;

extern uint32_t g_148fe68b4;
extern uint64_t g_148fe68b8;
extern uint32_t g_14a04ec18;

void sub_140950df0(struct s_140950df0_0 *a1, struct s_140950df0_1 *a2, struct s_140950df0_2 *a3);
int32_t sub_140950ff0(struct s_140950ff0_0 *a1, uint32_t a2, struct s_143810cb0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
