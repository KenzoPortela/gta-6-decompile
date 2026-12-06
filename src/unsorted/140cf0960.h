#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf0990_34 s_140117510_16
#define s_140cf0990_16 s_140014c20_0
#define s_140cf0990_32 s_1400065c0_32
#define s_140cf0990_33 s_140001140_32
#define s_140cf0990_35 s_140014c20_0

struct s_140cf0990_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0990_0) == 6, "");

struct s_140cf0990_0;

void sub_140cf0960(struct s_140cf0990_0 *a1, void *a2, uint32_t a3);
void sub_140cf0990(struct s_140cf0990_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
