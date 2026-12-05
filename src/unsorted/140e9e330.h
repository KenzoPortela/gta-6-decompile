#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9e330_0 s_1400016d0_33
#define s_140e9e3f0_1 s_1400016d0_33
#define s_140e9e380_0 s_140084350_38

struct s_140e9e3f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e3f0_0) == 25, "");

struct s_1400016d0_33;
struct s_140084350_38;
struct s_140e9e3f0_0;
struct s_1400016d0_33;

void sub_140e9e330(struct s_140e9e330_0 *a1, void *a2, uint128_t a3);
void sub_140e9e380(struct s_140e9e380_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, uint128_t a4);
int32_t sub_140e9e3f0(struct s_140e9e3f0_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
