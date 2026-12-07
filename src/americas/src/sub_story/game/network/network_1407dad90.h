#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dad90_33 s_1401ad260_0
#define s_1407dad90_32 s_1403e0bc0_32
#define s_1407dad90_1 s_140692f90_38
#define s_1407dad90_3 s_1407a03d0_1
#define s_1407dad90_35 s_14000b830_32
#define s_1407dad90_37 s_14000b810_32
#define s_1407dad90_39 s_14000bb40_32

struct s_1407dad90_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dad90_34) == 40, "");
struct s_1407dad90_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dad90_36) == 136, "");
struct s_1407dad90_38 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dad90_38) == 36, "");
struct s_1407dad90_40 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dad90_40) == 32, "");
struct s_1407dad90_41 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dad90_41) == 56, "");
#define s_1407dad90_0 class_14633bd40

#define s_1407dad90_0 class_14633bd40
struct class_14633bd40;
struct s_140692f90_38;
struct s_1407a03d0_1;

extern const uint8_t g_1465c3624[];

int32_t sub_1407dad90(struct s_1407dad90_0 *a1, struct s_1407dad90_1 *a2, void *a3, struct s_1407dad90_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
