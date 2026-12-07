#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142893590_0 s_1400598b0_0
#define s_1428933e0_32 s_14130cb40_39
#define s_142893590_1 s_1400095e0_32

struct s_1428934d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint16_t f0xba_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428934d0_32) == 188, "");

struct class_1462fa990;
struct class_14659e650;
struct s_1400598b0_0;
struct s_1400095e0_32;

extern const uint8_t g_1462fa990[];
extern uint64_t g_14692d068;
extern uint64_t g_147c32748;

struct class_14659e650 *class_1462fa990__vf8(void);
struct s_142893590_0 *sub_142893590(struct s_142893590_0 *a1, struct s_142893590_1 *a2);

#ifdef __cplusplus
}
#endif
