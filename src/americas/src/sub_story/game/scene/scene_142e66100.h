#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecd350_0 s_142e66100_0

struct s_142e66100_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[131080];
            uint64_t f0x20020_64;
            uint32_t f0x20028_32;
            uint8_t _pad_0x2002c[36];
            uint64_t f0x20050_64;
            uint64_t f0x20058_64;
            uint8_t _pad_0x20060[4];
            uint32_t f0x20064_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[131102];
            uint16_t f0x2002a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e66100_0) == 131176, "");

struct class_14659e650;
struct s_142e66100_0;
struct s_142e66100_0;

extern uint64_t g_146a44e40;

void sub_142e66100(struct s_142e66100_0 *a1);
struct class_14659e650 *sub_142e66190(void);
struct s_145ecd350_0 *sub_142e661a0(void);
void sub_142e661d0(uint64_t a1, struct s_145ecd350_0 *a2);
void sub_142e661e0(uint64_t a1, struct s_142e66100_0 *a2);

#ifdef __cplusplus
}
#endif
