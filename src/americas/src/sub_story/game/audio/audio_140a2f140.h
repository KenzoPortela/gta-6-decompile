#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2f140_32 s_14018e5b0_0
#define s_140a2f140_35 s_14000b830_32
#define s_140a2f140_37 s_140219d90_36

struct s_140a2f140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2608];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[44];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[44];
    union { uint32_t f0xaa4_32; float f0xaa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2f140_0) == 2728, "");
struct s_140a2f140_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2f140_34) == 40, "");
struct s_140a2f140_36 {
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2f140_36) == 68, "");
#define s_140a2f140_33 class_1465fb480

struct s_140a2f140_0;

void sub_140a2f140(struct s_140a2f140_0 *a1);
uint64_t sub_140a2f400(void *a1);

#ifdef __cplusplus
}
#endif
