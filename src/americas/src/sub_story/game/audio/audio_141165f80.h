#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141165f80_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[40];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141165f80_0) == 176, "");
struct s_141166150_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166150_2) == 24, "");

struct class_1465fa3f0;
struct s_141166150_2;

extern uint64_t g_149aea4d8;
extern uint64_t g_149aea4e0;

void sub_141165f80(struct class_1465fa3f0 *a1);
void sub_141166010(void);
void sub_141166020(void);
int32_t sub_141166030(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_141166050(void *a1);
int32_t sub_141166090(void *a1, uint32_t a2, int32_t a3, uint32_t a4);
void sub_141166110(uint64_t a1);
int32_t sub_141166150(void *a1, uint32_t a2, struct s_141166150_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
