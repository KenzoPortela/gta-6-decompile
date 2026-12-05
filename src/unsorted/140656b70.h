#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140656b70_37 s_14003eee0_32

struct s_140656b70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656b70_0) == 24, "");
struct s_140656b70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656b70_32) == 40, "");
struct s_140656b70_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656b70_33) == 48, "");
struct s_140656b70_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656b70_35) == 40, "");
struct s_140656b70_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656b70_36) == 40, "");
#define s_140656b70_34 class_1465c6350

struct s_140656b70_0;

int8_t sub_140656b70(struct s_140656b70_0 *a1);

#ifdef __cplusplus
}
#endif
