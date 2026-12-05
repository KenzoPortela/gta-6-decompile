#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ec3a0_34 s_14072e590_33
#define s_1407ec3a0_35 s_14005d3e0_42
#define s_140c2a520_0 s_1400716e0_0

struct s_1407ec3a0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec3a0_33) == 52, "");
struct s_1407ec3a0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec3a0_36) == 18, "");
#define s_1407ec3a0_32 class_146628a10
#define s_1407ec3a0_37 class_1467236a0
#define s_1407ec5b0_0 class_1467236a0
#define s_1407ec3a0_0 class_146727850

struct class_1467236a0;
struct class_146727850;
struct s_1400716e0_0;
struct s_1450276b0_0;

extern const uint8_t g_1467236a0[];
extern uint64_t g_14abbf340;

int8_t sub_1407ec550(struct s_1450276b0_0 *a1);
void sub_1407ec610(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
