#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e444a0_36 s_140096f50_37
#define s_140e44540_32 s_140014250_35

struct s_140e444a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e444a0_0) == 16, "");
struct s_140e444a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e444a0_32) == 12, "");
struct s_140e444a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e444a0_33) == 24, "");
struct s_140e444a0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e444a0_34) == 48, "");
struct s_140e444a0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e444a0_35) == 64, "");

struct s_140e444a0_0;

int8_t sub_140e444a0(struct s_140e444a0_0 *a1);
int8_t sub_140e44540(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
