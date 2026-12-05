#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a04730_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t _pad_0x46[10];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[69];
            uint8_t f0x45_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04730_0) == 84, "");

struct s_140a04730_0;

extern uint8_t g_14a930b02[];
extern uint16_t g_14a931aa8;

void sub_140a04720(struct s_140a04730_0 *a1);
void sub_140a04730(struct s_140a04730_0 *a1);

#ifdef __cplusplus
}
#endif
