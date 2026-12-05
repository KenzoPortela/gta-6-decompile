#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404483c0_2 s_140448350_1
#define s_140448350_1 s_140233cc0_35

struct s_1404483c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404483c0_0) == 8, "");

struct s_1404483c0_0;
struct s_140233cc0_35;

void sub_1404483c0(struct s_1404483c0_0 *a1, void *a2, struct s_1404483c0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
