#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14288c580_33 s_1404dd080_0
#define s_14288d000_2 s_1407bab10_1
#define s_14288c580_32 s_14288ad90_32
#define s_14288d000_1 s_14288c580_32
#define s_14288ce20_32 s_1405334e0_37
#define s_14288ce20_35 s_14001b020_1
#define s_14288ce20_36 s_1400682f0_32

struct s_14288ce20_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288ce20_33) == 41, "");
struct s_14288ce20_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288ce20_34) == 74, "");
#define s_14288d000_0 class_1462fad20

struct class_1462fad20;
struct class_14659e650;
struct s_14288ad90_32;
struct s_1407bab10_1;

extern const uint8_t g_1462fbf98[];
extern uint64_t g_146930890;
extern uint64_t g_146930a98;

struct class_14659e650 *class_1462fad20__vf3(void);
struct class_14659e650 *class_1462fbf98__vf1(void);

#ifdef __cplusplus
}
#endif
