#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445df220_0 s_1402bc1e0_32
#define s_1445df220_32 s_1402bc1e0_32
#define s_1445df220_38 s_1402bd670_32
#define s_1445df220_41 s_1402bd670_32
#define s_1445df220_37 s_140596330_39
#define s_1445df220_40 s_140596330_39
#define s_1445df220_36 s_1400699b0_34
#define s_1445df220_39 s_140001140_32
#define s_140a869e0_2 s_140307320_34

struct s_1445df220_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df220_33) == 24, "");
struct s_1445df220_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df220_34) == 24, "");
struct s_1445df220_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df220_35) == 48, "");
#define s_1445df220_1 class_14663ea80

struct s_140307320_34;
struct s_1402bc1e0_32;
#define s_1445df220_1 class_14663ea80
struct class_14663ea80;

void sub_1445df220(struct s_1445df220_0 *a1, struct s_1445df220_1 *a2, struct s_140a869e0_2 *a3);

#ifdef __cplusplus
}
#endif
