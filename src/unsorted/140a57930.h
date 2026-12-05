#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a57930_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[42];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57930_0) == 44, "");

struct s_140a57930_0;

extern uint64_t g_14765a048;
extern uint8_t g_14765a050[];
extern uint8_t g_14765a058[];
extern v256_t g_14765a078;
extern uint8_t g_14765a094[];

uint128_t sub_140a57930(struct s_140a57930_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
