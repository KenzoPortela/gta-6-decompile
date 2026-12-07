#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141701ae0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[176];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[30];
            uint8_t f0x102_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701ae0_32) == 259, "");
#define s_141701ae0_0 class_14663d150

#define s_141701ae0_0 class_14663d150
struct class_14663d150;

uint64_t sub_141701ae0(struct s_141701ae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
