#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036a040_34 s_140004430_0
#define s_14036a040_32 s_140001550_32
#define s_14036a040_33 s_1400313f0_36

struct s_14036a040_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1728];
            uint64_t f0x6c0_64;
            uint32_t f0x6c8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1732];
            uint32_t f0x6c4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a040_0) == 1740, "");

struct s_14036a040_0;

extern uint32_t g_146cae568;
extern uint64_t g_1475e8ef0;
extern uint16_t g_1475e8f30;

void sub_14036a040(struct s_14036a040_0 *a1);

#ifdef __cplusplus
}
#endif
