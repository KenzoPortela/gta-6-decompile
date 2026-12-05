#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d83800_0 s_140592410_32
#define s_140d83800_32 s_140002320_36
#define s_140d838b0_0 s_140073030_34

struct s_140d837d0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d837d0_0) == 26, "");
struct s_140d838b0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[11];
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d838b0_32) == 40, "");
#define s_140d83800_2 class_14638e010

struct s_140d837d0_0;
struct s_140592410_32;
#define s_140d83800_2 class_14638e010
struct class_14638e010;
struct s_140073030_34;
struct s_144ae1ab0_1;

void sub_140d83790(struct s_140d83800_2 *a1);
void sub_140d837d0(struct s_140d837d0_0 *a1, struct s_144ae1ab0_1 *a2);
struct s_140d83800_0 *sub_140d83800(struct s_140d83800_0 *a1, void *a2, struct s_140d83800_2 *a3);
void sub_140d838b0(struct s_140d838b0_0 *a1, struct s_144ae1ab0_1 *a2);

#ifdef __cplusplus
}
#endif
