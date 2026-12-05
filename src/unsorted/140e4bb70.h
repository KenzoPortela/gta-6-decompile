#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4bb70_32 s_1400095a0_32
#define s_140e4bb70_34 s_140295a80_34
#define s_140e4bb70_35 s_1400095a0_32
#define s_140e4bb70_38 s_140066dc0_40
#define s_140e4bb70_39 s_14000b5b0_33
#define s_140e4bb70_40 s_1400019e0_34
#define s_140e4bb70_41 s_140001440_34

struct s_140e4bb70_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bb70_33) == 341, "");
struct s_140e4bb70_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bb70_36) == 16, "");
struct s_140e4bb70_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bb70_37) == 40, "");
#define s_140e4bb70_0 class_14641c978

#define s_140e4bb70_0 class_14641c978
struct class_14641c978;

uint64_t sub_140e4bb70(struct s_140e4bb70_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
