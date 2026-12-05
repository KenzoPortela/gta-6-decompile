#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140432310_0 s_14031c590_0
#define s_140432310_32 s_14001b020_1

struct s_1404322e0_32 {
    uint8_t _pad_0x0[2760];
    uint64_t f0xac8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404322e0_32) == 2768, "");
struct s_140432310_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432310_33) == 24, "");
#define s_140432310_1 class_1462e6510

struct s_14031c590_0;
#define s_140432310_1 class_1462e6510
struct class_1462e6510;

void sub_1404322e0(struct s_140432310_1 *a1);
void sub_140432310(struct s_140432310_0 *a1, struct s_140432310_1 *a2);

#ifdef __cplusplus
}
#endif
